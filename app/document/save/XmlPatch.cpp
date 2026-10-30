#include "XmlPatch.h"
#include <pugixml.hpp>
#include <algorithm>
#include <charconv>
#include <cctype>
#include <stdexcept>

namespace finalerev::integration {
namespace {
[[noreturn]] void invalid() { throw std::runtime_error("Unsupported or ambiguous XML record layout"); }
bool space(char c) { return c == ' ' || c == '\n' || c == '\r' || c == '\t'; }
int number(std::string_view s) {
    while (!s.empty() && space(s.front())) s.remove_prefix(1);
    while (!s.empty() && space(s.back())) s.remove_suffix(1);
    int value{};
    auto [end, ec] = std::from_chars(s.data(), s.data() + s.size(), value);
    if (ec != std::errc{} || end != s.data() + s.size()) invalid();
    return value;
}
}
XmlPatch::XmlPatch(std::string xml) : xml_(std::move(xml)) { index(); }
void XmlPatch::index() {
    pugi::xml_document parsed;
    if (!parsed.load_buffer(xml_.data(), xml_.size(), pugi::parse_full) ||
        std::string_view(parsed.document_element().name()) != "finale") invalid();
    nodes_.clear();
    std::vector<std::size_t> stack;
    std::size_t p = 0;
    auto skip = [&](std::string_view ending) {
        auto e = xml_.find(ending, p);
        if (e == std::string::npos) invalid();
        p = e + ending.size();
    };
    while ((p = xml_.find('<', p)) != std::string::npos) {
        if (xml_.compare(p, 4, "<!--") == 0) { skip("-->"); continue; }
        if (xml_.compare(p, 9, "<![CDATA[") == 0) { skip("]]>"); continue; }
        if (xml_.compare(p, 2, "<?") == 0) { skip("?>"); continue; }
        if (xml_.compare(p, 2, "<!") == 0) invalid(); // no DTD/entities
        const auto begin = p++;
        const bool closing = xml_[p] == '/';
        if (closing) ++p;
        auto nameStart = p;
        while (p < xml_.size() && !space(xml_[p]) && xml_[p] != '/' && xml_[p] != '>') ++p;
        auto name = xml_.substr(nameStart, p - nameStart);
        if (name.empty()) invalid();
        if (closing) {
            if (stack.empty() || nodes_[stack.back()].name != name) invalid();
            while (p < xml_.size() && space(xml_[p])) ++p;
            if (p == xml_.size() || xml_[p] != '>') invalid();
            auto& n = nodes_[stack.back()];
            n.closing = begin; n.end = ++p;
            stack.pop_back();
            continue;
        }
        Node n; n.name = name; n.begin = begin;
        if (!stack.empty()) n.parent = stack.back();
        while (p < xml_.size()) {
            while (p < xml_.size() && space(xml_[p])) ++p;
            if (p == xml_.size()) invalid();
            if (xml_[p] == '/' || xml_[p] == '>') break;
            auto keyStart = p;
            while (p < xml_.size() && !space(xml_[p]) && xml_[p] != '=') ++p;
            auto key = xml_.substr(keyStart, p - keyStart);
            while (p < xml_.size() && space(xml_[p])) ++p;
            if (p == xml_.size() || xml_[p++] != '=') invalid();
            while (p < xml_.size() && space(xml_[p])) ++p;
            if (p == xml_.size() || (xml_[p] != '\'' && xml_[p] != '"')) invalid();
            const char quote = xml_[p++];
            auto start = p;
            p = xml_.find(quote, p);
            if (p == std::string::npos) invalid();
            if (!n.attributes.emplace(key, Attribute{xml_.substr(start, p - start), start, p}).second) invalid();
            ++p;
        }
        n.empty = xml_[p] == '/';
        if (n.empty) ++p;
        if (p == xml_.size() || xml_[p] != '>') invalid();
        n.content = ++p;
        if (n.empty) { n.closing = p - 2; n.end = p; }
        auto i = nodes_.size();
        nodes_.push_back(std::move(n));
        if (nodes_[i].parent) nodes_[*nodes_[i].parent].children.push_back(i);
        if (!nodes_[i].empty) stack.push_back(i);
    }
    if (!stack.empty() || nodes_.empty()) invalid();
}
std::optional<std::size_t> XmlPatch::child(std::size_t parent, std::string_view name) const {
    std::optional<std::size_t> result;
    for (auto i : node(parent).children) if (node(i).name == name) {
        if (result) invalid();
        result = i;
    }
    return result;
}
std::optional<std::size_t> XmlPatch::record(std::string_view section, std::string_view name,
                                         const std::map<std::string, int>& keys) const {
    auto s = child(0, section);
    if (!s) return {};
    std::optional<std::size_t> result;
    for (auto i : node(*s).children) {
        if (node(i).name != name) continue;
        bool match = true;
        for (const auto& [key, expected] : keys) {
            const auto a = node(i).attributes.find(key);
            const int actual = a == node(i).attributes.end() ? 0 : number(a->second.value);
            if (actual != expected) { match = false; break; }
        }
        if (match) { if (result) invalid(); result = i; }
    }
    return result;
}
std::string XmlPatch::attribute(std::size_t i, std::string_view name, std::string fallback) const {
    auto it = node(i).attributes.find(std::string(name));
    return it == node(i).attributes.end() ? fallback : it->second.value;
}
int XmlPatch::integer(std::size_t i, std::string_view name, int fallback) const {
    auto c = child(i, name);
    if (!c) return fallback;
    const auto& n = node(*c);
    if (n.empty || !n.children.empty()) invalid();
    return number(std::string_view(xml_).substr(n.content, n.closing - n.content));
}
std::string XmlPatch::fragment(std::size_t i) const { const auto& n = node(i); return xml_.substr(n.begin, n.end - n.begin); }
void XmlPatch::replace(std::size_t begin, std::size_t end, std::string_view value) {
    auto candidate = xml_; candidate.replace(begin, end - begin, value);
    XmlPatch checked(std::move(candidate));
    *this = std::move(checked);
}
void XmlPatch::scalar(std::size_t i, std::string_view name, int value) {
    auto c = child(i, name);
    const auto text = std::to_string(value);
    if (c) {
        const auto n = node(*c);
        (void)integer(i, name); // reject nested/ambiguous/nonliteral existing fields
        replace(n.content, n.closing, text);
    } else insert(i, "<" + std::string(name) + ">" + text + "</" + std::string(name) + ">");
}
void XmlPatch::flag(std::size_t i, std::string_view name, bool value) {
    auto c = child(i, name);
    if (c && !value) erase(*c);
    else if (!c && value) insert(i, "<" + std::string(name) + "/>");
}
void XmlPatch::attribute(std::size_t i, std::string_view name, int value) {
    const auto n = node(i);
    auto it = n.attributes.find(std::string(name));
    if (it == n.attributes.end()) invalid();
    (void)number(it->second.value);
    replace(it->second.begin, it->second.end, std::to_string(value));
}
void XmlPatch::erase(std::size_t i) {
    const auto n = node(i);
    auto begin = n.begin;
    // Own only indentation on the element's line; leave preceding comments intact.
    while (begin && (xml_[begin - 1] == ' ' || xml_[begin - 1] == '\t')) --begin;
    if (begin && xml_[begin - 1] == '\n') --begin;
    else begin = n.begin;
    replace(begin, n.end, "");
}
void XmlPatch::insert(std::size_t parent, std::string text, std::optional<std::size_t> before) {
    const auto n = node(parent);
    if (before && node(*before).parent != parent) invalid();
    std::string indent = "  ";
    if (!n.children.empty()) {
        auto p = node(n.children.front()).begin;
        auto line = xml_.rfind('\n', p);
        if (line != std::string::npos && std::all_of(xml_.begin() + line + 1, xml_.begin() + p, space))
            indent = xml_.substr(line + 1, p - line - 1);
    }
    std::string formatted = "\n" + indent;
    for (char c : text) { formatted += c; if (c == '\n') formatted += indent; }
    if (n.empty) replace(n.closing, n.end, ">" + formatted + "\n</" + n.name + ">");
    else {
        auto p = before ? node(*before).begin : n.closing;
        replace(p, p, formatted + "\n");
    }
}
bool XmlPatch::lineSeparatedRecords() const {
    for (std::string_view section : {"entries", "others", "details"}) {
        auto s = child(0, section);
        if (!s) continue;
        for (auto i : node(*s).children) {
            auto p = node(i).begin;
            while (p && (xml_[p - 1] == ' ' || xml_[p - 1] == '\t' || xml_[p - 1] == '\r')) --p;
            if (!p || xml_[p - 1] != '\n') return false;
        }
    }
    return true;
}
}
