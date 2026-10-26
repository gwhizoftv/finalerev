// Verify the issue-19 program and create/check a persistent setup bookmark.
// Headless arguments: <create|verify> <new-report.json>
// @category FinaleRev
import ghidra.app.util.headless.HeadlessScript;
import ghidra.program.model.address.Address;
import ghidra.program.model.listing.BookmarkType;
import ghidra.program.model.symbol.Symbol;
import ghidra.program.model.symbol.SourceType;
import ghidra.program.util.GhidraProgramUtilities;
import com.google.gson.GsonBuilder;
import java.nio.file.Files;
import java.nio.file.Path;
import java.nio.file.StandardOpenOption;
import java.time.Instant;
import java.util.ArrayList;
import java.util.LinkedHashMap;
import java.util.Map;

public class FinaleWorkspace extends HeadlessScript {
    @Override
    protected void run() throws Exception {
        String[] args = getScriptArgs();
        if (args.length != 2 || !(args[0].equals("create") || args[0].equals("verify"))) {
            throw new IllegalArgumentException("Expected <create|verify> <new-report.json>");
        }
        String sha = currentProgram.getExecutableSHA256();
        if (!"ae22f1b3604de365256a2e932a3309a06216421ac7975906facc48da952aec8c".equals(sha)
                || !currentProgram.getLanguageID().toString().startsWith("AARCH64:LE:64:")) {
            throw new IllegalStateException("Not the pinned Finale arm64 program");
        }
        if (analysisTimeoutOccurred()) {
            throw new IllegalStateException("Analysis timed out; inspect the headless log");
        }
        if (!GhidraProgramUtilities.isAnalyzed(currentProgram)) {
            throw new IllegalStateException("Program has not completed initial analysis");
        }
        // This host's Ghidra import retains mangled C++ names. These four names
        // were checked with Apple's c++filt. Add navigation aliases only; keep
        // the original symbols and infer no types, signatures or field layouts.
        if (args[0].equals("create")) {
            var table = currentProgram.getSymbolTable();
            var aliases = Map.of(
                "__ZN5edrawL9pCurEPageE", "edraw::pCurEPage",
                "__ZN5edraw8EPageMgr11GetEPageMgrEv", "edraw::EPageMgr::GetEPageMgr",
                "__ZN5edraw8EPageMgr10SetPageNumEs", "edraw::EPageMgr::SetPageNum",
                "__ZN5edraw8EPageMgr11InitPageIMTEs", "edraw::EPageMgr::InitPageIMT");
            for (var entry : aliases.entrySet()) {
                var imported = table.getGlobalSymbols(entry.getKey());
                if (imported.size() != 1) throw new IllegalStateException("Missing/ambiguous " + entry.getKey());
                var namespace = currentProgram.getGlobalNamespace();
                String[] parts = entry.getValue().split("::");
                for (int i = 0; i < parts.length - 1; i++) {
                    var next = table.getNamespace(parts[i], namespace);
                    namespace = next != null ? next : table.createNameSpace(namespace, parts[i], SourceType.ANALYSIS);
                }
                table.createLabel(imported.get(0).getAddress(), parts[parts.length - 1], namespace, SourceType.ANALYSIS);
            }
        }
        Address global = null;
        var methods = new ArrayList<String>();
        var symbols = currentProgram.getSymbolTable().getAllSymbols(true);
        while (symbols.hasNext()) {
            Symbol symbol = symbols.next();
            String name = symbol.getName(true);
            if (name.equals("edraw::pCurEPage")) global = symbol.getAddress();
            if (name.startsWith("edraw::EPageMgr::")) {
                methods.add(symbol.getAddress() + " " + name);
            }
        }
        if (global == null || methods.isEmpty()) {
            throw new IllegalStateException("Missing pCurEPage or EPageMgr symbols");
        }
        String category = "FinaleRev issue 19";
        String note = "Persistent workspace verified. Symbol only; runtime field semantics belong to issue 20.";
        var bookmarks = currentProgram.getBookmarkManager();
        if (args[0].equals("create")) {
            bookmarks.setBookmark(global, BookmarkType.NOTE, category, note);
        }
        var bookmark = bookmarks.getBookmark(global, BookmarkType.NOTE, category);
        if (bookmark == null || !note.equals(bookmark.getComment())) {
            throw new IllegalStateException("Setup bookmark missing or changed on reopen");
        }
        var report = new LinkedHashMap<String, Object>();
        report.put("timestamp_utc", Instant.now().toString());
        report.put("mode", args[0]);
        report.put("ghidra_version", getGhidraVersion());
        report.put("project", state.getProject().getProjectLocator().toString());
        report.put("program", currentProgram.getDomainFile().getPathname());
        report.put("source_sha256", sha);
        report.put("language", currentProgram.getLanguageID().toString());
        report.put("initial_analysis_marked_complete", GhidraProgramUtilities.isAnalyzed(currentProgram));
        report.put("analysis_enabled_this_run", isHeadlessAnalysisEnabled());
        report.put("analysis_timed_out_this_run", analysisTimeoutOccurred());
        report.put("image_base", "0x" + currentProgram.getImageBase());
        report.put("function_count", currentProgram.getFunctionManager().getFunctionCount());
        report.put("pCurEPage", "0x" + global);
        report.put("EPageMgr_symbols", methods);
        report.put("bookmark", bookmark.getComment());
        Files.writeString(Path.of(args[1]), new GsonBuilder().setPrettyPrinting().create().toJson(report) + "\n",
            StandardOpenOption.CREATE_NEW);
        println("Finale workspace " + args[0] + " passed: " + args[1]);
    }
}
