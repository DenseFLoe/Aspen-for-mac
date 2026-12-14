// Collect only functions/blocks/flows on the laboratory DLLs created by linkpe.py.
// @category R13
import java.io.PrintWriter;
import java.nio.file.Path;
import java.nio.charset.StandardCharsets;
import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.Address;
import ghidra.program.model.listing.*;
import ghidra.program.model.block.*;
public class Graph13 extends GhidraScript {
    private String offset(Address p) {
        if (p == null || !p.isMemoryAddress()) return "?";
        return Long.toHexString(p.subtract(currentProgram.getImageBase()));
    }
    @Override protected void run() throws Exception {
        String name = currentProgram.getName();
        if (!name.matches("(L0|L2|R2|Fold|G3)\\.dll")) throw new IllegalArgumentException("fixture only");
        Path report=Path.of(getScriptArgs()[0],name+".tsv");
        try (PrintWriter out = new PrintWriter(report.toFile(), StandardCharsets.UTF_8)) {
            out.println("image\t"+name+"\t"+currentProgram.getExecutableSHA256());
            BasicBlockModel model=new BasicBlockModel(currentProgram);
            FunctionIterator funcs=currentProgram.getFunctionManager().getFunctions(true);
            while(funcs.hasNext()){
                Function f=funcs.next();
                out.println("function\t"+offset(f.getEntryPoint())+"\t"+f.getName()+"\t"+f.getBody().getNumAddresses());
                CodeBlockIterator blocks=model.getCodeBlocksContaining(f.getBody(),monitor);
                while(blocks.hasNext()){
                    CodeBlock b=blocks.next();
                    out.println("block\t"+offset(f.getEntryPoint())+"\t"+offset(b.getMinAddress())+"\t"+offset(b.getMaxAddress()));
                }
            }
            InstructionIterator it=currentProgram.getListing().getInstructions(true);
            while(it.hasNext()){
                Instruction i=it.next();String pos=offset(i.getMinAddress());
                out.println("instruction\t"+pos+"\t"+i.getLength()+"\t"+i.getFlowType()+"\t"+i.getMnemonicString()+"\t"+offset(i.getFallThrough()));
                for (Address t:i.getFlows()) out.println("edge\t"+pos+"\t"+offset(t));
            }
            out.println("end\t"+name);
            if(out.checkError())throw new java.io.IOException("TSV write failed");
        }
    }
}
