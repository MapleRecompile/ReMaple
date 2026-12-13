// Apply reproducible local-only analysis settings before Ghidra auto-analysis.
//@category MapleStory.S2
import ghidra.app.script.GhidraScript;
import java.util.Map;

public class S2Policy extends GhidraScript {
    @Override
    protected void run() throws Exception {
        var options = getCurrentAnalysisOptionsAndValues(currentProgram);
        for (var rule : Map.of("PDB Universal", "false", "Decompiler Parameter ID", "false").entrySet()) {
            if (!options.containsKey(rule.getKey())) {
                throw new IllegalStateException("Missing analyzer setting: " + rule.getKey());
            }
            setAnalysisOption(currentProgram, rule.getKey(), rule.getValue());
        }
    }
}
