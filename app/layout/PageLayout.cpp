#include "PageLayout.h"
#include "SystemLayout.h"
#include "Localization.h"
#include <algorithm>
#include <cmath>
#include <string>
#include <type_traits>
#include <variant>

namespace finalerev::layout {
using namespace detail;
using localization::TextId;

namespace {
std::uint64_t fnv(std::string_view text, std::uint64_t hash = 1469598103934665603ull) {
    for (unsigned char c : text) { hash ^= c; hash *= 1099511628211ull; }
    return hash;
}
struct Fonts { std::optional<ResolvedFont> music, text; };
Fonts resolveFonts(const FontMetrics& metrics) {
    return {metrics.resolve({std::string(kMusicFontFamily), FontRole::Music}), metrics.resolve({std::string(kTextFontFamily), FontRole::Text})};
}
std::uint64_t fingerprint(const Fonts& fonts) {
    std::uint64_t hash = fnv("fonts");
    for (const auto* font : {&fonts.music, &fonts.text}) {
        if (*font) for (const auto* part : {&(*font)->family, &(*font)->postScriptName, &(*font)->version}) hash = fnv(*part + "\x1f", hash);
        hash = fnv("\x1e", hash);
    }
    return hash;
}

void move(Point& p, double dx, double dy) { p.x += dx; p.y += dy; }
void move(Command& command, double dx, double dy) {
    command.ink = command.ink.offset(dx, dy);
    std::visit([&](auto& item) {
        using T = std::decay_t<decltype(item)>;
        if constexpr (std::is_same_v<T, Glyph> || std::is_same_v<T, Text>) move(item.origin, dx, dy);
        else if constexpr (std::is_same_v<T, Line>) { move(item.from, dx, dy); move(item.to, dx, dy); }
        else if constexpr (std::is_same_v<T, Polygon>) for (auto& p : item.points) move(p, dx, dy);
        else if constexpr (std::is_same_v<T, Curve>) for (auto* p : {&item.start, &item.outer1, &item.outer2, &item.end, &item.inner1, &item.inner2}) move(*p, dx, dy);
        else if constexpr (std::is_same_v<T, Marker>) item.box = item.box.offset(dx, dy);
    }, command.primitive);
}

struct Stop { TextId text; };
struct Cancel {};

// One system drawn row by row in staff-local coordinates (each staff top line at y = 0).
struct Draft {
    std::vector<Page> rows;
    std::vector<Rect> ink;
    std::vector<MeasureBounds> measures;
    double left{}, right{}, contentLeft{}, scale{1};
    bool overfull{};
};
struct Placed { std::size_t page{}; std::vector<double> staffTop; double right{}, contentLeft{}, space{}; };
struct Margins { double left{}, right{}, top{}, bottom{}; };

class Builder {
public:
    Builder(const ScoreView& view, const FontMetrics& metrics, const LayoutOptions& options, DisplayList& list, const Fonts& fonts)
        : view_(view), metrics_(metrics), options_(options), list_(list), fonts_(fonts), engraver_(metrics, fonts.music, 0) {}

    void run() {
        start_ = now();
        for (const auto& d : view_.diagnostics) {
            Diagnostic out{d.text, d.category, d.count, d.part, d.staff, d.measure, {}, d.detail, Severity::Info};
            if (!d.argument.empty()) out.arguments.push_back(d.argument);
            out.severity = d.fatal ? Severity::Error : d.category ? Severity::Warning : Severity::Info;
            diagnostics_.push_back(std::move(out));
        }
        if (view_.status == ViewStatus::Failed) return finish();
        if (!fonts_.music) {
            add(TextId::LayoutMissingMusicFont, Severity::Error, {std::string(kMusicFontFamily)});
            return finish();
        }
        list_.fonts.push_back(*fonts_.music);
        if (fonts_.text) { textFont_ = static_cast<std::uint32_t>(list_.fonts.size()); list_.fonts.push_back(*fonts_.text); }
        else add(TextId::LayoutMissingTextFont, Severity::Warning, {std::string(kTextFontFamily)});
        if (!view_.musicFont.empty() && view_.musicFont != kMusicFontFamily)
            add(TextId::LayoutFontNormalized, Severity::Info, {view_.musicFont, std::string(kMusicFontFamily)});
        try {
            plans_ = planMeasures(view_, engraver_);
            checkpoint();
            if (!view_.systems.empty()) honored(); else computed();
            ties();
            texts();
        } catch (const Stop& stop) {
            list_.pages.clear();
            list_.primitives = 0;
            add(stop.text, Severity::Error);
        }
        for (auto symbol : engraver_.missing())
            add(TextId::LayoutMissingGlyph, Severity::Warning, {std::string(kMusicFontFamily), std::string(smuflName(symbol))});
        if (overfull_) { Diagnostic d; d.text = TextId::LayoutOverfull; d.count = overfull_; d.part = view_.part; d.severity = Severity::Info; diagnostics_.push_back(d); }
        finish();
    }

private:
    std::chrono::steady_clock::time_point now() const { return options_.clock ? options_.clock() : std::chrono::steady_clock::now(); }
    void checkpoint() {
        if (options_.cancelled && options_.cancelled()) throw Cancel{};
        if (now() - start_ > options_.deadline) throw Stop{TextId::LayoutDeadline};
        if (list_.primitives > options_.limits.maxPrimitives || list_.pages.size() > options_.limits.maxPages) throw Stop{TextId::LayoutLimitExceeded};
    }
    void add(TextId text, Severity severity, std::vector<std::string> arguments = {}) {
        Diagnostic d;
        d.text = text; d.severity = severity; d.part = view_.part; d.arguments = std::move(arguments);
        diagnostics_.push_back(std::move(d));
    }
    void finish() {
        std::stable_partition(diagnostics_.begin(), diagnostics_.end(), [](const auto& d) { return d.severity == Severity::Error; });
        const bool failed = std::any_of(diagnostics_.begin(), diagnostics_.end(), [](const auto& d) { return d.severity == Severity::Error; });
        const bool partial = view_.status == ViewStatus::Partial ||
            std::any_of(diagnostics_.begin(), diagnostics_.end(), [](const auto& d) { return d.severity == Severity::Warning; });
        list_.status = failed ? LayoutStatus::Failed : partial ? LayoutStatus::Partial : LayoutStatus::Complete;
        if (failed) { list_.pages.clear(); list_.primitives = 0; }
        if (diagnostics_.size() > kMaxDiagnostics) {
            list_.omittedDiagnostics = static_cast<std::int64_t>(diagnostics_.size() - kMaxDiagnostics);
            diagnostics_.resize(kMaxDiagnostics);
        }
        list_.diagnostics = std::move(diagnostics_);
    }

    double nameSize(double scale) const { return 12 * kEvpuPerPoint * scale; }
    double textWidth(const std::string& text, double size) const {
        if (!fonts_.text || text.empty()) return 0;
        auto run = metrics_.shape(*fonts_.text, text);
        return run && std::isfinite(run->advance) ? run->advance * size : 0;
    }
    void text(Page& page, const std::string& value, Point origin, double size, const Source& source) {
        if (!fonts_.text || value.empty()) return;
        auto run = metrics_.shape(*fonts_.text, value);
        if (!run || !std::isfinite(run->advance)) return;
        Text item{textFont_, value, origin, size, {}};
        for (const auto& g : run->glyphs) item.glyphs.push_back({g.glyphId, g.x * size});
        const Rect ink{origin.x, origin.y - run->ascent * size, origin.x + run->advance * size, origin.y + run->descent * size};
        Sink sink{&page, &list_.primitives};
        sink.add(std::move(item), ink, source);
    }

    Draft draft(std::size_t index, std::size_t first, std::size_t last, double left, double right, double scale, bool stretch) {
        Draft d;
        d.left = left; d.right = right; d.scale = scale;
        const double space = kEvpuPerSpace * scale;
        auto widths = justify(plans_, first, last, right - left, scale, stretch, d.overfull);
        double total = 0;
        for (double w : widths) total += w;
        d.right = std::max(right, left + total);
        d.rows.resize(view_.staves.size());
        d.ink.resize(view_.staves.size());
        for (std::size_t k = 0; k < view_.staves.size(); ++k) {
            const auto& staff = view_.staves[k];
            Page& row = d.rows[k];
            Sink sink{&row, &list_.primitives};
            StaffGeometry g{0, space, staff.lines};
            double x = left;
            for (auto m = first; m <= last; ++m) {
                const double w = widths[m - first];
                const bool systemStart = m == first;
                double musicLeft = x;
                const auto columns = place(plans_[m], x, w, systemStart, scale, musicLeft);
                if (k == 0) {
                    d.measures.push_back({view_.measures[m].id, Rect{x, 0, x + w, 0}});
                    if (systemStart) d.contentLeft = musicLeft;
                }
                Source base;
                base.kind = ElementKind::Staff; base.part = view_.part; base.staff = staff.id; base.measure = view_.measures[m].id;
                for (int line = 0; line < staff.lines; ++line)
                    sink.add(Line{{x, line * space}, {x + w, line * space}, Engraving::staffLine * space},
                        Rect{x, line * space - Engraving::staffLine * space / 2, x + w, line * space + Engraving::staffLine * space / 2}, base);
                const auto& cell = view_.cell(m, k);
                drawHeader(sink, cell, systemStart, x, g, base, engraver_);
                CellPlacement placement{&columns, musicLeft, x + w, g, index, k, base};
                drawCell(sink, cell, placement, engraver_, anchors_, ties_);
                Source bar = base;
                bar.kind = ElementKind::Barline;
                drawBarline(sink, view_.measures[m].barline, x + w, 0, g.bottom(), space, bar);
                x += w;
            }
            Rect ink{left, 0, x, g.bottom()};
            for (const auto& command : row.commands) ink = ink.united(command.ink);
            d.ink[k] = ink;
            checkpoint();
        }
        return d;
    }

    void put(Draft& draft, std::size_t pageIndex, double top, const std::vector<double>& offsets, bool fullNames) {
        auto& page = list_.pages[pageIndex];
        const double space = kEvpuPerSpace * draft.scale;
        Placed placed{pageIndex, {}, draft.right, draft.contentLeft, space};
        SystemBounds bounds;
        for (std::size_t k = 0; k < draft.rows.size(); ++k) {
            const double dy = top + offsets[k];
            placed.staffTop.push_back(dy);
            const auto base = static_cast<std::int32_t>(page.regions.size());
            for (auto region : draft.rows[k].regions) {
                region.ink = region.ink.offset(0, dy); region.pick = region.pick.offset(0, dy);
                page.regions.push_back(std::move(region));
            }
            for (auto& command : draft.rows[k].commands) {
                move(command, 0, dy);
                if (command.region >= 0) command.region += base;
                page.commands.push_back(std::move(command));
            }
            const double bottom = dy + (view_.staves[k].lines - 1) * space;
            bounds.staves.push_back({view_.staves[k].id, Rect{draft.left, dy, draft.right, bottom}});
            bounds.bounds = bounds.bounds.united(Rect{draft.left, dy, draft.right, bottom});
            // Staff names at the left of the system.
            const auto& name = fullNames ? view_.staves[k].fullName : view_.staves[k].shortName;
            if (!name.empty()) {
                const double size = nameSize(draft.scale);
                Source source;
                source.kind = ElementKind::StaffName; source.part = view_.part; source.staff = view_.staves[k].id;
                source.measure = draft.measures.empty() ? 0 : draft.measures.front().measure;
                text(page, name, {draft.left - 0.8 * space - textWidth(name, size), (dy + bottom) / 2 + 0.35 * size}, size, source);
            }
        }
        for (auto measure : draft.measures) {
            measure.bounds.top = bounds.bounds.top; measure.bounds.bottom = bounds.bounds.bottom;
            bounds.measures.push_back(measure);
        }
        if (draft.rows.size() > 1) {
            Source source;
            source.kind = ElementKind::Barline; source.part = view_.part; source.staff = view_.staves.front().id;
            source.measure = draft.measures.empty() ? 0 : draft.measures.front().measure;
            const double width = Engraving::thinBarline * space;
            Sink sink{&page, &list_.primitives};
            sink.add(Line{{draft.left + width / 2, bounds.bounds.top}, {draft.left + width / 2, bounds.bounds.bottom}, width},
                Rect{draft.left, bounds.bounds.top, draft.left + width, bounds.bounds.bottom}, source);
        }
        page.systems.push_back(std::move(bounds));
        placed_.push_back(std::move(placed));
        if (draft.overfull) ++overfull_;
        checkpoint();
    }

    void honored() {
        for (std::size_t p = 0; p < view_.pages.size(); ++p) {
            const auto& vp = view_.pages[p];
            list_.pages.push_back({static_cast<std::uint32_t>(p + 1), vp.width, vp.height, {}, {}, {}});
            margins_.push_back({vp.marginLeft, vp.marginRight, vp.marginTop, vp.marginBottom});
        }
        checkpoint();
        std::optional<std::size_t> previousPage;
        double previousLastTop = 0, previousBottom = 0;
        for (std::size_t s = 0; s < view_.systems.size(); ++s) {
            const auto& vs = view_.systems[s];
            const auto& vp = view_.pages[vs.page];
            const double left = vp.marginLeft + vs.left, right = vp.width - vp.marginRight - vs.right;
            auto d = draft(s, vs.firstMeasure, vs.lastMeasure, left, right, vs.scale, true);
            const double top = previousPage == vs.page ? previousLastTop + previousBottom + vs.distanceToPrevious + vs.top
                                                       : vp.marginTop + vs.distanceToPrevious + vs.top;
            std::vector<double> offsets(view_.staves.size());
            for (const auto& [staff, offset] : vs.staffOffsets) offsets[staff] = offset;
            put(d, vs.page, top, offsets, s == 0);
            previousPage = vs.page;
            previousLastTop = top + *std::max_element(offsets.begin(), offsets.end());
            previousBottom = vs.bottom;
        }
    }

    void computed() {
        const auto& f = view_.format;
        const double scale = f.scale > 0 ? f.scale : 1, space = kEvpuPerSpace * scale;
        double fullIndent = 0, shortIndent = 0;
        for (const auto& staff : view_.staves) {
            fullIndent = std::max(fullIndent, textWidth(staff.fullName, nameSize(scale)));
            shortIndent = std::max(shortIndent, textWidth(staff.shortName, nameSize(scale)));
        }
        if (fullIndent > 0) fullIndent += 1.6 * space;
        if (shortIndent > 0) shortIndent += 1.6 * space;
        const double available = f.pageWidth - f.marginLeft - f.marginRight - std::max(fullIndent, shortIndent);
        const auto breaks = breakSystems(view_, plans_, available, scale);
        auto newPage = [&] {
            list_.pages.push_back({static_cast<std::uint32_t>(list_.pages.size() + 1), f.pageWidth, f.pageHeight, {}, {}, {}});
            margins_.push_back({f.marginLeft, f.marginRight, f.marginTop, f.marginBottom});
            checkpoint();
        };
        newPage();
        const bool title = std::any_of(view_.texts.begin(), view_.texts.end(), [](const auto& t) { return t.firstPage == 1 && t.pointSize >= 18; });
        double cursor = f.marginTop + (title ? 160 : 0);
        for (std::size_t s = 0; s < breaks.size(); ++s) {
            const auto [first, last] = breaks[s];
            const double indent = s == 0 ? fullIndent : shortIndent;
            auto d = draft(s, first, last, f.marginLeft + indent, f.pageWidth - f.marginRight, scale, s + 1 < breaks.size());
            std::vector<double> offsets(view_.staves.size());
            for (std::size_t k = 1; k < offsets.size(); ++k)
                offsets[k] = offsets[k - 1] + std::max(240 * scale, d.ink[k - 1].bottom - d.ink[k].top + space);
            double inkTop = 0, inkBottom = 0;
            for (std::size_t k = 0; k < offsets.size(); ++k) {
                inkTop = std::min(inkTop, offsets[k] + d.ink[k].top);
                inkBottom = std::max(inkBottom, offsets[k] + d.ink[k].bottom);
            }
            const bool pageHasSystems = !list_.pages.back().systems.empty();
            double top = cursor - inkTop;
            if (pageHasSystems && (view_.measures[first].pageBreak || top + inkBottom > f.pageHeight - f.marginBottom)) {
                newPage();
                cursor = f.marginTop;
                top = cursor - inkTop;
            }
            put(d, list_.pages.size() - 1, top, offsets, s == 0);
            cursor = top + inkBottom + 144 * scale;
        }
    }

    void ties() {
        for (const auto& tie : ties_) {
            auto target = anchors_.find(tie.to);
            const auto& from = placed_.at(tie.system);
            if (target == anchors_.end() || target->second.staff != tie.staff || target->second.system < tie.system) {
                Diagnostic d; d.text = TextId::LayoutUnsupported; d.category = TextId::NotationTies; d.part = view_.part;
                d.staff = tie.source.staff; d.measure = tie.source.measure; d.severity = Severity::Warning;
                diagnostics_.push_back(std::move(d));
                continue;
            }
            const auto& to = placed_.at(target->second.system);
            const double y = from.staffTop[tie.staff] + tie.y;
            if (target->second.system == tie.system) {
                Sink sink{&list_.pages[from.page], &list_.primitives};
                drawTie(sink, tie.x, target->second.left - 0.1 * tie.space, y, tie.above, tie.space, tie.source);
            } else {
                Sink start{&list_.pages[from.page], &list_.primitives};
                drawTie(start, tie.x, from.right - 0.5 * tie.space, y, tie.above, tie.space, tie.source);
                Sink end{&list_.pages[to.page], &list_.primitives};
                const double endY = to.staffTop[tie.staff] + target->second.y;
                drawTie(end, to.contentLeft, target->second.left - 0.1 * to.space, endY, tie.above, to.space, tie.source);
            }
        }
        checkpoint();
    }

    void texts() {
        const std::size_t count = list_.pages.size();
        for (const auto& t : view_.texts) {
            const std::size_t first = std::max<std::size_t>(t.firstPage, 1);
            const std::size_t last = t.lastPage == 0 ? count : std::min(t.lastPage, count);
            const double size = t.pointSize * kEvpuPerPoint;
            for (std::size_t p = first; p <= last; ++p) {
                auto& page = list_.pages[p - 1];
                const auto& m = margins_[p - 1];
                std::string value = t.text;
                for (std::size_t at; (at = value.find('\x1F')) != std::string::npos;) value.replace(at, 1, std::to_string(p));
                std::vector<std::string> lines{""};
                for (char c : value) { if (c == '\n' || c == '\r') lines.emplace_back(); else lines.back() += c; }
                const double refLeft = t.fromPageEdge ? 0 : m.left, refRight = t.fromPageEdge ? page.width : page.width - m.right;
                const double refTop = t.verticalFromPageEdge ? 0 : m.top, refBottom = t.verticalFromPageEdge ? page.height : page.height - m.bottom;
                const double lineHeight = size * 1.2, blockHeight = lineHeight * lines.size();
                double y = t.vertical == ViewAlign::Start ? refTop + t.y + size
                         : t.vertical == ViewAlign::Center ? (refTop + refBottom - blockHeight) / 2 + t.y + size
                                                           : refBottom - blockHeight + t.y + size;
                Source source;
                source.kind = ElementKind::PageText; source.part = view_.part;
                for (const auto& line : lines) {
                    const double width = textWidth(line, size);
                    const double x = t.horizontal == ViewAlign::Start ? refLeft + t.x
                                   : t.horizontal == ViewAlign::Center ? (refLeft + refRight - width) / 2 + t.x
                                                                       : refRight - width + t.x;
                    text(page, line, {x, y}, size, source);
                    y += lineHeight;
                }
            }
        }
        checkpoint();
    }

    const ScoreView& view_;
    const FontMetrics& metrics_;
    const LayoutOptions& options_;
    DisplayList& list_;
    const Fonts& fonts_;
    Engraver engraver_;
    std::uint32_t textFont_{};
    std::chrono::steady_clock::time_point start_;
    std::vector<MeasurePlan> plans_;
    std::vector<Diagnostic> diagnostics_;
    std::map<std::pair<EntryId, NoteId>, NoteAnchor> anchors_;
    std::vector<TieStart> ties_;
    std::vector<Placed> placed_;
    std::vector<Margins> margins_;
    std::int64_t overfull_{};
};
}

std::uint64_t LayoutOptions::fingerprint() const {
    std::uint64_t hash = fnv("options");
    hash = fnv(std::to_string(limits.maxPages) + "/" + std::to_string(limits.maxPrimitives) + "/" + std::to_string(deadline.count()), hash);
    return hash;
}

LayoutKey requestKey(const ScoreView& view, const FontMetrics& metrics, const LayoutOptions& options) {
    return {view.token, view.revision, view.part, ScoreView::coverageVersion, options.fingerprint(), fingerprint(resolveFonts(metrics))};
}

Result<std::shared_ptr<const DisplayList>> build(const ScoreView& view, const FontMetrics& metrics, const LayoutOptions& options) {
    auto list = std::make_shared<DisplayList>();
    const auto fonts = resolveFonts(metrics);
    list->key = {view.token, view.revision, view.part, ScoreView::coverageVersion, options.fingerprint(), fingerprint(fonts)};
    try {
        Builder(view, metrics, options, *list, fonts).run();
    } catch (const Cancel&) {
        return std::unexpected(editError(EditErrorCode::Cancelled));
    }
    return std::shared_ptr<const DisplayList>(std::move(list));
}

std::string describe(const Diagnostic& d) {
    using localization::format;
    auto argument = [&](std::size_t i) { return i < d.arguments.size() ? std::string_view(d.arguments[i]) : std::string_view(); };
    std::string message;
    switch (d.text) {
        case TextId::LayoutUnsupported:
            message = format(d.text, {d.count, localization::text(d.category.value_or(TextId::NotationOther))});
            break;
        case TextId::LayoutMissingMusicFont: case TextId::LayoutMissingTextFont:
            message = format(d.text, {argument(0)});
            break;
        case TextId::LayoutMissingGlyph: case TextId::LayoutFontNormalized:
            message = format(d.text, {argument(0), argument(1)});
            break;
        case TextId::LayoutTextStyleUnsupported: case TextId::LayoutOverfull:
            message = format(d.text, {d.count});
            break;
        default: message = std::string(localization::text(d.text));
    }
    if (d.staff && d.measure) return format(TextId::DiagnosticsLocation, {std::int64_t{d.staff}, std::int64_t{d.measure}, std::string_view(message)});
    if (d.measure) return format(TextId::DiagnosticsMeasure, {std::int64_t{d.measure}, std::string_view(message)});
    return message;
}
}
