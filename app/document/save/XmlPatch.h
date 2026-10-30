#pragma once
#include <cstddef>
#include <map>
#include <optional>
#include <stdexcept>
#include <string>
#include <string_view>
#include <utility>
#include <vector>

// Lossless lexical access to EnigmaXML records. Records are the elements one
// level below <others>, <details>, <entries> (and the other root sections),
// identified by their native key attributes, never by position. Untouched bytes
// are never rewritten; edits splice whole records or single child values.
namespace finalerev::integration {
struct XmlError : std::runtime_error {
    using std::runtime_error::runtime_error;
};

struct XmlNode {
    std::string name;
    std::vector<std::pair<std::string, std::string>> attributes; // raw values
    std::size_t begin = 0, end = 0;            // whole element
    std::size_t contentBegin = 0, contentEnd = 0;
    bool selfClosing = false;
    std::vector<XmlNode> children;
    std::optional<std::string_view> attribute(std::string_view key) const;
};
// Parses exactly one element; rejects DTDs, unbalanced tags and trailing content.
XmlNode parseElement(std::string_view text);

struct RecordSpan {
    std::string key;     // section/node plus identity attributes
    std::string section;
    std::string node;
    std::size_t lead = 0;  // start of the whitespace run before the record
    std::size_t begin = 0, end = 0;
};
struct SectionSpan {
    std::string name;
    std::size_t begin = 0, end = 0;
    std::size_t contentBegin = 0, closeBegin = 0; // closeBegin = start of </name>
    bool selfClosing = false;
};

// Identity attributes in key order. `shared` and other attributes are content.
std::string recordKey(std::string_view section, std::string_view node,
    const std::vector<std::pair<std::string, std::string>>& attributes);

class RecordIndex {
public:
    explicit RecordIndex(std::string_view xml);
    const RecordSpan* find(std::string_view key) const;  // nullptr when absent
    bool ambiguous(std::string_view key) const;           // duplicate identity
    const std::vector<RecordSpan>& records() const { return records_; }
    const SectionSpan* section(std::string_view name) const;
private:
    std::vector<RecordSpan> records_;
    std::map<std::string, std::size_t, std::less<>> byKey_;
    std::map<std::string, int, std::less<>> duplicates_;
    std::vector<SectionSpan> sections_;
};

// Where a record sat: its leading whitespace and its neighbours in the section.
// Recorded when a record is removed so that restoring it is byte-exact.
struct RecordPosition {
    std::string lead;
    std::optional<std::string> next, previous;
};
RecordPosition recordPosition(std::string_view xml, std::string_view key);

// Replaces, inserts or removes one record. `expected` must equal the current
// bytes (absent = the record must not exist). A restored record returns to its
// recorded position. A new record goes after the nearest same-node record with
// a smaller key, copying its leading whitespace; without such a sibling it goes
// at the end of the section. Throws XmlError.
std::string putRecord(std::string_view xml, std::string_view section, std::string_view node,
    std::string_view key, const std::optional<std::string>& expected, const std::optional<std::string>& replacement,
    const RecordPosition* position = nullptr);
// Indentation (spaces) that putRecord would give a new record in `section`.
std::string recordIndent(std::string_view xml, std::string_view section, std::string_view node);

// Minimal single-record editor: value and flag children, keyed child elements.
// New children are placed by `order` (canonical Finale/musx field order) and
// indented like their siblings; unknown children and attributes are untouched.
class RecordText {
public:
    RecordText(std::string text, std::vector<std::string_view> order);
    const std::string& text() const { return text_; }
    const XmlNode& root() const { return root_; }
    std::optional<std::string> value(std::string_view child) const;
    bool has(std::string_view child) const;
    void setValue(std::string_view child, std::string_view value);
    void setFlag(std::string_view child, bool on);
    void setAttribute(std::string_view name, std::string_view value); // existing attribute only
    // Child element `name` whose attribute `key` equals `id` (e.g. note id).
    std::optional<std::string> keyedChild(std::string_view name, std::string_view key, std::string_view id) const;
    void replaceKeyedChild(std::string_view name, std::string_view key, std::string_view id,
        const std::optional<std::string>& replacement);
    // Inserts a complete child element before child index `before` among
    // children named `name`, or after the last child when out of range.
    void insertChild(std::string_view name, std::size_t before, std::string_view element);
    std::string childIndent() const;
private:
    void reparse();
    void insertAt(std::size_t position, std::string_view element);
    void removeNode(const XmlNode& node);
    std::size_t orderOf(std::string_view name) const;
    std::string text_;
    std::vector<std::string_view> order_;
    XmlNode root_;
};
}
