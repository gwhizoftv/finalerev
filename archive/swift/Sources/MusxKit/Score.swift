import Foundation

/// One note of an entry. `harmLev` is the diatonic displacement from the key's tonic in the middle-C octave;
/// `harmAlt` is the chromatic alteration relative to the key signature.
public struct Note: Sendable, Equatable {
    public var harmLev: Int
    public var harmAlt: Int
}

/// An EnigmaXML `entry`: a note, chord or rest with its duration in EDU (1024 per quarter).
public struct Entry: Sendable, Equatable {
    public let number: Int
    public let duration: Int
    public let isRest: Bool
    public let isGrace: Bool
    public var notes: [Note]
}

/// Read-only timing fields of a score `details/tupletDef`, in source record order.
/// `entryNumber` identifies its start, not its entire span; `incident` distinguishes
/// multiple definitions at that start. Durations are written EDU, not effective time.
/// Field meanings: musxdom TupletDef at 1064ccc5abb4058cc5ca48914bdc52de23ad5e2e;
/// see THIRD-PARTY-NOTICES.md. Span, voice and nested-tuplet interpretation are deferred.
public struct TupletDefinition: Sendable, Equatable {
    public let entryNumber: Int
    public let incident: Int
    public let symbolicNumber: Int
    public let symbolicDuration: Int
    public let referenceNumber: Int
    public let referenceDuration: Int
}

/// A key signature from `measSpec/keySig/key`: linear keys hold the mode in bits 8–13 and signed fifths in bits 0–7.
public struct Key: Sendable, Equatable {
    public let raw: Int

    public var isBuiltIn: Bool { raw & 0xC000 == 0 && raw >> 8 <= 1 }
    public var isMinor: Bool { isBuiltIn && raw >> 8 == 1 }
    /// Sharps (positive) or flats (negative) of a built-in key.
    public var fifths: Int { Int(Int8(truncatingIfNeeded: raw & 0xFF)) }

    /// Diatonic step of the tonic above C (C = 0 … B = 6), or nil for keys this slice does not interpret.
    public var tonicStep: Int? {
        guard isBuiltIn else { return nil }
        let major = ((fifths * 4) % 7 + 7) % 7
        return isMinor ? (major + 5) % 7 : major
    }

    /// Alteration the key signature applies to a diatonic step (C = 0 … B = 6).
    public func alteration(atStep step: Int) -> Int {
        guard isBuiltIn else { return 0 }
        let order = fifths >= 0 ? Self.sharpOrder : Self.flatOrder
        return order.prefix(abs(fifths)).contains(step) ? fifths.signum() : 0
    }

    static let sharpOrder = [3, 0, 4, 1, 5, 2, 6]
    static let flatOrder = [6, 2, 5, 1, 4, 0, 3]
}

public struct Measure: Sendable, Equatable {
    public let number: Int
    public let beats: Int
    /// EDU per beat.
    public let divbeat: Int
    /// Width in EVPU.
    public let width: Int
    public let key: Key
}

/// One staff's content in one measure: the clef in force at its start and the entries of layers 1–4.
public struct StaffMeasure: Sendable, Equatable {
    public let clef: Int
    public var layers: [[Entry]]
}

public struct Staff: Sendable, Equatable {
    public let id: Int
    public let lines: Int
    /// Aligned with `Score.measures`.
    public var measures: [StaffMeasure]
}

/// Addresses one note by its indices in `Score.staves`, `Staff.measures`, the layer, the entry and the note.
public struct NoteRef: Hashable, Sendable {
    public let staff, measure, layer, entry, note: Int

    public init(staff: Int, measure: Int, layer: Int, entry: Int, note: Int) {
        (self.staff, self.measure, self.layer, self.entry, self.note) = (staff, measure, layer, entry, note)
    }
}

/// A diatonic pitch change of one note, applied to the in-memory score only.
public struct PitchEdit: Sendable, Equatable {
    public let note: NoteRef
    public let steps: Int

    public init(note: NoteRef, steps: Int) {
        (self.note, self.steps) = (note, steps)
    }

    public var inverse: PitchEdit { PitchEdit(note: note, steps: -steps) }
}

/// The independent score model built from an EnigmaXML document: score staves only, linked-part records ignored.
public struct Score: Sendable {
    public var staves: [Staff]
    public let measures: [Measure]
    /// Middle-C staff position (`clefDef/adjust`) by clef index, in steps from the top line.
    public let clefMiddleC: [Int: Int]
    /// Includes definitions on inactive/cached entries; join to active entries by `Entry.number`.
    /// Linked-part overrides are excluded, as with the rest of this score projection.
    public let tuplets: [TupletDefinition]
    public let diagnostics: [String]

    /// Element names, per segment, that the builder reads. Everything else is reported as ignored.
    public static let consumedElements: [String: Set<String>] = [
        "options": ["clefOptions"],
        "others": ["instUsed", "staffSpec", "measSpec", "frameSpec", "clefList"],
        "details": ["gfhold", "tupletDef"],
        "entries": ["entry"],
    ]

    public init(root: XMLElement) {
        var diagnostics: [String] = []
        func records(_ segment: String, _ name: String) -> [XMLElement] {
            (root.child(segment)?.children(named: name) ?? []).filter(\.isScoreRecord)
        }

        tuplets = records("details", "tupletDef").compactMap { e in
            guard let number = e.intAttr("entnum"), number > 0,
                  let incident = e.intAttr("inci"), incident >= 0,
                  let symbolicNumber = e.int("symbolicNum"),
                  let symbolicDuration = e.int("symbolicDur"),
                  let referenceNumber = e.int("refNum"),
                  let referenceDuration = e.int("refDur") else {
                diagnostics.append("tupletDef entnum=\(e.intAttr("entnum").map(String.init) ?? "?"): invalid identity or timing fields; retained in source XML")
                return nil
            }
            return TupletDefinition(entryNumber: number, incident: incident,
                symbolicNumber: symbolicNumber, symbolicDuration: symbolicDuration,
                referenceNumber: referenceNumber, referenceDuration: referenceDuration)
        }

        var clefMiddleC: [Int: Int] = [:]
        for def in root.child("options")?.child("clefOptions")?.children(named: "clefDef") ?? [] {
            if let index = def.intAttr("index") { clefMiddleC[index] = def.int("adjust") ?? 0 }
        }

        let staffOrder = records("others", "instUsed")
            .filter { $0.intAttr("cmper") == 0 }
            .sorted { ($0.intAttr("inci") ?? 0) < ($1.intAttr("inci") ?? 0) }
            .compactMap { $0.int("inst") }
        let staffSpecs = Dictionary(
            records("others", "staffSpec").compactMap { e in e.intAttr("cmper").map { ($0, e) } },
            uniquingKeysWith: { a, _ in a })

        let measures = records("others", "measSpec").compactMap { e -> Measure? in
            guard let number = e.intAttr("cmper") else { return nil }
            return Measure(
                number: number, beats: e.int("beats") ?? 4, divbeat: e.int("divbeat") ?? 1024,
                width: e.int("width") ?? 600, key: Key(raw: e.child("keySig")?.int("key") ?? 0))
        }.sorted { $0.number < $1.number }
        for m in measures where m.key.tonicStep == nil {
            diagnostics.append("measure \(m.number): key \(m.key.raw) is not a built-in major or minor key")
        }

        var frames: [Int: (start: Int, end: Int)] = [:]
        for e in records("others", "frameSpec") {
            if let cmper = e.intAttr("cmper"), let start = e.int("startEntry"), let end = e.int("endEntry") {
                frames[cmper] = (start, end)
            }
        }
        var clefLists: [Int: [(position: Int, clef: Int)]] = [:]
        for e in records("others", "clefList") {
            if let cmper = e.intAttr("cmper") {
                clefLists[cmper, default: []].append((e.int("xEduPos") ?? 0, e.int("clef") ?? 0))
            }
        }
        var entries: [Int: XMLElement] = [:]
        for e in records("entries", "entry") {
            if let number = e.intAttr("entnum") { entries[number] = e }
        }
        for tuplet in tuplets where entries[tuplet.entryNumber] == nil {
            diagnostics.append("tupletDef entnum=\(tuplet.entryNumber): start entry is missing")
        }
        var holds: [Int: [Int: XMLElement]] = [:]
        for e in records("details", "gfhold") {
            if let staff = e.intAttr("cmper1"), let measure = e.intAttr("cmper2") { holds[staff, default: [:]][measure] = e }
        }

        func chain(_ frame: Int, staff: Int, measure: Int) -> [Entry] {
            guard let (start, end) = frames[frame] else {
                diagnostics.append("staff \(staff) measure \(measure): frame \(frame) has no frameSpec")
                return []
            }
            var result: [Entry] = []
            var seen: Set<Int> = []
            var number = start
            while true {
                guard let e = entries[number] else {
                    diagnostics.append("staff \(staff) measure \(measure): entry \(number) is missing")
                    break
                }
                guard seen.insert(number).inserted else {
                    diagnostics.append("staff \(staff) measure \(measure): entry chain cycles at \(number)")
                    break
                }
                result.append(Entry(
                    number: number, duration: e.int("dura") ?? 0, isRest: !e.has("isNote"),
                    isGrace: e.has("graceNote"),
                    notes: e.children(named: "note").map { Note(harmLev: $0.int("harmLev") ?? 0, harmAlt: $0.int("harmAlt") ?? 0) }))
                if number == end { break }
                number = e.intAttr("next") ?? 0
            }
            return result
        }

        self.staves = staffOrder.map { id in
            let spec = staffSpecs[id]
            var clef = spec?.int("defaultClef") ?? 0
            let staffMeasures = measures.map { m -> StaffMeasure in
                // A clef set in a measure stays in force until a later measure changes it.
                guard let hold = holds[id]?[m.number] else { return StaffMeasure(clef: clef, layers: []) }
                let startClef: Int
                if let clefID = hold.int("clefID") {
                    startClef = clefID
                    clef = clefID
                } else if let listID = hold.int("clefListID"), let list = clefLists[listID], !list.isEmpty {
                    if list.count > 1 {
                        diagnostics.append("staff \(id) measure \(m.number): \(list.count - 1) mid-measure clef change(s) not drawn")
                    }
                    startClef = list[0].clef
                    clef = list[list.count - 1].clef
                } else {
                    startClef = clef
                }
                let layers = (1...4).map { layer in
                    hold.int("frame\(layer)").map { chain($0, staff: id, measure: m.number) } ?? []
                }
                return StaffMeasure(clef: startClef, layers: layers)
            }
            return Staff(id: id, lines: spec?.int("staffLines") ?? 5, measures: staffMeasures)
        }
        self.measures = measures
        self.clefMiddleC = clefMiddleC
        self.diagnostics = diagnostics
    }

    /// Staff position of a note in steps from the top line (up is positive), or nil for an invalid reference.
    public func staffPosition(of ref: NoteRef) -> Int? {
        guard let note = note(at: ref) else { return nil }
        let middleC = clefMiddleC[staves[ref.staff].measures[ref.measure].clef] ?? -10
        return middleC + (measures[ref.measure].key.tonicStep ?? 0) + note.harmLev
    }

    /// Absolute alteration of a note: the key's alteration of its step plus `harmAlt`.
    public func alteration(of ref: NoteRef) -> Int? {
        guard let note = note(at: ref) else { return nil }
        let key = measures[ref.measure].key
        let step = (((key.tonicStep ?? 0) + note.harmLev) % 7 + 7) % 7
        return key.alteration(atStep: step) + note.harmAlt
    }

    public func note(at ref: NoteRef) -> Note? {
        guard staves.indices.contains(ref.staff),
              staves[ref.staff].measures.indices.contains(ref.measure),
              staves[ref.staff].measures[ref.measure].layers.indices.contains(ref.layer)
        else { return nil }
        let entries = staves[ref.staff].measures[ref.measure].layers[ref.layer]
        guard entries.indices.contains(ref.entry), entries[ref.entry].notes.indices.contains(ref.note) else { return nil }
        return entries[ref.entry].notes[ref.note]
    }

    /// Applies an edit and returns its inverse, for undo.
    @discardableResult
    public mutating func apply(_ edit: PitchEdit) -> PitchEdit {
        guard note(at: edit.note) != nil else { return PitchEdit(note: edit.note, steps: 0) }
        let r = edit.note
        staves[r.staff].measures[r.measure].layers[r.layer][r.entry].notes[r.note].harmLev += edit.steps
        return edit.inverse
    }

    @discardableResult
    public mutating func raise(note: NoteRef) -> PitchEdit { apply(PitchEdit(note: note, steps: 1)) }

    @discardableResult
    public mutating func lower(note: NoteRef) -> PitchEdit { apply(PitchEdit(note: note, steps: -1)) }
}

extension XMLElement {
    func children(named name: String) -> [XMLElement] {
        (children ?? []).compactMap { $0 as? XMLElement }.filter { $0.localName == name }
    }

    func child(_ name: String) -> XMLElement? {
        (children ?? []).first { $0.kind == .element && $0.localName == name } as? XMLElement
    }

    func has(_ name: String) -> Bool { child(name) != nil }

    func int(_ name: String) -> Int? {
        child(name)?.stringValue.flatMap { Int($0.trimmingCharacters(in: .whitespacesAndNewlines)) }
    }

    func intAttr(_ name: String) -> Int? {
        attribute(forName: name)?.stringValue.flatMap { Int($0) }
    }

    /// Linked-part records repeat score records with a non-zero `part` attribute.
    var isScoreRecord: Bool { (intAttr("part") ?? 0) == 0 }
}
