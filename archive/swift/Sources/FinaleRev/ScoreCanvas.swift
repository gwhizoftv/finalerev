import MusxKit
import SwiftUI

/// A structural score view: one continuous system per staff, notes placed by elapsed EDU within each measure.
/// It makes no engraving or page-layout claim and uses no music font.
struct ScoreCanvas: View {
    @Binding var score: Score
    @State private var selected: NoteRef?
    @Environment(\.undoManager) private var undoManager

    var body: some View {
        let layout = Layout(score)
        VStack(alignment: .leading, spacing: 0) {
            ScrollView([.horizontal, .vertical]) {
                Canvas { context, _ in draw(layout, in: &context) }
                    .frame(width: layout.size.width, height: layout.size.height)
                    .contentShape(Rectangle())
                    .onTapGesture(coordinateSpace: .local) { point in
                        selected = layout.notes.min { $0.point.distance(to: point) < $1.point.distance(to: point) }
                            .flatMap { $0.point.distance(to: point) < 12 ? $0.ref : nil }
                    }
            }
            .focusable()
            .focusEffectDisabled()
            .onKeyPress(.upArrow) { edit(1) }
            .onKeyPress(.downArrow) { edit(-1) }
            .overlay { if score.staves.isEmpty { Text("This score has no staves.") } }
            Divider()
            Text(status).font(.callout).padding(8)
        }
    }

    private var status: String {
        guard let ref = selected, let note = score.note(at: ref) else {
            return "Click a note to select it; ↑/↓ change its pitch in memory. Saving is not available."
        }
        return "Staff \(score.staves[ref.staff].id), measure \(score.measures[ref.measure].number), layer \(ref.layer + 1): "
            + "harmLev \(note.harmLev), harmAlt \(note.harmAlt). ↑/↓ change pitch; ⌘Z undoes. Not saved."
    }

    private func edit(_ steps: Int) -> KeyPress.Result {
        guard let ref = selected, score.note(at: ref) != nil else { return .ignored }
        perform(PitchEdit(note: ref, steps: steps))
        return .handled
    }

    /// Applies an edit and registers its inverse, so undo of an undo becomes redo.
    private func perform(_ edit: PitchEdit) {
        let inverse = score.apply(edit)
        let binding = $score
        let manager = undoManager
        manager?.registerUndo(withTarget: UndoTarget.shared) { _ in
            MainActor.assumeIsolated { ScoreCanvas.undo(inverse, binding, manager) }
        }
        manager?.setActionName(edit.steps > 0 ? "Raise Note" : "Lower Note")
    }

    @MainActor
    private static func undo(_ edit: PitchEdit, _ score: Binding<Score>, _ manager: UndoManager?) {
        let inverse = score.wrappedValue.apply(edit)
        manager?.registerUndo(withTarget: UndoTarget.shared) { _ in
            MainActor.assumeIsolated { undo(inverse, score, manager) }
        }
    }

    // MARK: Drawing

    nonisolated private static let halfSpace: CGFloat = 5
    nonisolated private static let staffGap: CGFloat = 140
    nonisolated private static let topMargin: CGFloat = 60
    nonisolated private static let left: CGFloat = 20

    struct PlacedNote {
        let ref: NoteRef
        let point: CGPoint
        let position: Int
        let grace: Bool
        let filled: Bool
    }

    /// Positions shared by drawing and hit testing.
    struct Layout {
        var measureX: [CGFloat] = []
        var measureWidth: [CGFloat] = []
        var prefixWidth: CGFloat = 0
        var notes: [PlacedNote] = []
        var size: CGSize = .zero

        init(_ score: Score) {
            let fifths = score.measures.first.map { abs($0.key.fifths) } ?? 0
            prefixWidth = 60 + CGFloat(fifths) * 8 + 24
            var x = ScoreCanvas.left + prefixWidth
            for m in score.measures {
                let w = max(80, CGFloat(m.width) * 0.4)
                measureX.append(x)
                measureWidth.append(w)
                x += w
            }
            size = CGSize(
                width: x + 40,
                height: ScoreCanvas.topMargin + CGFloat(max(score.staves.count, 1)) * ScoreCanvas.staffGap)
            for (s, staff) in score.staves.enumerated() {
                let top = ScoreCanvas.staffTop(s)
                for (mi, sm) in staff.measures.enumerated() where mi < measureX.count {
                    let m = score.measures[mi]
                    let total = CGFloat(max(m.beats * m.divbeat, 1))
                    let pad: CGFloat = 16
                    for (li, entries) in sm.layers.enumerated() {
                        var elapsed = 0
                        for (ei, entry) in entries.enumerated() {
                            var nx = measureX[mi] + pad + CGFloat(elapsed) / total * (measureWidth[mi] - 2 * pad)
                            if entry.isGrace { nx -= 10 } else { elapsed += entry.duration }
                            for ni in entry.notes.indices where !entry.isRest {
                                let ref = NoteRef(staff: s, measure: mi, layer: li, entry: ei, note: ni)
                                guard let pos = score.staffPosition(of: ref) else { continue }
                                notes.append(PlacedNote(
                                    ref: ref, point: CGPoint(x: nx, y: top - CGFloat(pos) * ScoreCanvas.halfSpace),
                                    position: pos, grace: entry.isGrace, filled: entry.duration < 2048))
                            }
                        }
                    }
                }
            }
        }
    }

    nonisolated static func staffTop(_ index: Int) -> CGFloat { topMargin + CGFloat(index) * staffGap }

    private func draw(_ layout: Layout, in context: inout GraphicsContext) {
        let h = Self.halfSpace
        let ink = GraphicsContext.Shading.color(.primary)
        func line(_ a: CGPoint, _ b: CGPoint, width: CGFloat = 1) {
            context.stroke(Path { $0.move(to: a); $0.addLine(to: b) }, with: ink, lineWidth: width)
        }
        let end = layout.measureX.last.map { $0 + layout.measureWidth.last! } ?? Self.left + layout.prefixWidth

        for (mi, m) in score.measures.enumerated() where mi < layout.measureX.count {
            context.draw(Text("\(m.number)").font(.caption2), at: CGPoint(x: layout.measureX[mi] + 4, y: Self.topMargin - 30))
        }
        for (s, staff) in score.staves.enumerated() {
            let top = Self.staffTop(s)
            let bottom = top + CGFloat(staff.lines - 1) * 2 * h
            for l in 0..<staff.lines { line(CGPoint(x: Self.left, y: top + CGFloat(l) * 2 * h), CGPoint(x: end, y: top + CGFloat(l) * 2 * h)) }
            line(CGPoint(x: Self.left, y: top), CGPoint(x: Self.left, y: bottom))
            for mi in layout.measureX.indices {
                let x = layout.measureX[mi] + layout.measureWidth[mi]
                line(CGPoint(x: x, y: top), CGPoint(x: x, y: bottom))
            }
            let clef = staff.measures.first?.clef ?? 0
            let middleC = score.clefMiddleC[clef] ?? -10
            context.draw(Text(Self.clefName(middleC, index: clef)).font(.caption), at: CGPoint(x: Self.left + 22, y: top - 10))
            if let first = score.measures.first {
                drawKey(first.key, middleC: middleC, x: Self.left + 50, top: top, in: &context)
                let tx = Self.left + layout.prefixWidth - 14
                let (num, den) = Self.timeSignature(first)
                context.draw(Text(num).font(.system(size: 14, weight: .bold)), at: CGPoint(x: tx, y: top + 2 * h))
                context.draw(Text(den).font(.system(size: 14, weight: .bold)), at: CGPoint(x: tx, y: top + 6 * h))
            }
            // Rests are drawn as a simple mark on the middle line.
            for (mi, sm) in staff.measures.enumerated() where mi < layout.measureX.count {
                let m = score.measures[mi]
                let total = CGFloat(max(m.beats * m.divbeat, 1))
                for entries in sm.layers {
                    var elapsed = 0
                    for entry in entries {
                        if entry.isRest {
                            let x = layout.measureX[mi] + 16 + CGFloat(elapsed) / total * (layout.measureWidth[mi] - 32)
                            context.fill(Path(CGRect(x: x - 4, y: top + CGFloat(staff.lines - 1) * h - 2, width: 8, height: 4)), with: ink)
                        }
                        if !entry.isGrace { elapsed += entry.duration }
                    }
                }
            }
        }

        // Notes, then one stem per entry from its outermost notes.
        var stems: [String: (x: CGFloat, low: PlacedNote, high: PlacedNote)] = [:]
        for note in layout.notes {
            let staff = score.staves[note.ref.staff]
            let bottomPos = -(staff.lines - 1) * 2
            let width: CGFloat = note.grace ? 8 : 11
            let lineY = { (p: Int) in Self.staffTop(note.ref.staff) - CGFloat(p) * h }
            for p in stride(from: 2, through: note.position, by: 2) { line(CGPoint(x: note.point.x - 9, y: lineY(p)), CGPoint(x: note.point.x + 9, y: lineY(p))) }
            for p in stride(from: bottomPos - 2, through: note.position, by: -2) { line(CGPoint(x: note.point.x - 9, y: lineY(p)), CGPoint(x: note.point.x + 9, y: lineY(p))) }
            let rect = CGRect(x: note.point.x - width / 2, y: note.point.y - width * 0.4, width: width, height: width * 0.8)
            let shade = note.ref == selected ? GraphicsContext.Shading.color(.accentColor) : ink
            if note.filled { context.fill(Path(ellipseIn: rect), with: shade) } else { context.stroke(Path(ellipseIn: rect), with: shade, lineWidth: 1.5) }
            if let n = score.note(at: note.ref), n.harmAlt != 0, let alteration = score.alteration(of: note.ref) {
                let glyph = (-2...2).contains(alteration) ? ["𝄫", "♭", "♮", "♯", "𝄪"][alteration + 2] : "?"
                context.draw(Text(glyph).font(.system(size: 13)), at: CGPoint(x: note.point.x - 13, y: note.point.y))
            }
            let entry = score.staves[note.ref.staff].measures[note.ref.measure].layers[note.ref.layer][note.ref.entry]
            guard entry.duration < 4096 else { continue }
            let key = "\(note.ref.staff)/\(note.ref.measure)/\(note.ref.layer)/\(note.ref.entry)"
            let current = stems[key] ?? (note.point.x, note, note)
            stems[key] = (current.x, note.position < current.low.position ? note : current.low,
                          note.position > current.high.position ? note : current.high)
        }
        for (_, stem) in stems {
            let staff = score.staves[stem.low.ref.staff]
            let up = stem.low.position + stem.high.position < -2 * (staff.lines - 1)
            let length = 7 * h * (stem.low.grace ? 0.7 : 1)
            let dx: CGFloat = stem.low.grace ? 4 : 5.5
            if up {
                line(CGPoint(x: stem.x + dx, y: stem.low.point.y), CGPoint(x: stem.x + dx, y: stem.high.point.y - length))
            } else {
                line(CGPoint(x: stem.x - dx, y: stem.high.point.y), CGPoint(x: stem.x - dx, y: stem.low.point.y + length))
            }
        }
    }

    private func drawKey(_ key: Key, middleC: Int, x: CGFloat, top: CGFloat, in context: inout GraphicsContext) {
        guard key.fifths != 0 else { return }
        // Treble-clef positions from the top line; the bass clef sits two steps lower.
        let sharps = [0, -3, 1, -2, -5, -1, -4], flats = [-4, -1, -5, -2, -6, -3, -7]
        let glyph = key.fifths > 0 ? "♯" : "♭"
        guard key.isBuiltIn, middleC == -10 || middleC == 2 else {
            context.draw(Text("\(abs(key.fifths))\(glyph)").font(.caption), at: CGPoint(x: x + 10, y: top + 4 * Self.halfSpace))
            return
        }
        let shift = middleC == 2 ? -2 : 0
        for i in 0..<min(abs(key.fifths), 7) {
            let pos = (key.fifths > 0 ? sharps : flats)[i] + shift
            context.draw(Text(glyph).font(.system(size: 13)), at: CGPoint(x: x + CGFloat(i) * 8, y: top - CGFloat(pos) * Self.halfSpace))
        }
    }

    static func clefName(_ middleC: Int, index: Int) -> String {
        switch middleC {
        case -10: return "Treble"
        case 2: return "Bass"
        case -4: return "Alto"
        case -2: return "Tenor"
        default: return "Clef \(index)"
        }
    }

    /// Displays beats over the note value of `divbeat`, or the compound form for dotted beats.
    static func timeSignature(_ m: Measure) -> (String, String) {
        guard m.divbeat > 0 else { return ("\(m.beats)", "?") }
        if 4096 % m.divbeat == 0 { return ("\(m.beats)", "\(4096 / m.divbeat)") }
        if m.divbeat % 3 == 0, 4096 % (m.divbeat / 3) == 0 { return ("\(m.beats * 3)", "\(4096 / (m.divbeat / 3))") }
        return ("\(m.beats)", "\(m.divbeat)e")
    }
}

/// The undo target for score edits; the registered closures carry their own state.
final class UndoTarget: Sendable {
    static let shared = UndoTarget()
}

extension CGPoint {
    func distance(to other: CGPoint) -> CGFloat { hypot(x - other.x, y - other.y) }
}
