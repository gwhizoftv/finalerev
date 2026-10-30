#include "save/XmlPatch.h"
#include <algorithm>
#include <charconv>
#include <cstdint>

namespace finalerev::integration {
namespace {
constexpr auto npos = std::string_view::npos;
constexpr std::string_view IdentityAttributes[] = {"part", "cmper", "cmper1", "cmper2", "entnum", "inci"};
// Ordering for insertion: native keys first, part last so overrides follow the score record.
constexpr std::string_view OrderAttributes[] = {"cmper", "cmper1", "cmper2", "entnum", "inci", "part"};

bool space(char c) { return c == ' ' || c == '\t' || c == '\n' || c == '\r'; }

struct Tag {
    std::string name;
    std::vector<std::pair<std::string, std::string>> attributes;
    bool closing = false, selfClosing = false;
    std::size_t begin = 0, after = 0;
};

struct Scanner {
    std::string_view s;
    std::size_t p = 0;
    // Consumes a comment, processing instruction or CDATA section at p.
    bool special() {
        auto skip = [&](std::string_view open, std::string_view close) {
            if (s.compare(p, open.size(), open) != 0) return false;
            const auto end = s.find(close, p + open.size());
            if (end == npos) throw XmlError("unterminated markup");
            p = end + close.size();
            return true;
        };
        if (skip("<!--", "-->") || skip("<?", "?>") || skip("<![CDATA[", "]]>")) return true;
        if (s.compare(p, 2, "<!") == 0) throw XmlError("DTDs and declarations are unsupported");
        return false;
    }
    std::string name() {
        const auto start = p;
        while (p < s.size() && !space(s[p]) && s[p] != '>' && s[p] != '/' && s[p] != '=') ++p;
        if (p == start) throw XmlError("missing XML name");
        return std::string(s.substr(start, p - start));
    }
    void spaces() { while (p < s.size() && space(s[p])) ++p; }
    Tag tag() {
        Tag t;
        t.begin = p++;
        if (p < s.size() && s[p] == '/') {
            ++p;
            t.closing = true;
            t.name = name();
            spaces();
            if (p >= s.size() || s[p] != '>') throw XmlError("malformed end tag");
            t.after = ++p;
            return t;
        }
        t.name = name();
        for (;;) {
            spaces();
            if (p >= s.size()) throw XmlError("unterminated tag");
            if (s[p] == '>') { t.after = ++p; return t; }
            if (s[p] == '/') {
                if (p + 1 >= s.size() || s[p + 1] != '>') throw XmlError("malformed empty tag");
                t.selfClosing = true;
                t.after = p += 2;
                return t;
            }
            auto key = name();
            spaces();
            if (p >= s.size() || s[p] != '=') throw XmlError("attribute without value");
            ++p;
            spaces();
            if (p >= s.size() || (s[p] != '"' && s[p] != '\'')) throw XmlError("unquoted attribute");
            const char quote = s[p++];
            const auto end = s.find(quote, p);
            if (end == npos) throw XmlError("unterminated attribute");
            const auto value = s.substr(p, end - p);
            if (value.find('<') != npos) throw XmlError("'<' in attribute value");
            for (const auto& [existing, ignored] : t.attributes)
                if (existing == key) throw XmlError("duplicate attribute");
            t.attributes.emplace_back(std::move(key), std::string(value));
            p = end + 1;
        }
    }
    // Advances to the next '<' that starts an element tag, skipping text and specials.
    bool next() {
        for (;;) {
            const auto lt = s.find('<', p);
            if (lt == npos) { p = s.size(); return false; }
            p = lt;
            if (!special()) return true;
        }
    }
};

XmlNode node(Scanner& sc) {
    auto t = sc.tag();
    if (t.closing) throw XmlError("unexpected end tag");
    XmlNode n;
    n.name = std::move(t.name);
    n.attributes = std::move(t.attributes);
    n.begin = t.begin;
    if (t.selfClosing) {
        n.selfClosing = true;
        n.end = n.contentBegin = n.contentEnd = t.after;
        return n;
    }
    n.contentBegin = t.after;
    for (;;) {
        if (!sc.next()) throw XmlError("unclosed element " + n.name);
        if (sc.s.compare(sc.p, 2, "</") == 0) {
            n.contentEnd = sc.p;
            const auto close = sc.tag();
            if (close.name != n.name) throw XmlError("mismatched end tag " + close.name);
            n.end = close.after;
            return n;
        }
        n.children.push_back(node(sc));
    }
}

std::size_t leadOf(std::string_view text, std::size_t begin) {
    while (begin > 0 && space(text[begin - 1])) --begin;
    return begin;
}
std::string indentBefore(std::string_view text, std::size_t begin) {
    const auto lead = leadOf(text, begin);
    const auto ws = text.substr(lead, begin - lead);
    const auto newline = ws.rfind('\n');
    return std::string(newline == npos ? ws : ws.substr(newline + 1));
}

std::vector<std::pair<std::string, std::string>> keyAttributes(std::string_view key) {
    std::vector<std::pair<std::string, std::string>> result;
    for (auto at = key.find(' '); at != npos;) {
        const auto next = key.find(' ', at + 1);
        const auto token = key.substr(at + 1, (next == npos ? key.size() : next) - at - 1);
        const auto eq = token.find('=');
        if (eq != npos) result.emplace_back(token.substr(0, eq), token.substr(eq + 1));
        at = next;
    }
    return result;
}
std::vector<long long> orderTuple(const std::vector<std::pair<std::string, std::string>>& attributes) {
    std::vector<long long> tuple;
    for (const auto name : OrderAttributes) {
        long long value = 0;
        for (const auto& [key, text] : attributes) {
            if (key != name) continue;
            const auto result = std::from_chars(text.data(), text.data() + text.size(), value);
            if (result.ec != std::errc() || result.ptr != text.data() + text.size()) throw XmlError("non-numeric key " + key);
        }
        tuple.push_back(value);
    }
    return tuple;
}
}

std::optional<std::string_view> XmlNode::attribute(std::string_view key) const {
    for (const auto& [name, value] : attributes) if (name == key) return std::string_view(value);
    return std::nullopt;
}

XmlNode parseElement(std::string_view text) {
    Scanner sc{text};
    if (text.empty() || text.front() != '<') throw XmlError("record must start with an element");
    auto root = node(sc);
    if (sc.p != text.size()) throw XmlError("content after record");
    return root;
}

std::string recordKey(std::string_view section, std::string_view node,
    const std::vector<std::pair<std::string, std::string>>& attributes) {
    std::string key = std::string(section) + "/" + std::string(node);
    for (const auto name : IdentityAttributes) {
        for (const auto& [attribute, value] : attributes) {
            if (attribute != name || (name == "part" && value == "0")) continue;
            key += " " + attribute + "=" + value;
        }
    }
    return key;
}

RecordIndex::RecordIndex(std::string_view xml) {
    Scanner sc{xml};
    struct Open { std::string name; std::size_t begin, contentBegin; std::vector<std::pair<std::string, std::string>> attributes; };
    std::vector<Open> stack;
    bool rootSeen = false;
    while (sc.next()) {
        auto t = sc.tag();
        if (t.closing) {
            if (stack.empty() || stack.back().name != t.name) throw XmlError("mismatched end tag " + t.name);
            auto open = std::move(stack.back());
            stack.pop_back();
            if (stack.size() == 2) {
                records_.push_back({recordKey(stack[1].name, open.name, open.attributes), stack[1].name, open.name,
                    leadOf(xml, open.begin), open.begin, t.after});
            } else if (stack.size() == 1) {
                sections_.push_back({open.name, open.begin, t.after, open.contentBegin, t.begin, false});
            }
            continue;
        }
        if (stack.empty()) {
            if (rootSeen) throw XmlError("more than one root element");
            rootSeen = true;
        }
        if (t.selfClosing) {
            if (stack.size() == 2)
                records_.push_back({recordKey(stack[1].name, t.name, t.attributes), stack[1].name, t.name,
                    leadOf(xml, t.begin), t.begin, t.after});
            else if (stack.size() == 1)
                sections_.push_back({t.name, t.begin, t.after, t.after, t.after, true});
            else if (stack.empty()) throw XmlError("empty root element");
            continue;
        }
        stack.push_back({std::move(t.name), t.begin, t.after, std::move(t.attributes)});
    }
    if (!stack.empty() || !rootSeen) throw XmlError("unbalanced document");
    for (std::size_t i = 0; i < records_.size(); ++i) {
        auto [it, inserted] = byKey_.emplace(records_[i].key, i);
        if (!inserted) ++duplicates_[records_[i].key];
    }
}

const RecordSpan* RecordIndex::find(std::string_view key) const {
    const auto it = byKey_.find(key);
    return it == byKey_.end() ? nullptr : &records_[it->second];
}
bool RecordIndex::ambiguous(std::string_view key) const { return duplicates_.find(key) != duplicates_.end(); }
const SectionSpan* RecordIndex::section(std::string_view name) const {
    const SectionSpan* found = nullptr;
    for (const auto& s : sections_) {
        if (s.name != name) continue;
        if (found) throw XmlError("duplicate section " + std::string(name));
        found = &s;
    }
    return found;
}

namespace {
// Where a new record goes and the whitespace that precedes it.
struct Placement { std::size_t position; std::string prefix; std::string suffix; std::size_t replaceEnd; };
Placement place(std::string_view xml, const RecordIndex& index, std::string_view section, std::string_view node, std::string_view key) {
    const auto wanted = orderTuple(keyAttributes(key));
    const RecordSpan* before = nullptr;
    const RecordSpan* after = nullptr;
    const RecordSpan* last = nullptr;
    for (const auto& r : index.records()) {
        if (r.section != section) continue;
        last = &r;
        if (r.node != node) continue;
        if (orderTuple(keyAttributes(r.key)) < wanted) before = &r;
        else if (!after) after = &r;
    }
    auto ws = [&](const RecordSpan& r) { return std::string(xml.substr(r.lead, r.begin - r.lead)); };
    if (before) return {before->end, ws(*before), {}, before->end};
    if (after) return {after->lead, ws(*after), {}, after->lead};
    const auto* s = index.section(section);
    if (!s) throw XmlError("missing section " + std::string(section));
    const auto sectionIndent = indentBefore(xml, s->begin);
    if (last) return {last->end, ws(*last), {}, last->end};
    if (s->selfClosing) {
        // <entries/> becomes <entries> + record + </entries>.
        return {s->begin, "<" + std::string(section) + ">\n" + sectionIndent + "  ",
            "\n" + sectionIndent + "</" + std::string(section) + ">", s->end};
    }
    return {s->contentBegin, "\n" + sectionIndent + "  ", {}, s->contentBegin};
}
}

RecordPosition recordPosition(std::string_view xml, std::string_view key) {
    const RecordIndex index(xml);
    const auto& records = index.records();
    for (std::size_t i = 0; i < records.size(); ++i) {
        if (records[i].key != key) continue;
        RecordPosition position{std::string(xml.substr(records[i].lead, records[i].begin - records[i].lead)), {}, {}};
        if (i + 1 < records.size() && records[i + 1].section == records[i].section) position.next = records[i + 1].key;
        if (i > 0 && records[i - 1].section == records[i].section) position.previous = records[i - 1].key;
        return position;
    }
    throw XmlError("record is absent " + std::string(key));
}

std::string putRecord(std::string_view xml, std::string_view section, std::string_view node, std::string_view key,
    const std::optional<std::string>& expected, const std::optional<std::string>& replacement, const RecordPosition* position) {
    const RecordIndex index(xml);
    if (index.ambiguous(key)) throw XmlError("ambiguous record identity " + std::string(key));
    const auto* record = index.find(key);
    std::string result;
    if (record) {
        if (!expected || xml.substr(record->begin, record->end - record->begin) != *expected)
            throw XmlError("stale record " + std::string(key));
        if (replacement) {
            result.reserve(xml.size() + replacement->size());
            result.append(xml.substr(0, record->begin)).append(*replacement).append(xml.substr(record->end));
        } else {
            result.append(xml.substr(0, record->lead)).append(xml.substr(record->end));
        }
        return result;
    }
    if (expected) throw XmlError("stale record " + std::string(key));
    if (!replacement) throw XmlError("record to remove is absent " + std::string(key));
    if (position) {
        // Restore between the recorded neighbours, with the recorded whitespace.
        const RecordSpan* next = position->next && !index.ambiguous(*position->next) ? index.find(*position->next) : nullptr;
        const RecordSpan* previous = position->previous && !index.ambiguous(*position->previous) ? index.find(*position->previous) : nullptr;
        if (next || previous) {
            const auto at = next ? next->lead : previous->end;
            result.reserve(xml.size() + position->lead.size() + replacement->size());
            result.append(xml.substr(0, at)).append(position->lead).append(*replacement).append(xml.substr(at));
            return result;
        }
    }
    const auto at = place(xml, index, section, node, key);
    result.reserve(xml.size() + replacement->size() + 64);
    result.append(xml.substr(0, at.position)).append(at.prefix).append(*replacement).append(at.suffix)
        .append(xml.substr(at.replaceEnd));
    return result;
}

std::string recordIndent(std::string_view xml, std::string_view section, std::string_view node) {
    const RecordIndex index(xml);
    const auto at = place(xml, index, section, node, recordKey(section, node, {}));
    const auto newline = at.prefix.rfind('\n');
    return newline == npos ? at.prefix : at.prefix.substr(newline + 1);
}

RecordText::RecordText(std::string text, std::vector<std::string_view> order)
    : text_(std::move(text)), order_(std::move(order)), root_(parseElement(text_)) {}

void RecordText::reparse() { root_ = parseElement(text_); }

std::size_t RecordText::orderOf(std::string_view name) const {
    const auto it = std::find(order_.begin(), order_.end(), name);
    return it == order_.end() ? order_.size() : std::size_t(it - order_.begin());
}

std::string RecordText::childIndent() const {
    if (!root_.children.empty()) return indentBefore(text_, root_.children.front().begin);
    const auto close = indentBefore(text_, root_.contentEnd);
    return (root_.selfClosing || close.empty() ? std::string("    ") : close) + "  ";
}

std::optional<std::string> RecordText::value(std::string_view child) const {
    for (const auto& c : root_.children) {
        if (c.name != child) continue;
        auto v = std::string_view(text_).substr(c.contentBegin, c.contentEnd - c.contentBegin);
        while (!v.empty() && space(v.front())) v.remove_prefix(1);
        while (!v.empty() && space(v.back())) v.remove_suffix(1);
        return std::string(v);
    }
    return std::nullopt;
}

bool RecordText::has(std::string_view child) const {
    return std::any_of(root_.children.begin(), root_.children.end(), [&](const auto& c) { return c.name == child; });
}

void RecordText::insertAt(std::size_t position, std::string_view element) {
    // position is a child index; elements are separated like existing siblings.
    const auto& children = root_.children;
    const auto indent = childIndent();
    if (children.empty()) {
        const auto rootIndent = indent.size() >= 2 ? indent.substr(0, indent.size() - 2) : std::string();
        if (root_.selfClosing) {
            const auto open = text_.substr(0, text_.size() - 2);  // drop "/>"
            auto trimmed = open;
            while (!trimmed.empty() && space(trimmed.back())) trimmed.pop_back();
            text_ = trimmed + ">\n" + indent + std::string(element) + "\n" + rootIndent + "</" + root_.name + ">";
        } else {
            text_ = text_.substr(0, root_.contentBegin) + "\n" + indent + std::string(element) + "\n" + rootIndent +
                text_.substr(root_.contentEnd);
        }
    } else if (position < children.size()) {
        const auto& next = children[position];
        const auto lead = leadOf(text_, next.begin);
        const auto ws = text_.substr(lead, next.begin - lead);
        text_.insert(next.begin, std::string(element) + ws);
    } else {
        const auto& last = children.back();
        const auto lead = leadOf(text_, last.begin);
        text_.insert(last.end, text_.substr(lead, last.begin - lead) + std::string(element));
    }
    reparse();
}

void RecordText::removeNode(const XmlNode& n) {
    const auto lead = leadOf(text_, n.begin);
    text_.erase(lead, n.end - lead);
    reparse();
}

void RecordText::setValue(std::string_view child, std::string_view value) {
    for (const auto& c : root_.children) {
        if (c.name != child) continue;
        if (c.selfClosing) text_.replace(c.begin, c.end - c.begin, "<" + c.name + ">" + std::string(value) + "</" + c.name + ">");
        else text_.replace(c.contentBegin, c.contentEnd - c.contentBegin, value);
        reparse();
        return;
    }
    const auto rank = orderOf(child);
    std::size_t position = root_.children.size();
    for (std::size_t i = 0; i < root_.children.size(); ++i)
        if (orderOf(root_.children[i].name) > rank) { position = i; break; }
    insertAt(position, "<" + std::string(child) + ">" + std::string(value) + "</" + std::string(child) + ">");
}

void RecordText::setFlag(std::string_view child, bool on) {
    if (on) {
        if (has(child)) return;
        const auto rank = orderOf(child);
        std::size_t position = root_.children.size();
        for (std::size_t i = 0; i < root_.children.size(); ++i)
            if (orderOf(root_.children[i].name) > rank) { position = i; break; }
        insertAt(position, "<" + std::string(child) + "/>");
        return;
    }
    for (;;) {
        const auto it = std::find_if(root_.children.begin(), root_.children.end(), [&](const auto& c) { return c.name == child; });
        if (it == root_.children.end()) return;
        removeNode(*it);
    }
}

void RecordText::setAttribute(std::string_view name, std::string_view value) {
    // Attributes are in the start tag [begin, first '>'); values contain no '<' or quotes of their kind.
    const auto tagEnd = root_.selfClosing ? root_.end : root_.contentBegin;
    for (std::size_t at = text_.find(std::string(name) + "=", 0); at != std::string::npos && at < tagEnd;
         at = text_.find(std::string(name) + "=", at + 1)) {
        if (at == 0 || !space(text_[at - 1])) continue;
        const auto quoteAt = at + name.size() + 1;
        const char quote = text_[quoteAt];
        const auto close = text_.find(quote, quoteAt + 1);
        text_.replace(quoteAt + 1, close - quoteAt - 1, value);
        reparse();
        return;
    }
    throw XmlError("missing attribute " + std::string(name));
}

std::optional<std::string> RecordText::keyedChild(std::string_view name, std::string_view key, std::string_view id) const {
    for (const auto& c : root_.children)
        if (c.name == name && c.attribute(key) == id) return text_.substr(c.begin, c.end - c.begin);
    return std::nullopt;
}

void RecordText::replaceKeyedChild(std::string_view name, std::string_view key, std::string_view id,
    const std::optional<std::string>& replacement) {
    for (const auto& c : root_.children) {
        if (c.name != name || c.attribute(key) != id) continue;
        if (replacement) { text_.replace(c.begin, c.end - c.begin, *replacement); reparse(); }
        else removeNode(c);
        return;
    }
    throw XmlError("missing child " + std::string(name) + " " + std::string(id));
}

void RecordText::insertChild(std::string_view name, std::size_t before, std::string_view element) {
    std::size_t seen = 0;
    std::optional<std::size_t> lastNamed;
    for (std::size_t i = 0; i < root_.children.size(); ++i) {
        if (root_.children[i].name != name) continue;
        if (seen++ == before) { insertAt(i, element); return; }
        lastNamed = i;
    }
    if (lastNamed) { insertAt(*lastNamed + 1, element); return; }
    const auto rank = orderOf(name);
    std::size_t position = root_.children.size();
    for (std::size_t i = 0; i < root_.children.size(); ++i)
        if (orderOf(root_.children[i].name) > rank) { position = i; break; }
    insertAt(position, element);
}
}
