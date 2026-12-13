// Supply entries and computed edges verified against the locked PE bytes.
//@category MapleStory.S2
import ghidra.app.script.GhidraScript;
import ghidra.program.model.symbol.RefType;
import ghidra.program.model.symbol.SourceType;
import java.nio.file.Files;
import java.nio.file.Path;
import java.util.ArrayList;

public class S2ClosureSeeds extends GhidraScript {
    @Override
    protected void run() throws Exception {
        var entries = new ArrayList<Long>();
        var refs = currentProgram.getReferenceManager();
        for (String line : Files.readAllLines(Path.of(getScriptArgs()[0]))) {
            String[] args = line.split("\t");
            long source = Long.parseLong(args[1], 16);
            if ("entry".equals(args[0])) {
                entries.add(source);
                continue;
            }
            if (!"switch".equals(args[0])) throw new IllegalArgumentException(line);
            var from = toAddr(source);
            var to = toAddr(Long.parseLong(args[2], 16));
            if (getInstructionAt(from) == null) disassemble(from);
            if (getInstructionAt(from) == null || !getInstructionAt(from).getFlowType().isComputed()) {
                throw new IllegalStateException("Expected computed switch at " + from);
            }
            refs.addMemoryReference(from, to, RefType.COMPUTED_JUMP, SourceType.USER_DEFINED, 0);
            if (getInstructionAt(to) == null) disassemble(to);
        }
        for (long offset : entries) {
            var address = toAddr(offset);
            if (getInstructionAt(address) == null) disassemble(address);
            if (getFunctionAt(address) == null && getFunctionContaining(address) == null) {
                createFunction(address, null);
            }
        }
        println("S2_CLOSURE_SEEDS_APPLIED");
    }
}
