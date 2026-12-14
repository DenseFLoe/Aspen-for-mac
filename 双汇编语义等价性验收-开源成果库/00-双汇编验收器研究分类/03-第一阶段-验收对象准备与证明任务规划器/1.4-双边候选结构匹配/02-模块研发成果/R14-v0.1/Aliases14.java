// Collect read-only names at the exported entries in the five research images.
// @category R14
import java.nio.file.Path;
import java.io.PrintWriter;
import java.nio.charset.StandardCharsets;
import ghidra.app.script.GhidraScript;
import ghidra.framework.model.DomainFile;
import ghidra.program.model.listing.Program;
import ghidra.program.model.symbol.*;
public class Aliases14 extends GhidraScript {
    @Override protected void run() throws Exception {
        if (!currentProgram.getName().equals("Fold.dll")) throw new IllegalArgumentException("local fixtures only");
        for (String name : new String[]{"L0.dll","R2.dll","L2.dll","G3.dll","Fold.dll"}) {
            DomainFile file=currentProgram.getDomainFile().getParent().getFile(name);
            Program p=(Program)file.getReadOnlyDomainObject(this,DomainFile.DEFAULT_VERSION,monitor);
            try (PrintWriter out=new PrintWriter(Path.of(getScriptArgs()[0],name+".aliases.tsv").toFile(),StandardCharsets.UTF_8)) {
                out.println("image\t"+name+"\t"+p.getExecutableSHA256());
                SymbolIterator it=p.getSymbolTable().getAllSymbols(true);
                while (it.hasNext()){
                    Symbol sym=it.next();
                    if(!sym.getAddress().isMemoryAddress()) continue;
                    out.println("alias\t"+Long.toHexString(sym.getAddress().subtract(p.getImageBase()))+
                        "\t"+sym.getName()+"\t"+sym.getName(true)+"\t"+sym.getSource()+"\t"+sym.getSymbolType()+
                        "\t"+sym.isPrimary()+"\t"+sym.isExternalEntryPoint());
                }
                out.println("end\t"+name);
                if(out.checkError())throw new java.io.IOException("alias output");
            } finally {p.release(this);}
        }
    }
}
