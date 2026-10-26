# Finale's classes as draft headers

[Component origins](THIRD-PARTY.md)

This is the per-class view of Finale's C++ code, made for
[issue 31](https://github.com/gwhizoftv/finalerev/issues/31). The
[source-file reference](SOURCE-FILES.md) shows what each source file
compiled, in binary order, like a source tree's `.cpp` files. These pages show
what each class declares, like its `.h` files. Each page ends in a complete
C++ header that can be extracted to a file and compiled.

Everything here comes from the pinned arm64 analysis copy of Finale
**27.4.1.146**, through the same generator and checks as the source-file
reference. Facts the binary does not record are **slots**: named
placeholders, to be filled as they are learned.

## What a class page holds

- **Summary:** the page's kind, size, vtable, base classes, functions and the
  file ranges holding them, with the evidence for each.
- **Fields:** offset, width, how the class's own functions read and write it,
  and a type and a name. Types and names are slots unless a record layout or
  an annotation supplies them.
- **Virtual functions** in vtable slot order, from the decoded vtable.
- **Functions:** every function the class owns, with its return-type and
  parameter-name slots, and the file range that holds it.
- **Static members,** with their placed size.
- **Header:** one `cpp` block, introduced by a `<!-- header: PATH -->` line.

**Kinds.** A page is a **class** when the binary shows constructors,
destructors, `const` member functions, operators, a vtable or a record
layout. It is a **namespace** when its functions are free functions in a known
namespace, or when other classes are nested in it and nothing marks it as a
class. Otherwise it is a **class or namespace**, written as a class.

## Evidence

| Fact | Source | How reliable |
| --- | --- | --- |
| Size, exact | `std::vector<T>` code holds the constant `SIZE_MAX / sizeof(T)`; for `TENTRY`, `0x00a0a0a0a0a0a0a0` gives 408 | Exact |
| Size, allocation | `operator new(n)` immediately followed by a constructor of `T` | Exact unless a derived class was being allocated; where sizes vary, the smallest is used and labelled "at most" |
| Size, layout | An Objective-C type encoding whose natural and packed layouts agree ([record layouts](source-files/record-layouts.md)) | Exact for the encoded fields |
| Fields | Loads and stores through the first argument register in the class's own functions, with their widths | Observed. A function that is really `static` takes no `this`, so it can add stray offsets; the binary does not mark static functions |
| Virtual functions | The decoded vtable; slot order is exact | Exact |
| Base classes | Typeinfo, with `public`/`virtual` flags and offsets | Exact, but only for polymorphic classes |
| Parameter types, `const` | Demangled names | Exact |
| Return types, parameter names, `static` | Not recorded | Slots |

## The draft headers

Every header begins with `#include "finale_forward.h"`, which declares every
type the headers name but do not define. Within a header:

- **Fields are placed at their exact offsets** under `#pragma pack(push, 1)`,
  with `uint8_t unknown_0x…[n]` padding between them. A
  `static_assert(sizeof(…))` follows wherever the size is known, and a
  `static_assert(__builtin_offsetof(…))` for every field. Packing to 1 byte
  only fixes the placeholder offsets; the real alignment may differ.
- **A placeholder field's type follows its access width:** `uint8_t`,
  `int16_t`, `int32_t` or `int64_t`.
- **Unknown return types are `unknown_return_t`,** an alias of `void`.
  Parameters are named `a1`, `a2`, ….
- **Virtual functions are declared in vtable order.** A slot whose function
  cannot be declared becomes `vslot_N()`, and a pure virtual slot becomes
  `pure_slot_N() = 0`, so the order is kept.
- **Inheritance is written only for a single non-virtual base that has its
  own page.** Other bases are listed in a comment.
- **Some functions are commented out, each with its reason:** member-template
  instantiations, types that C++ cannot spell (lambdas, blocks, anonymous
  namespaces), members of template specializations, and types whose header
  would create an include cycle.

## Filling slots

[`classes/annotations.tsv`](classes/annotations.tsv) is the one hand-edited
file. Each row fills one slot and must give its evidence. Regenerating keeps
every annotation, and the checks reject any row that names a class, field,
function or static member that does not exist.

| Item | Properties | Example |
| --- | --- | --- |
| `field 0x001e` | `name`, `type`, and `width` for a field not yet observed | `TENTRY	field 0x001e	name	harmLev	…` |
| `method <demangled symbol>` | `returns`, `param 1`, `param 2`, … | `TENTRY	method TENTRY::CountNotes() const	returns	short	…` |
| `static <member>` | `type` | `TENTRY	static selEntNum	type	int	…` |
| `class` | `note` | |

The columns are separated by tabs: class, item, property, value and evidence.
After editing, run `scripts/finale-env.sh python3 scripts/source_files.py --write`;
the hermetic check then compiles the headers, so a wrong type size fails its
`static_assert`.

## Extracting and compiling

```bash
# Write every header, plus all_headers.cpp that includes them all.
python3 scripts/source_files.py --headers /path/to/out

# Compile them, as the hermetic check does.
xcrun clang++ -std=c++17 -fsyntax-only -w -I /path/to/out /path/to/out/all_headers.cpp
```

Headers are laid out as the pages are: `edb/FinEntry.h`,
`global/T/TENTRY.h`, and so on. A nested class's page is named
`Outer.Inner.md` and its header `Outer.Inner.h`.

## Limits

- **These are declarations only.** No function bodies are recovered.
- **Templates are not given pages.** Template instantiations such as
  `FinVector<edraw::Page_Object>` are declared as templates in
  `finale_forward.h`, and are otherwise left to the source-file pages.
- **C++ free functions outside a namespace, and C functions,** stay on their
  source-file pages.
- **Objective-C classes** are on the
  [Objective-C classes](source-files/objective-c-classes.md) page.

<!-- Everything below this line is generated by scripts/source_files.py --write. -->

## Summary

| Property | Value |
| --- | --- |
| Pages | 2,485: class 2,319, class or namespace 148, namespace 18 |
| Sizes known | allocation 349, exact 152, layout 16, at most 8 |
| Polymorphic classes | 1,297 |
| Fields written | 8,910 |
| Functions | 27,692; 27,142 declared, 550 commented out with a reason |
| Annotations | 2 rows in [annotations.tsv](classes/annotations.tsv) |
| Shared declarations | [finale_forward.md](classes/finale_forward.md) |

## Folders

| Folder | Pages | Classes | Namespaces |
| --- | ---: | ---: | ---: |
| [`global/A`](classes/global/A/README.md) | 75 | 75 | 0 |
| [`global/B`](classes/global/B/README.md) | 50 | 50 | 0 |
| [`global/C`](classes/global/C/README.md) | 106 | 106 | 0 |
| [`global/D`](classes/global/D/README.md) | 47 | 47 | 0 |
| [`global/E`](classes/global/E/README.md) | 97 | 97 | 0 |
| [`global/F`](classes/global/F/README.md) | 372 | 372 | 0 |
| [`global/G`](classes/global/G/README.md) | 36 | 36 | 0 |
| [`global/H`](classes/global/H/README.md) | 35 | 35 | 0 |
| [`global/I`](classes/global/I/README.md) | 52 | 52 | 0 |
| [`global/J`](classes/global/J/README.md) | 3 | 3 | 0 |
| [`global/K`](classes/global/K/README.md) | 16 | 16 | 0 |
| [`global/L`](classes/global/L/README.md) | 45 | 45 | 0 |
| [`global/M`](classes/global/M/README.md) | 161 | 161 | 0 |
| [`global/N`](classes/global/N/README.md) | 37 | 37 | 0 |
| [`global/O`](classes/global/O/README.md) | 23 | 23 | 0 |
| [`global/P`](classes/global/P/README.md) | 95 | 95 | 0 |
| [`global/R`](classes/global/R/README.md) | 44 | 44 | 0 |
| [`global/S`](classes/global/S/README.md) | 221 | 221 | 0 |
| [`global/T`](classes/global/T/README.md) | 148 | 148 | 0 |
| [`global/U`](classes/global/U/README.md) | 36 | 36 | 0 |
| [`global/V`](classes/global/V/README.md) | 19 | 19 | 0 |
| [`global/W`](classes/global/W/README.md) | 9 | 9 | 0 |
| [`global/X`](classes/global/X/README.md) | 6 | 6 | 0 |
| [`global/Y`](classes/global/Y/README.md) | 1 | 1 | 0 |
| [`EngineInterface`](classes/EngineInterface/README.md) | 5 | 4 | 1 |
| [`UsageTracking`](classes/UsageTracking/README.md) | 7 | 6 | 1 |
| [`edb`](classes/edb/README.md) | 70 | 69 | 1 |
| [`edlg`](classes/edlg/README.md) | 113 | 112 | 1 |
| [`edraw`](classes/edraw/README.md) | 66 | 65 | 1 |
| [`eedit`](classes/eedit/README.md) | 4 | 3 | 1 |
| [`egraf`](classes/egraf/README.md) | 77 | 76 | 1 |
| [`emidi`](classes/emidi/README.md) | 3 | 3 | 0 |
| [`eplay`](classes/eplay/README.md) | 18 | 17 | 1 |
| [`escrb`](classes/escrb/README.md) | 15 | 14 | 1 |
| [`eutil`](classes/eutil/README.md) | 2 | 1 | 1 |
| [`fcdlg`](classes/fcdlg/README.md) | 195 | 194 | 1 |
| [`freg`](classes/freg/README.md) | 5 | 4 | 1 |
| [`ftool`](classes/ftool/README.md) | 141 | 137 | 4 |
| [`humanplayback`](classes/humanplayback/README.md) | 23 | 22 | 1 |
| [`piechaud`](classes/piechaud/README.md) | 1 | 0 | 1 |
| [`scoremerger`](classes/scoremerger/README.md) | 6 | 6 | 0 |
