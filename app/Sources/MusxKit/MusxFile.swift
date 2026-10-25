import Foundation

/// Element counts for each top-level EnigmaXML segment, with each name flagged as read by `Score` or ignored.
public struct SegmentInventory: Sendable, Equatable {
    public struct Item: Sendable, Equatable {
        public let name: String
        public let count: Int
        public let consumed: Bool
    }

    public struct Segment: Sendable, Equatable {
        public let name: String
        /// Items sorted by name; counts include linked-part records.
        public let items: [Item]
    }

    /// Segments in document order.
    public let segments: [Segment]

    init(root: XMLElement) {
        segments = (root.children ?? []).compactMap { $0 as? XMLElement }.map { segment in
            let name = segment.localName ?? ""
            var counts: [String: Int] = [:]
            for child in segment.children ?? [] where child.kind == .element {
                counts[child.localName ?? "", default: 0] += 1
            }
            let consumed = Score.consumedElements[name] ?? []
            return Segment(name: name, items: counts.keys.sorted().map {
                Item(name: $0, count: counts[$0]!, consumed: consumed.contains($0))
            })
        }
    }
}

/// A `.musx` file opened read-only: container layout, metadata, the decoded EnigmaXML, its inventory and score.
public struct MusxFile {
    /// Original container, including opaque entries. Retained independently of the editable score.
    public let archive: MusxArchive
    public let containerEntries: [MusxArchive.Entry]
    public let mimetype: String?
    public let containerVersion: String?
    public let metadataVersion: String?
    public let creatorString: String?
    /// The `version` attribute of the EnigmaXML root `finale` element.
    public let enigmaVersion: String?
    /// Original decoded bytes, including whitespace and unknown records. Never serialize the DOM as a substitute.
    public let enigmaXMLData: Data
    /// Inspection tree; mutations do not update `score`, `archive`, or `enigmaXMLData`.
    public let enigmaXML: XMLDocument
    public let inventory: SegmentInventory
    public let score: Score

    public init(url: URL) throws {
        try self.init(data: Data(contentsOf: url))
    }

    public init(data: Data) throws {
        let archive = try MusxArchive(data: data)
        self.archive = archive
        containerEntries = archive.entries
        mimetype = try archive.contains("mimetype") ? String(decoding: archive.data(for: "mimetype"), as: UTF8.self) : nil
        let container = try Self.optionalXML(archive, "META-INF/container.xml")
        containerVersion = container?.rootElement()?.attribute(forName: "version")?.stringValue
        let metadata = try Self.optionalXML(archive, "NotationMetadata.xml")
        metadataVersion = metadata?.rootElement()?.attribute(forName: "version")?.stringValue
        creatorString = metadata?.rootElement()?.child("fileInfo")?.child("creatorString")?.stringValue

        enigmaXMLData = try ScoreDatCodec.decodeScoreDat(archive.data(for: "score.dat"))
        enigmaXML = try Self.xml(enigmaXMLData, "score.dat")
        guard let root = enigmaXML.rootElement(), root.localName == "finale" else {
            throw MusxError.badXML("score.dat root is not <finale>")
        }
        enigmaVersion = root.attribute(forName: "version")?.stringValue
        inventory = SegmentInventory(root: root)
        score = Score(root: root)
    }

    private static func optionalXML(_ archive: MusxArchive, _ name: String) throws -> XMLDocument? {
        archive.contains(name) ? try xml(archive.data(for: name), name) : nil
    }

    private static func xml(_ data: Data, _ name: String) throws -> XMLDocument {
        do {
            return try XMLDocument(data: data, options: [.nodeLoadExternalEntitiesNever])
        } catch {
            throw MusxError.badXML("\(name): \(error.localizedDescription)")
        }
    }
}
