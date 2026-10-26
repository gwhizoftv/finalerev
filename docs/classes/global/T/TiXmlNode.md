# `TiXmlNode`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 18, destructor 3, constructor 1 |
| Origin | [TinyXML](../../../THIRD-PARTY.md#tinyxml) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 96 bytes (at most) | `operator new(96)` before its constructor (smallest of 96, 168: larger ones allocate derived objects) |
| Polymorphic | yes: vtable `0x1028ed038`, 19 slots in its first group | decoded vtable |
| Base classes | `TiXmlBase` (public) | typeinfo |
| Functions | 20 in 2 file ranges | [287](../../../source-files/287-FRETEDITDLG.CPP.md) (19), [429](../../../source-files/429-JuceAudioRecorder.cpp.md) (1) |
| Declared in the header | 20 functions; 0 commented out with a reason | |
| Fields | 6 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0018` | 8 | read 8×3 | 2 | `int64_t` **slot** | `field_0x0018` **slot** | observed accesses |
| `0x0020` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x0020` **slot** | observed accesses |
| `0x0028` | 8 | read 8×2; write 16×1 | 3 | `int64_t` **slot** | `field_0x0028` **slot** | observed accesses |
| `0x0030` | 8 | read 8×1; write 8×1 | 1 | `int64_t` **slot** | `field_0x0030` **slot** | observed accesses |
| `0x0038` | 8 | read 8×1; write 16×1 | 2 | `int64_t` **slot** | `field_0x0038` **slot** | observed accesses |
| `0x0048` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0048` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `TiXmlNode::~TiXmlNode()` | [287](../../../source-files/287-FRETEDITDLG.CPP.md) |
| 1 | function `TiXmlNode::~TiXmlNode()` | [287](../../../source-files/287-FRETEDITDLG.CPP.md) |
| 2 | external `___cxa_pure_virtual` |  |
| 3 | external `___cxa_pure_virtual` |  |
| 4 | function `DialogControllerBase::beginEdit()` | [287](../../../source-files/287-FRETEDITDLG.CPP.md) |
| 5 | function `DialogControllerBase::beginEdit()` | [287](../../../source-files/287-FRETEDITDLG.CPP.md) |
| 6 | function `DialogControllerBase::beginEdit()` | [287](../../../source-files/287-FRETEDITDLG.CPP.md) |
| 7 | function `DialogControllerBase::beginEdit()` | [287](../../../source-files/287-FRETEDITDLG.CPP.md) |
| 8 | function `DialogControllerBase::beginEdit()` | [287](../../../source-files/287-FRETEDITDLG.CPP.md) |
| 9 | function `DialogControllerBase::beginEdit()` | [287](../../../source-files/287-FRETEDITDLG.CPP.md) |
| 10 | function `DialogControllerBase::beginEdit()` | [287](../../../source-files/287-FRETEDITDLG.CPP.md) |
| 11 | function `DialogControllerBase::beginEdit()` | [287](../../../source-files/287-FRETEDITDLG.CPP.md) |
| 12 | function `DialogControllerBase::beginEdit()` | [287](../../../source-files/287-FRETEDITDLG.CPP.md) |
| 13 | function `DialogControllerBase::beginEdit()` | [287](../../../source-files/287-FRETEDITDLG.CPP.md) |
| 14 | function `DialogControllerBase::beginEdit()` | [287](../../../source-files/287-FRETEDITDLG.CPP.md) |
| 15 | function `DialogControllerBase::beginEdit()` | [287](../../../source-files/287-FRETEDITDLG.CPP.md) |
| 16 | external `___cxa_pure_virtual` |  |
| 17 | external `___cxa_pure_virtual` |  |
| 18 | external `___cxa_pure_virtual` |  |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1004dd29c` | `TiXmlNode::TiXmlNode(TiXmlNode::NodeType)` | constructor | none | `a1` **slots** | [287](../../../source-files/287-FRETEDITDLG.CPP.md) | [TinyXML](../../../THIRD-PARTY.md#tinyxml) | `tinyxml-corroborated-definition` |
| `0x1004dd2cc` | `TiXmlNode::~TiXmlNode()` | destructor | none | none | [287](../../../source-files/287-FRETEDITDLG.CPP.md) | [TinyXML](../../../THIRD-PARTY.md#tinyxml) | `tinyxml-corroborated-definition` |
| `0x1004dd330` | `TiXmlNode::LinkEndChild(TiXmlNode*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [287](../../../source-files/287-FRETEDITDLG.CPP.md) | [TinyXML](../../../THIRD-PARTY.md#tinyxml) | `tinyxml-corroborated-definition` |
| `0x1004dd418` | `TiXmlNode::FirstChild(char const*) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [287](../../../source-files/287-FRETEDITDLG.CPP.md) | [TinyXML](../../../THIRD-PARTY.md#tinyxml) | `tinyxml-corroborated-definition` |
| `0x1004dd464` | `TiXmlNode::IterateChildren(char const*, TiXmlNode const*) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [287](../../../source-files/287-FRETEDITDLG.CPP.md) | [TinyXML](../../../THIRD-PARTY.md#tinyxml) | `tinyxml-corroborated-definition` |
| `0x1004dd648` | `TiXmlNode::FirstChildElement(char const*) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [287](../../../source-files/287-FRETEDITDLG.CPP.md) | [TinyXML](../../../THIRD-PARTY.md#tinyxml) | `tinyxml-corroborated-definition` |
| `0x1004dd6c8` | `TiXmlNode::GetDocument() const` | method | `unknown_return_t` **slot** | none | [287](../../../source-files/287-FRETEDITDLG.CPP.md) | [TinyXML](../../../THIRD-PARTY.md#tinyxml) | `tinyxml-corroborated-definition` |
| `0x1004df348` | `TiXmlNode::ToComment()` | method | `unknown_return_t` **slot** | none | [287](../../../source-files/287-FRETEDITDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce), [TinyXML](../../../THIRD-PARTY.md#tinyxml) | `juce-corroborated-definition; tinyxml-corroborated-definition; range-inference:287; folded/shared-origins` |
| `0x1004df348` | `TiXmlNode::ToComment() const` | method | `unknown_return_t` **slot** | none | [287](../../../source-files/287-FRETEDITDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce), [TinyXML](../../../THIRD-PARTY.md#tinyxml) | `juce-corroborated-definition; tinyxml-corroborated-definition; range-inference:287; folded/shared-origins` |
| `0x1004df348` | `TiXmlNode::ToDeclaration()` | method | `unknown_return_t` **slot** | none | [287](../../../source-files/287-FRETEDITDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce), [TinyXML](../../../THIRD-PARTY.md#tinyxml) | `juce-corroborated-definition; tinyxml-corroborated-definition; range-inference:287; folded/shared-origins` |
| `0x1004df348` | `TiXmlNode::ToDeclaration() const` | method | `unknown_return_t` **slot** | none | [287](../../../source-files/287-FRETEDITDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce), [TinyXML](../../../THIRD-PARTY.md#tinyxml) | `juce-corroborated-definition; tinyxml-corroborated-definition; range-inference:287; folded/shared-origins` |
| `0x1004df348` | `TiXmlNode::ToDocument()` | method | `unknown_return_t` **slot** | none | [287](../../../source-files/287-FRETEDITDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce), [TinyXML](../../../THIRD-PARTY.md#tinyxml) | `juce-corroborated-definition; tinyxml-corroborated-definition; range-inference:287; folded/shared-origins` |
| `0x1004df348` | `TiXmlNode::ToDocument() const` | method | `unknown_return_t` **slot** | none | [287](../../../source-files/287-FRETEDITDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce), [TinyXML](../../../THIRD-PARTY.md#tinyxml) | `juce-corroborated-definition; tinyxml-corroborated-definition; range-inference:287; folded/shared-origins` |
| `0x1004df348` | `TiXmlNode::ToElement()` | method | `unknown_return_t` **slot** | none | [287](../../../source-files/287-FRETEDITDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce), [TinyXML](../../../THIRD-PARTY.md#tinyxml) | `juce-corroborated-definition; tinyxml-corroborated-definition; range-inference:287; folded/shared-origins` |
| `0x1004df348` | `TiXmlNode::ToElement() const` | method | `unknown_return_t` **slot** | none | [287](../../../source-files/287-FRETEDITDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce), [TinyXML](../../../THIRD-PARTY.md#tinyxml) | `juce-corroborated-definition; tinyxml-corroborated-definition; range-inference:287; folded/shared-origins` |
| `0x1004df348` | `TiXmlNode::ToText()` | method | `unknown_return_t` **slot** | none | [287](../../../source-files/287-FRETEDITDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce), [TinyXML](../../../THIRD-PARTY.md#tinyxml) | `juce-corroborated-definition; tinyxml-corroborated-definition; range-inference:287; folded/shared-origins` |
| `0x1004df348` | `TiXmlNode::ToText() const` | method | `unknown_return_t` **slot** | none | [287](../../../source-files/287-FRETEDITDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce), [TinyXML](../../../THIRD-PARTY.md#tinyxml) | `juce-corroborated-definition; tinyxml-corroborated-definition; range-inference:287; folded/shared-origins` |
| `0x1004df348` | `TiXmlNode::ToUnknown()` | method | `unknown_return_t` **slot** | none | [287](../../../source-files/287-FRETEDITDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce), [TinyXML](../../../THIRD-PARTY.md#tinyxml) | `juce-corroborated-definition; tinyxml-corroborated-definition; range-inference:287; folded/shared-origins` |
| `0x1004df348` | `TiXmlNode::ToUnknown() const` | method | `unknown_return_t` **slot** | none | [287](../../../source-files/287-FRETEDITDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce), [TinyXML](../../../THIRD-PARTY.md#tinyxml) | `juce-corroborated-definition; tinyxml-corroborated-definition; range-inference:287; folded/shared-origins` |
| `0x100727040` | `TiXmlNode::Identify(char const*, TiXmlEncoding)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [429](../../../source-files/429-JuceAudioRecorder.cpp.md) | [TinyXML](../../../THIRD-PARTY.md#tinyxml) | `tinyxml-corroborated-definition` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/T/TiXmlNode.h`.

<!-- header: global/T/TiXmlNode.h -->
```cpp
// Draft header for `TiXmlNode`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/T/TiXmlBase.h"

#pragma pack(push, 1)
class TiXmlNode : public TiXmlBase {
public:
    // Nested types named in signatures.
    class NodeType;
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0018;  // +0x18, 8 bytes, observed accesses
    int32_t field_0x0020;  // +0x20, 4 bytes, observed accesses
    uint8_t unknown_0x0024[4];
    int64_t field_0x0028;  // +0x28, 8 bytes, observed accesses
    int64_t field_0x0030;  // +0x30, 8 bytes, observed accesses
    int64_t field_0x0038;  // +0x38, 8 bytes, observed accesses
    uint8_t unknown_0x0040[8];
    int64_t field_0x0048;  // +0x48, 8 bytes, observed accesses
    uint8_t unknown_0x0050[16];
    // Virtual functions in vtable slot order.
    virtual ~TiXmlNode();  // slot 0
    virtual unknown_return_t pure_slot_2() = 0;  // slot 2: pure virtual, name not recorded
    virtual unknown_return_t pure_slot_3() = 0;  // slot 3: pure virtual, name not recorded
    virtual unknown_return_t ToComment();  // slot 4
    virtual unknown_return_t ToComment() const;  // slot 5
    virtual unknown_return_t ToDeclaration();  // slot 6
    virtual unknown_return_t ToDeclaration() const;  // slot 7
    virtual unknown_return_t ToDocument();  // slot 8
    virtual unknown_return_t ToDocument() const;  // slot 9
    virtual unknown_return_t ToElement();  // slot 10
    virtual unknown_return_t ToElement() const;  // slot 11
    virtual unknown_return_t ToText();  // slot 12
    virtual unknown_return_t ToText() const;  // slot 13
    virtual unknown_return_t ToUnknown();  // slot 14
    virtual unknown_return_t ToUnknown() const;  // slot 15
    virtual unknown_return_t pure_slot_16() = 0;  // slot 16: pure virtual, name not recorded
    virtual unknown_return_t pure_slot_17() = 0;  // slot 17: pure virtual, name not recorded
    virtual unknown_return_t pure_slot_18() = 0;  // slot 18: pure virtual, name not recorded
    // Constructors and destructor.
    TiXmlNode(TiXmlNode::NodeType a1);
    // Methods.
    unknown_return_t FirstChild(char const* a1) const;
    unknown_return_t FirstChildElement(char const* a1) const;
    unknown_return_t GetDocument() const;
    unknown_return_t Identify(char const* a1, TiXmlEncoding a2);
    unknown_return_t IterateChildren(char const* a1, TiXmlNode const* a2) const;
    unknown_return_t LinkEndChild(TiXmlNode* a1);
};
#pragma pack(pop)

static_assert(sizeof(TiXmlNode) == 96, "size from at most evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(TiXmlNode, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(TiXmlNode, field_0x0020) == 0x20, "");
static_assert(__builtin_offsetof(TiXmlNode, field_0x0028) == 0x28, "");
static_assert(__builtin_offsetof(TiXmlNode, field_0x0030) == 0x30, "");
static_assert(__builtin_offsetof(TiXmlNode, field_0x0038) == 0x38, "");
static_assert(__builtin_offsetof(TiXmlNode, field_0x0048) == 0x48, "");
#pragma clang diagnostic pop
```
