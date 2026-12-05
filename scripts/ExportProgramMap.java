import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.Address;
import ghidra.program.model.listing.Function;
import ghidra.program.model.listing.FunctionIterator;
import ghidra.program.model.mem.MemoryBlock;
import java.io.FileOutputStream;
import java.io.OutputStreamWriter;
import java.io.PrintWriter;
import java.nio.charset.StandardCharsets;
import java.util.HashMap;
import java.util.Map;

public class ExportProgramMap extends GhidraScript {
    @Override
    protected void run() throws Exception {
        String output = getScriptArgs()[0];
        Map<String, Integer> functionCounts = new HashMap<>();
        int functionsOutsideBlocks = 0;
        FunctionIterator functions = currentProgram.getFunctionManager().getFunctions(true);
        while (functions.hasNext()) {
            Function function = functions.next();
            MemoryBlock block = currentProgram.getMemory().getBlock(function.getEntryPoint());
            if (block == null) {
                functionsOutsideBlocks++;
            } else {
                functionCounts.put(block.getName(), functionCounts.getOrDefault(block.getName(), 0) + 1);
            }
        }

        try (PrintWriter writer = new PrintWriter(new OutputStreamWriter(
                new FileOutputStream(output), StandardCharsets.UTF_8))) {
            writer.printf("program\t%s%n", currentProgram.getName());
            writer.printf("language\t%s%n", currentProgram.getLanguageID());
            writer.printf("compiler_spec\t%s%n", currentProgram.getCompilerSpec().getCompilerSpecID());
            writer.printf("image_base\t0x%08X%n", currentProgram.getImageBase().getOffset());
            writer.printf("function_count\t%d%n", currentProgram.getFunctionManager().getFunctionCount());
            writer.printf("function_entries_outside_memory_blocks\t%d%n", functionsOutsideBlocks);
            writer.println("block\tstart\tend\tsize\tread\twrite\texecute\tinitialized\tfunction_entries");
            for (MemoryBlock block : currentProgram.getMemory().getBlocks()) {
                Address start = block.getStart();
                Address end = block.getEnd();
                writer.printf("%s\t0x%08X\t0x%08X\t%d\t%s\t%s\t%s\t%s\t%d%n",
                    block.getName(), start.getOffset(), end.getOffset(), block.getSize(),
                    block.isRead(), block.isWrite(), block.isExecute(), block.isInitialized(),
                    functionCounts.getOrDefault(block.getName(), 0));
            }
        }
        println("Wrote program map: " + output);
    }
}
