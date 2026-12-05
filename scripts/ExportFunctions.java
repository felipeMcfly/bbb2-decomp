import ghidra.app.script.GhidraScript;
import ghidra.program.model.listing.Function;
import ghidra.program.model.listing.FunctionIterator;
import java.io.FileOutputStream;
import java.io.OutputStreamWriter;
import java.io.PrintWriter;
import java.nio.charset.StandardCharsets;

public class ExportFunctions extends GhidraScript {
    @Override
    protected void run() throws Exception {
        String output = getScriptArgs()[0];
        try (PrintWriter writer = new PrintWriter(new OutputStreamWriter(
                new FileOutputStream(output), StandardCharsets.UTF_8))) {
            writer.println("entry\tname\tbody_bytes\tthunk\tstatus\treview_state\tmodule\tsource_file");
            FunctionIterator functions = currentProgram.getFunctionManager().getFunctions(true);
            while (functions.hasNext()) {
                Function function = functions.next();
                writer.printf("0x%08X\t%s\t%d\t%s\t%s\t%s\t%s\t%s%n",
                    function.getEntryPoint().getOffset(),
                    function.getName().replace('\t', ' '),
                    function.getBody().getNumAddresses(),
                    function.isThunk(),
                    "candidate",
                    "unreviewed",
                    "unassigned",
                    "");
            }
        }
        println("Wrote function inventory: " + output);
    }
}
