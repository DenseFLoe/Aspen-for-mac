// Read proposed Version Tracking matches without accepting associations or applying markup.
// @category R14
import java.nio.file.Path;
import java.io.PrintWriter;
import java.nio.charset.StandardCharsets;
import ghidra.app.script.GhidraScript;
import ghidra.feature.vt.api.correlator.program.*;
import ghidra.feature.vt.api.db.VTSessionDB;
import ghidra.feature.vt.api.main.*;
import ghidra.feature.vt.api.util.VTOptions;
import ghidra.framework.model.DomainFile;
import ghidra.program.model.listing.Program;
public class Compare14 extends GhidraScript {
    @Override protected void run() throws Exception {
        if (!currentProgram.getName().equals("Fold.dll")) throw new IllegalArgumentException("fixture only");
        // The active headless script owns a transaction on currentProgram.
        // VT needs its own temporary, separately opened destination.
        Program dest=(Program)currentProgram.getDomainFile().getParent().getFile("L2.dll").getDomainObject(this,false,false,monitor);
        try {
        for (String orig : new String[]{"L0.dll","R2.dll","Fold.dll","G3.dll"}) {
            DomainFile file=currentProgram.getDomainFile().getParent().getFile(orig);
            Program src=(Program)file.getReadOnlyDomainObject(this,DomainFile.DEFAULT_VERSION,monitor);
            try (PrintWriter out=new PrintWriter(Path.of(getScriptArgs()[0],orig+".vt.tsv").toFile(),StandardCharsets.UTF_8)){
                out.println("pair\t"+orig+"\t"+dest.getName()+"\t"+src.getExecutableSHA256()+"\t"+dest.getExecutableSHA256());
                VTProgramCorrelatorFactory[] factories={new ExactMatchBytesProgramCorrelatorFactory(),
                    new ExactMatchInstructionsProgramCorrelatorFactory(),new ExactMatchMnemonicsProgramCorrelatorFactory(),
                    new DuplicateFunctionMatchProgramCorrelatorFactory(),new SymbolNameProgramCorrelatorFactory(),
                    new ExactDataMatchProgramCorrelatorFactory()};
                for (VTProgramCorrelatorFactory factory:factories) {
                    VTSession vt=new VTSessionDB("Research14",src,dest,this);
                    try{
                        int transaction=vt.startTransaction("Observe");
                        try{
                            VTOptions opt=factory.createDefaultOptions();
                            String id=factory.getClass().getSimpleName();
                            for (String name:opt.getOptionNames())
                                out.println("option\t"+id+"\t"+name+"\t"+opt.getObject(name,null));
                            VTProgramCorrelator c=factory.createCorrelator(src,src.getMemory().getLoadedAndInitializedAddressSet(),
                                dest,dest.getMemory().getLoadedAndInitializedAddressSet(),opt);
                            VTMatchSet set=c.correlate(vt,monitor);
                            for (VTMatch m:set.getMatches()){
                                out.println("match\t"+id+"\t"+Long.toHexString(m.getSourceAddress().subtract(src.getImageBase()))+
                                  "\t"+Long.toHexString(m.getDestinationAddress().subtract(dest.getImageBase()))+"\t"+
                                   m.getSourceLength()+"\t"+m.getDestinationLength()+"\t"+m.getSimilarityScore().getScore()+
                                   "\t"+m.getConfidenceScore().getScore()+"\t"+m.getAssociation().getStatus());
                            }
                            out.println("count\t"+id+"\t"+set.getMatches().size());
                        } finally { vt.endTransaction(transaction,false); }
                    } finally { vt.release(this); }
                }
                out.println("end\t"+orig);
                if(out.checkError())throw new java.io.IOException("R14 output");
            } finally { src.release(this); }
        }
        } finally { dest.release(this); }
    }
}
