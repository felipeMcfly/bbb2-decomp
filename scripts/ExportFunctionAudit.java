import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.Address;
import ghidra.program.model.address.AddressSetView;
import ghidra.program.model.listing.Function;
import ghidra.program.model.listing.FunctionIterator;
import ghidra.program.model.listing.Instruction;
import ghidra.program.model.listing.InstructionIterator;
import ghidra.program.model.mem.MemoryBlock;
import java.io.FileOutputStream;
import java.io.OutputStreamWriter;
import java.io.PrintWriter;
import java.nio.charset.StandardCharsets;

public class ExportFunctionAudit extends GhidraScript {
    @Override
    protected void run() throws Exception {
        String output = getScriptArgs()[0];
        try (PrintWriter writer = new PrintWriter(new OutputStreamWriter(
                new FileOutputStream(output), StandardCharsets.UTF_8))) {
            writer.println("entry\tname\tbody_addresses\tbody_ranges\tinstructions\tentry_is_instruction\texecutable");
            FunctionIterator functions = currentProgram.getFunctionManager().getFunctions(true);
            while (functions.hasNext()) {
                Function function = functions.next();
                Address entry = function.getEntryPoint();
                AddressSetView body = function.getBody();
                int instructionCount = 0;
                InstructionIterator instructions = currentProgram.getListing().getInstructions(body, true);
                while (instructions.hasNext()) {
                    instructions.next();
                    instructionCount++;
                }
                Instruction entryInstruction = currentProgram.getListing().getInstructionAt(entry);
                MemoryBlock block = currentProgram.getMemory().getBlock(entry);
                writer.printf("0x%08X\t%s\t%d\t%d\t%d\t%s\t%s%n",
                    entry.getOffset(),
                    function.getName().replace('\t', ' '),
                    body.getNumAddresses(),
                    body.getNumAddressRanges(),
                    instructionCount,
                    entryInstruction != null,
                    block != null && block.isExecute());
            }
        }
        println("Wrote function audit: " + output);
    }
}
