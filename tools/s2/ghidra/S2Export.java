// Export address-oriented metadata without decompiled source or embedded data.
//@category MapleStory.S2
import com.google.gson.Gson;
import com.google.gson.stream.JsonWriter;
import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.Address;
import ghidra.program.model.address.AddressRange;
import ghidra.program.model.block.BasicBlockModel;
import ghidra.program.model.listing.Bookmark;
import ghidra.program.model.symbol.Reference;
import java.nio.file.Files;
import java.nio.file.Path;
import java.util.ArrayList;
import java.util.Comparator;
import java.util.List;
import java.util.TreeMap;

public class S2Export extends GhidraScript {
    private final Gson gson = new Gson();
    private Path output;

    private JsonWriter array(String name) throws Exception {
        return new JsonWriter(Files.newBufferedWriter(output.resolve(name + ".json"))).beginArray();
    }

    private Object address(Address a) {
        return a == null ? "" : a.isMemoryAddress() ? a.getUnsignedOffset() : a.toString();
    }

    private void value(JsonWriter writer, Object data) {
        gson.toJson(data, data.getClass(), writer);
    }

    @Override
    protected void run() throws Exception {
        output = Path.of(getScriptArgs()[0]);
        Files.createDirectories(output);
        var listing = currentProgram.getListing();
        var functions = currentProgram.getFunctionManager();
        try (var writer = array("functions")) {
            for (var fun : functions.getFunctions(true)) {
                monitor.checkCancelled();
                var ranges = new ArrayList<List<Long>>();
                for (AddressRange range : fun.getBody().getAddressRanges()) {
                    ranges.add(List.of(range.getMinAddress().getUnsignedOffset(),
                                       range.getMaxAddress().getUnsignedOffset() + 1));
                }
                value(writer, List.of(address(fun.getEntryPoint()), fun.getName(), ranges,
                                      fun.getCallingConventionName(), fun.isThunk()));
            }
            writer.endArray();
        }
        var blockModel = new BasicBlockModel(currentProgram, true);
        try (var blockWriter = array("basic-blocks"); var edgeWriter = array("cfg")) {
            var blocks = blockModel.getCodeBlocks(monitor);
            while (blocks.hasNext()) {
                monitor.checkCancelled();
                var block = blocks.next();
                var start = block.getFirstStartAddress();
                var owner = functions.getFunctionContaining(start);
                value(blockWriter, List.of(address(start), block.getMaxAddress().getUnsignedOffset() + 1,
                                           block.getFlowType().toString(),
                                           address(owner == null ? null : owner.getEntryPoint())));
                var edges = block.getDestinations(monitor);
                var outgoing = new ArrayList<List<Object>>();
                while (edges.hasNext()) {
                    var edge = edges.next();
                    outgoing.add(List.of(address(start), address(edge.getReferent()),
                                         address(edge.getReference()), edge.getFlowType().toString()));
                }
                outgoing.sort(Comparator.comparing(Object::toString));
                for (var edge : outgoing) value(edgeWriter, edge);
            }
            blockWriter.endArray();
            edgeWriter.endArray();
        }
        try (var writer = array("globals")) {
            for (var item : listing.getDefinedData(true)) {
                monitor.checkCancelled();
                var symbol = item.getPrimarySymbol();
                value(writer, List.of(address(item.getAddress()), item.getLength(), item.getDataType().getName(),
                                      symbol == null ? "" : symbol.getName()));
            }
            writer.endArray();
        }
        try (var writer = array("transfers")) {
            for (var ins : listing.getInstructions(true)) {
                monitor.checkCancelled();
                var flow = ins.getFlowType();
                if (!flow.isComputed() && !flow.isCall()) continue;
                var refs = new ArrayList<List<Object>>();
                for (Reference ref : ins.getReferencesFrom()) {
                    if (!ref.getToAddress().isStackAddress()) {
                        refs.add(List.of(address(ref.getToAddress()), ref.getReferenceType().toString()));
                    }
                }
                refs.sort(Comparator.comparing(Object::toString));
                value(writer, List.of(address(ins.getAddress()), flow.toString(), ins.getMnemonicString(), refs));
            }
            writer.endArray();
        }
        try (var writer = array("analysis-failures")) {
            var bookmarks = currentProgram.getBookmarkManager().getBookmarksIterator();
            while (bookmarks.hasNext()) {
                Bookmark b = bookmarks.next();
                if (b.getTypeString().equals("Error") || b.getTypeString().equals("Warning")) {
                    value(writer, List.of(address(b.getAddress()), b.getTypeString(), b.getCategory(), b.getComment()));
                }
            }
            writer.endArray();
        }
        try (var writer = Files.newBufferedWriter(output.resolve("options.json"))) {
            var options = new TreeMap<String, String>(getCurrentAnalysisOptionsAndValues(currentProgram));
            var metadata = new TreeMap<String, Object>();
            metadata.put("version", getGhidraVersion());
            metadata.put("java", System.getProperty("java.version"));
            metadata.put("language", currentProgram.getLanguageID().toString());
            metadata.put("compiler", currentProgram.getCompilerSpec().getCompilerSpecID().toString());
            metadata.put("analyzers", options);
            writer.write(gson.toJson(metadata));
            writer.newLine();
        }
        println("S2_EXPORT_COMPLETE");
    }
}
