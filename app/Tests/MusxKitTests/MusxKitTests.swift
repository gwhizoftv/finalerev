import Foundation
import XCTest

@testable import MusxKit

/// Fixtures are synthesized at test time; no MakeMusic or owner score is stored in the repository.
final class MusxKitTests: XCTestCase {
    private var dir: URL!

    override func setUpWithError() throws {
        dir = FileManager.default.temporaryDirectory.appendingPathComponent("MusxKitTests-\(UUID().uuidString)")
        try FileManager.default.createDirectory(at: dir.appendingPathComponent("META-INF"), withIntermediateDirectories: true)
    }

    override func tearDownWithError() throws {
        try? FileManager.default.removeItem(at: dir)
    }

    // 1
    func testCodecIsSymmetricAndMatchesReferenceKeystream() {
        let zeros = Data(count: ScoreDatCodec.resetLimit + 100)
        let keystream = ScoreDatCodec.recode(zeros)
        XCTAssertEqual([UInt8](keystream.prefix(4)), [0x09, 0x5C, 0x5B, 0xA9])
        // The state resets every 0x20000 bytes.
        XCTAssertEqual(keystream[ScoreDatCodec.resetLimit..<ScoreDatCodec.resetLimit + 4], keystream[0..<4])
        let text = Data((0..<(ScoreDatCodec.resetLimit + 100)).map { UInt8(truncatingIfNeeded: $0 * 7) })
        XCTAssertEqual(ScoreDatCodec.recode(ScoreDatCodec.recode(text)), text)
    }

    // 2
    func testGunzipValidatesStream() throws {
        let text = String(repeating: "<entry>EnigmaXML</entry>\n", count: 200)
        let gz = try gzip(text)
        XCTAssertEqual(String(decoding: try ScoreDatCodec.gunzip(gz), as: UTF8.self), text)

        var corrupt = gz
        corrupt[gz.count - 9] ^= 0xFF
        XCTAssertThrowsError(try ScoreDatCodec.gunzip(corrupt))
        var badMagic = gz
        badMagic[0] = 0
        XCTAssertThrowsError(try ScoreDatCodec.gunzip(badMagic)) { XCTAssertEqual($0 as? MusxError, .badGzip("magic number")) }
        XCTAssertThrowsError(try ScoreDatCodec.gunzip(gz.prefix(gz.count / 2)))
    }

    // 3
    func testArchiveReadsEntriesAndRejectsBadInput() throws {
        let musx = try makeMusx(enigma: Self.enigma)
        let data = try Data(contentsOf: musx)
        let archive = try MusxArchive(data: data)
        XCTAssertEqual(archive.entries.map(\.name), ["mimetype", "META-INF/container.xml", "NotationMetadata.xml", "score.dat"])
        XCTAssertEqual(archive.entries[0].method, 0)
        XCTAssertEqual(archive.entries[2].method, 8)
        XCTAssertEqual(try archive.data(for: "NotationMetadata.xml"), try Data(contentsOf: dir.appendingPathComponent("NotationMetadata.xml")))
        XCTAssertEqual(String(decoding: try archive.data(for: "mimetype"), as: UTF8.self), "application/vnd.makemusic.notation")

        XCTAssertThrowsError(try MusxArchive(data: data.prefix(data.count - 10))) {
            guard case .truncated = $0 as? MusxError else { return XCTFail("\($0)") }
        }
        let noScore = try makeMusx(enigma: nil, name: "noscore.musx")
        XCTAssertThrowsError(try MusxFile(url: noScore)) { XCTAssertEqual($0 as? MusxError, .missingEntry("score.dat")) }
    }

    // 4
    func testScoreBuilderReadsSyntheticDocument() throws {
        let score = try MusxFile(url: makeMusx(enigma: Self.enigma)).score
        XCTAssertEqual(score.staves.map(\.id), [1, 2], "part-tagged instUsed is ignored")
        XCTAssertEqual(score.measures.map(\.number), [1, 2])
        let layer = score.staves[0].measures[0].layers[0]
        XCTAssertEqual(layer.map(\.duration), [1024, 1024, 2048])
        XCTAssertEqual(layer.map(\.isRest), [false, true, false])

        func position(_ s: Int, _ m: Int, _ e: Int, _ n: Int) -> Int? {
            score.staffPosition(of: NoteRef(staff: s, measure: m, layer: 0, entry: e, note: n))
        }
        XCTAssertEqual(position(0, 0, 0, 0), -10, "middle C in treble clef, C major")
        XCTAssertEqual(position(0, 0, 2, 0), -6)
        XCTAssertEqual(position(0, 0, 2, 1), -4)
        XCTAssertEqual(position(0, 1, 0, 0), -6, "harmLev 0 in G major is G4")
        XCTAssertEqual(score.alteration(of: NoteRef(staff: 0, measure: 0, layer: 0, entry: 2, note: 1)), 1)
        XCTAssertEqual(score.staves[1].measures.map(\.clef), [3, 3], "staff default clef carries forward")
        XCTAssertEqual(position(1, 0, 0, 0), 2, "middle C in bass clef")
        XCTAssertTrue(score.diagnostics.contains { $0.contains("cycles") }, "\(score.diagnostics)")

        // Key values from musxdom's keysigs test data: Ab major, G# minor, and a user-defined mode.
        XCTAssertEqual(Key(raw: 252).tonicStep, 5)
        XCTAssertEqual(Key(raw: 261).tonicStep, 4)
        XCTAssertNil(Key(raw: 766).tonicStep)
        XCTAssertEqual(Key(raw: 1).alteration(atStep: 3), 1)
    }

    // 5
    func testInventoryFlagsConsumedAndIgnoredElements() throws {
        let inventory = try MusxFile(url: makeMusx(enigma: Self.enigma)).inventory
        XCTAssertEqual(inventory.segments.map(\.name), ["header", "options", "others", "details", "entries", "texts"])
        let others = try XCTUnwrap(inventory.segments.first { $0.name == "others" })
        XCTAssertEqual(others.items.first { $0.name == "instUsed" }, .init(name: "instUsed", count: 3, consumed: true))
        XCTAssertEqual(others.items.first { $0.name == "fooBar" }, .init(name: "fooBar", count: 1, consumed: false))
        XCTAssertEqual(inventory.segments.first { $0.name == "entries" }?.items, [.init(name: "entry", count: 6, consumed: true)])
    }

    // 6
    func testEditAndUndo() throws {
        var score = try MusxFile(url: makeMusx(enigma: Self.enigma)).score
        let ref = NoteRef(staff: 0, measure: 0, layer: 0, entry: 0, note: 0)
        let inverse = score.raise(note: ref)
        XCTAssertEqual(score.note(at: ref)?.harmLev, 1)
        XCTAssertEqual(score.staffPosition(of: ref), -9)
        score.apply(inverse)
        XCTAssertEqual(score.note(at: ref)?.harmLev, 0)
    }

    func testTupletsExposeIdentityAndWrittenTimingWithoutChangingEntries() throws {
        let xml = Self.enigma.replacingOccurrences(of: "<details>", with: """
            <details>
              <tupletDef entnum="1" inci="1"><symbolicNum>3</symbolicNum><symbolicDur>512</symbolicDur><refNum>2</refNum><refDur>512</refDur></tupletDef>
              <tupletDef entnum="1" inci="0"><symbolicNum>5</symbolicNum><symbolicDur>256</symbolicDur><refNum>1</refNum><refDur>1024</refDur></tupletDef>
              <tupletDef entnum="1" inci="2"><symbolicNum>1</symbolicNum><symbolicDur>512</symbolicDur><refNum>0</refNum><refDur>512</refDur></tupletDef>
              <tupletDef entnum="1" inci="0" part="1"><symbolicNum>7</symbolicNum></tupletDef>
            """)
        let file = try MusxFile(url: makeMusx(enigma: xml))
        let tuplets = file.score.tuplets
        XCTAssertEqual(tuplets.map(\.entryNumber), [1, 1, 1])
        XCTAssertEqual(tuplets.map(\.incident), [1, 0, 2], "source order and multiple definitions retained")
        XCTAssertEqual(tuplets.map(\.symbolicNumber), [3, 5, 1])
        XCTAssertEqual(tuplets.map(\.symbolicDuration), [512, 256, 512])
        XCTAssertEqual(tuplets.map(\.referenceNumber), [2, 1, 0], "zero-time notation constructs must not be discarded")
        XCTAssertEqual(tuplets.map(\.referenceDuration), [512, 1024, 512])
        XCTAssertEqual(file.score.staves[0].measures[0].layers[0].map(\.duration), [1024, 1024, 2048])
        XCTAssertFalse(file.score.diagnostics.contains { $0.contains("tupletDef") })
        let item = file.inventory.segments.first { $0.name == "details" }?.items.first { $0.name == "tupletDef" }
        XCTAssertEqual(item, .init(name: "tupletDef", count: 4, consumed: true), "inventory includes part records; consumed means partially read")
    }

    func testInvalidAndUnresolvedTupletsAreDiagnosedAndSourceIsRetained() throws {
        let xml = Self.enigma.replacingOccurrences(of: "<details>", with: """
            <details>
              <tupletDef entnum="1" inci="0"><symbolicNum>3</symbolicNum><symbolicDur>512</symbolicDur><refNum>bad</refNum><refDur>512</refDur></tupletDef>
              <tupletDef entnum="2" inci="0"><symbolicNum>bad</symbolicNum></tupletDef>
              <tupletDef entnum="999" inci="0"><symbolicNum>3</symbolicNum><symbolicDur>512</symbolicDur><refNum>2</refNum><refDur>512</refDur></tupletDef>
            """)
        let file = try MusxFile(url: makeMusx(enigma: xml))
        XCTAssertEqual(file.score.tuplets.map(\.entryNumber), [999])
        XCTAssertEqual(file.score.diagnostics.filter { $0.contains("invalid identity or timing") }.count, 2)
        XCTAssertTrue(file.score.diagnostics.contains { $0.contains("start entry is missing") })
        XCTAssertEqual(file.enigmaXMLData, Data(xml.utf8))
    }

    func testSourceBytesAndOpaquePayloadSurviveProjectionAndPitchUndo() throws {
        let xml = Self.enigma.replacingOccurrences(of: "<fooBar cmper=\"1\"/>", with:
            "<fooBar cmper=\"1\" unknown=\"keep&#x20;me\">  <!-- preserve -->\n <opaque/>  </fooBar>")
        let url = try makeMusx(enigma: xml)
        let opaque = Data([0, 255, 13, 10, 128])
        try opaque.write(to: dir.appendingPathComponent("opaque.bin"))
        try run("/usr/bin/zip", ["-X", "-q", url.lastPathComponent, "opaque.bin"])
        let original = try Data(contentsOf: url)
        let file = try MusxFile(data: original)
        let encoded = try file.archive.data(for: "score.dat")
        var score = file.score
        let ref = NoteRef(staff: 0, measure: 0, layer: 0, entry: 0, note: 0)
        let undo = score.raise(note: ref)
        XCTAssertEqual(file.score.note(at: ref)?.harmLev, 0)
        XCTAssertEqual(file.enigmaXML.rootElement()?.child("entries")?.child("entry")?.child("note")?.int("harmLev"), 0)
        score.apply(undo)
        XCTAssertEqual(score.staves, file.score.staves)
        // Even mutating the exposed inspection DOM cannot replace the source bytes.
        file.enigmaXML.rootElement()?.child("others")?.child("fooBar")?.detach()
        XCTAssertEqual(file.enigmaXMLData, Data(xml.utf8))
        XCTAssertEqual(try file.archive.data(for: "score.dat"), encoded)
        XCTAssertEqual(try file.archive.data(for: "opaque.bin"), opaque)
        XCTAssertEqual(file.archive.entries.map(\.name), file.containerEntries.map(\.name))
        XCTAssertEqual(try Data(contentsOf: url), original)
    }

    // 7
    func testStockDefaultFileDecodes() throws {
        let url = FileManager.default.homeDirectoryForCurrentUser.appendingPathComponent(
            "Library/Application Support/MakeMusic/Finale 27/Music Files/Default Files/Finale Maestro Font Default.musx")
        guard FileManager.default.fileExists(atPath: url.path) else { throw XCTSkip("stock Finale 27 default file not present") }
        let file = try MusxFile(url: url)
        XCTAssertEqual(file.inventory.segments.map(\.name), ["mappings", "header", "options", "others", "details", "entries", "texts"])
        XCTAssertEqual(file.inventory.segments.first { $0.name == "entries" }?.items.first?.count, 124)
        XCTAssertEqual(file.score.staves.map(\.id), [1])
    }

    // MARK: Fixtures

    static let enigma = """
        <?xml version="1.0" encoding="UTF-8"?>
        <finale version="27.4" xmlns="http://www.makemusic.com/2012/finale">
          <header><headerData/></header>
          <options>
            <clefOptions>
              <clefDef index="0"><adjust>-10</adjust></clefDef>
              <clefDef index="3"><adjust>2</adjust></clefDef>
            </clefOptions>
          </options>
          <others>
            <instUsed cmper="0" inci="1"><inst>2</inst></instUsed>
            <instUsed cmper="0" inci="0"><inst>1</inst></instUsed>
            <instUsed cmper="0" inci="0" part="1" shared="false"><inst>9</inst></instUsed>
            <staffSpec cmper="1"><staffLines>5</staffLines></staffSpec>
            <staffSpec cmper="2"><staffLines>5</staffLines><defaultClef>3</defaultClef></staffSpec>
            <measSpec cmper="1"><width>600</width><beats>4</beats><divbeat>1024</divbeat></measSpec>
            <measSpec cmper="2"><width>600</width><keySig><key>1</key></keySig><beats>4</beats><divbeat>1024</divbeat></measSpec>
            <frameSpec cmper="1" inci="0"><startEntry>1</startEntry><endEntry>3</endEntry></frameSpec>
            <frameSpec cmper="2" inci="0"><startEntry>4</startEntry><endEntry>4</endEntry></frameSpec>
            <frameSpec cmper="3" inci="0"><startEntry>5</startEntry><endEntry>7</endEntry></frameSpec>
            <fooBar cmper="1"/>
          </others>
          <details>
            <gfhold cmper1="1" cmper2="1"><clefID>0</clefID><frame1>1</frame1></gfhold>
            <gfhold cmper1="1" cmper2="2"><frame1>2</frame1></gfhold>
            <gfhold cmper1="2" cmper2="1"><frame1>3</frame1></gfhold>
          </details>
          <entries>
            <entry entnum="1" prev="0" next="2"><dura>1024</dura><isValid/><isNote/><note id="1"><harmLev>0</harmLev><harmAlt>0</harmAlt></note></entry>
            <entry entnum="2" prev="1" next="3"><dura>1024</dura><isValid/></entry>
            <entry entnum="3" prev="2" next="4"><dura>2048</dura><isValid/><isNote/><note id="1"><harmLev>4</harmLev><harmAlt>0</harmAlt></note><note id="2"><harmLev>6</harmLev><harmAlt>1</harmAlt></note></entry>
            <entry entnum="4" prev="3" next="0"><dura>4096</dura><isValid/><isNote/><note id="1"><harmLev>0</harmLev><harmAlt>0</harmAlt></note></entry>
            <entry entnum="5" prev="0" next="6"><dura>1024</dura><isValid/><isNote/><note id="1"><harmLev>0</harmLev><harmAlt>0</harmAlt></note></entry>
            <entry entnum="6" prev="5" next="5"><dura>1024</dura><isValid/><isNote/><note id="1"><harmLev>2</harmLev><harmAlt>0</harmAlt></note></entry>
          </entries>
          <texts/>
        </finale>
        """

    /// Builds a `.musx` in the test directory: `mimetype` stored, the rest deflated, and `score.dat` encoded
    /// from `enigma` (omitted when nil).
    private func makeMusx(enigma: String?, name: String = "fixture.musx") throws -> URL {
        try write("mimetype", "application/vnd.makemusic.notation")
        try write("META-INF/container.xml", """
            <?xml version="1.0" encoding="UTF-8"?>
            <container version="26" xmlns="http://www.makemusic.com/2012/container"><rootfiles>\
            <rootfile full-path="score.dat" media-type="application/vnd.makemusic.notation.dat.1"/></rootfiles></container>
            """)
        // Padding makes zip deflate this entry rather than store it.
        try write("NotationMetadata.xml", """
            <?xml version="1.0" encoding="UTF-8"?>
            <metadata version="26.3" xmlns="http://www.makemusic.com/2012/NotationMetadata"><fileInfo>\
            <creatorString>MusxKitTests</creatorString></fileInfo></metadata>
            <!-- \(String(repeating: "padding ", count: 64)) -->
            """)
        var entries = ["META-INF/container.xml", "NotationMetadata.xml"]
        if let enigma {
            try ScoreDatCodec.recode(gzip(enigma)).write(to: dir.appendingPathComponent("score.dat"))
            entries.append("score.dat")
        }
        try run("/usr/bin/zip", ["-X", "-q", "-0", name, "mimetype"])
        try run("/usr/bin/zip", ["-X", "-q", name] + entries)
        return dir.appendingPathComponent(name)
    }

    private func gzip(_ text: String) throws -> Data {
        try write("plain.xml", text)
        try run("/usr/bin/gzip", ["-n", "-f", "plain.xml"])
        return try Data(contentsOf: dir.appendingPathComponent("plain.xml.gz"))
    }

    private func write(_ path: String, _ text: String) throws {
        try Data(text.utf8).write(to: dir.appendingPathComponent(path))
    }

    private func run(_ tool: String, _ arguments: [String]) throws {
        let process = Process()
        process.executableURL = URL(fileURLWithPath: tool)
        process.arguments = arguments
        process.currentDirectoryURL = dir
        try process.run()
        process.waitUntilExit()
        XCTAssertEqual(process.terminationStatus, 0, "\(tool) \(arguments)")
    }
}
