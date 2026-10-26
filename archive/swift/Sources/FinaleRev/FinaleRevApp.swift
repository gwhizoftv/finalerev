import AppKit
import MusxKit
import SwiftUI
import UniformTypeIdentifiers

@main
struct FinaleRevApp: App {
    @NSApplicationDelegateAdaptor private var delegate: AppDelegate

    var body: some Scene {
        WindowGroup {
            ContentView(initialURL: CommandLine.arguments.dropFirst().first { $0.hasSuffix(".musx") }
                .map { URL(fileURLWithPath: $0) })
        }
    }
}

final class AppDelegate: NSObject, NSApplicationDelegate {
    func applicationDidFinishLaunching(_ notification: Notification) {
        // Run unbundled through `swift run`, the process would otherwise stay in the background.
        NSApplication.shared.setActivationPolicy(.regular)
        NSApplication.shared.activate()
    }
}

struct ContentView: View {
    let initialURL: URL?
    @State private var file: MusxFile?
    @State private var url: URL?
    @State private var score: Score?
    @State private var error: String?
    @State private var importing = false

    var body: some View {
        Group {
            if let file, let score = Binding($score) {
                TabView {
                    ScoreCanvas(score: score).tabItem { Text("Score") }
                    SegmentsView(file: file).tabItem { Text("Segments") }
                }
            } else {
                VStack(spacing: 12) {
                    Text(error ?? "Open a Finale .musx file to view it.")
                    Button("Open…") { importing = true }
                }
                .frame(minWidth: 480, minHeight: 320)
            }
        }
        .navigationTitle(url?.lastPathComponent ?? "FinaleRev")
        .toolbar { Button("Open…") { importing = true } }
        .fileImporter(isPresented: $importing, allowedContentTypes: [UTType(filenameExtension: "musx") ?? .data]) {
            if case .success(let picked) = $0 { open(picked) }
        }
        .onAppear { if file == nil, let initialURL { open(initialURL) } }
    }

    private func open(_ picked: URL) {
        let scoped = picked.startAccessingSecurityScopedResource()
        defer { if scoped { picked.stopAccessingSecurityScopedResource() } }
        do {
            let opened = try MusxFile(url: picked)
            (file, score, url, error) = (opened, opened.score, picked, nil)
        } catch {
            (file, score, url) = (nil, nil, nil)
            self.error = "\(picked.lastPathComponent): \(error)"
        }
    }
}

/// The container entries, metadata, per-segment inventory and builder diagnostics of the open file.
struct SegmentsView: View {
    let file: MusxFile

    var body: some View {
        List {
            Section("Container") {
                ForEach(file.containerEntries, id: \.name) { e in
                    Text("\(e.name)   method \(e.method)   \(e.compressedSize) → \(e.uncompressedSize) bytes")
                }
            }
            Section("Metadata") {
                Text("mimetype: \(file.mimetype ?? "–")")
                Text("container \(file.containerVersion ?? "–") · metadata \(file.metadataVersion ?? "–") · EnigmaXML \(file.enigmaVersion ?? "–")")
                Text("creator: \(file.creatorString ?? "–")")
            }
            ForEach(file.inventory.segments, id: \.name) { segment in
                Section("Segment \(segment.name)") {
                    ForEach(segment.items, id: \.name) { item in
                        HStack {
                            Text(item.name)
                            Spacer()
                            Text("\(item.count)").monospacedDigit()
                            Text(item.consumed ? "consumed" : "ignored")
                                .foregroundStyle(item.consumed ? .primary : .secondary)
                                .frame(width: 80, alignment: .trailing)
                        }
                    }
                }
            }
            Section("Diagnostics") {
                if file.score.diagnostics.isEmpty { Text("none") }
                ForEach(Array(file.score.diagnostics.enumerated()), id: \.offset) { Text($0.element) }
            }
        }
        .textSelection(.enabled)
    }
}
