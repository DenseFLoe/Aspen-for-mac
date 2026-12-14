// Controlled export ordinal experiment on locally generated research DLLs.
// @category R14
import java.nio.file.Path;
import java.io.PrintWriter;
import java.nio.charset.StandardCharsets;
import ghidra.app.script.GhidraScript;
import ghidra.feature.vt.api.correlator.program.*;
import ghidra.feature.vt.api.db.VTSessionDB;
import ghidra.feature.vt.api.main.*;
import ghidra.framework.model.DomainFile;
import ghidra.program.model.listing.Program;
import ghidra.program.model.symbol.*;
public class Ordinal14 extends GhidraScript {
    @Override protected void run() throws Exception {
        if (!currentProgram.getName().equals("R2.dll")) throw new IllegalArgumentException("fixture only");
        Program dst=(Program)currentProgram.getDomainFile().getParent().getFile("L2.dll").getDomainObject(this,false,false,monitor);
        try{
            for(String n : new String[]{"R2.dll","X2.dll","Y2.dll"}){
                DomainFile source=currentProgram.getDomainFile().getParent().getFile(n);
                Program src=(Program)source.getReadOnlyDomainObject(this,DomainFile.DEFAULT_VERSION,monitor);
                try(PrintWriter out=new PrintWriter(Path.of(getScriptArgs()[0],n+".test.tsv").toFile(),StandardCharsets.UTF_8)){
                    out.println("pair\t"+n+"\tL2.dll\t"+src.getExecutableSHA256()+"\t"+dst.getExecutableSHA256());
                    for (Program p : new Program[]{src,dst}){
                        SymbolIterator it=p.getSymbolTable().getAllSymbols(true);
                        while(it.hasNext()){
                            Symbol k=it.next();
                            if(k.getAddress().isMemoryAddress() && k.isExternalEntryPoint())
                                out.println("symbol\t"+p.getName()+"\t"+Long.toHexString(k.getAddress().subtract(p.getImageBase()))+"\t"+k.getName());
                        }
                    }
                    for(VTProgramCorrelatorFactory f : new VTProgramCorrelatorFactory[]{
                            new SymbolNameProgramCorrelatorFactory(), new ExactMatchBytesProgramCorrelatorFactory()}){
                        VTSession session=new VTSessionDB("Ordinary14",src,dst,this);
                        try{
                            int tx=session.startTransaction("Observe");
                            try{
                                VTProgramCorrelator c=f.createCorrelator(src,src.getMemory().getLoadedAndInitializedAddressSet(),
                                    dst,dst.getMemory().getLoadedAndInitializedAddressSet(),f.createDefaultOptions());
                                VTMatchSet matches=c.correlate(session,monitor);
                                for (VTMatch m:matches.getMatches())
                                    out.println("match\t"+f.getClass().getSimpleName()+"\t"+Long.toHexString(m.getSourceAddress().subtract(src.getImageBase()))+
                                     "\t"+Long.toHexString(m.getDestinationAddress().subtract(dst.getImageBase()))+"\t"+m.getSimilarityScore().getScore()+
                                     "\t"+m.getAssociation().getStatus());
                                out.println("count\t"+f.getClass().getSimpleName()+"\t"+matches.getMatches().size());
                            } finally {session.endTransaction(tx,false);}
                        } finally {session.release(this);}
                    }
                    out.println("end\t"+n);
                    if (out.checkError()) throw new java.io.IOException("ordinal experiment output");
                } finally {src.release(this);}
            }
        } finally {dst.release(this);}
    }
}
