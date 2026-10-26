# Finale's source files, functions, signatures and data

[Component origins](THIRD-PARTY.md)

This reference lists the source files that Finale's own binary names, and the
functions and named data each one holds, in the order they appear in the
binary. It was made for [issue 25](https://github.com/gwhizoftv/finalerev/issues/25)
(functions), [issue 27](https://github.com/gwhizoftv/finalerev/issues/27)
(data) and [issue 29](https://github.com/gwhizoftv/finalerev/issues/29)
(signatures and record layouts). Each file
has its own page under [source-files/](source-files/), and the table at the
end of this page lists them all. [SCORE-STRUCTURE.md](SCORE-STRUCTURE.md)
groups the same functions by score unit, and the [glossary](GLOSSARY.md)
explains their abbreviations. The [class pages](CLASSES.md) regroup the same
functions by class, as draft C++ headers.

## Source

The binary is the arm64 analysis copy of Finale **27.4.1.146**, SHA-256
`ae22f1b3604de365256a2e932a3309a06216421ac7975906facc48da952aec8c`, the same
copy as SCORE-STRUCTURE. Function and class evidence comes from that file,
with Apple's tools. The [component inventory](THIRD-PARTY.md) also reads bundle
metadata and hashes, without analyzing plug-in code:

- `otool -l` for the address and size of the code section, `__TEXT,__text`;
- `dyld_info -function_starts`, which lists every function's start from the
  binary's `LC_FUNCTION_STARTS` table, including functions without exports;
- `nm -mU` for every defined symbol, its section and its linkage, demangled
  with `xcrun llvm-cxxfilt`;
- `nm -ap` for the debug map, used only for the validation below;
- for data, `xcrun llvm-objdump` with `--macho --rebase`, `--bind` and
  `--weak-bind` for the pointers stored in data, `--unwind-info` for exception
  tables, and `-d` for the code's references to data, plus the file's own
  bytes;
- `otool -oV` for the Objective-C runtime metadata: each method's type
  encoding, and each class's instance variables and properties.

These are symbol and layout facts. They do not say what a function does.

## Method

**Files.** Clang gives each source file that has static data needing
construction a function named `__GLOBAL__sub_I_<file>`, its static
initializer. The linker places each file's functions together, in one block,
and the static initializer is the last function of its block. So everything
after one static initializer, up to and including the next, belongs to the
file that the next one names. Each such stretch is a **range**, and each range
has a page.

**Sizes.** A function's size is the distance from its start to the next
function's start. Every function start has at least one symbol, and the sizes
add up exactly to the code section, so nothing is missed. A size includes any
alignment padding after the function. For every function in the validation
below, the debug map records exactly this size.

**Names.** Some functions have more than one name. The linker folds identical
code into one copy, so, for example, several unrelated destructors can share
one address. A page lists the first name alphabetically and then the others as
"also". A name is printed as `llvm-cxxfilt` demangles it, with its parameter
list.

**Cold parts.** The compiler splits rarely run code, such as error handling,
out of some functions into a separate part named `<function>.cold.N`. All of
these parts sit together at the end of the code section, along with nine
small library functions and destructors. Each one is listed on
the page of the range that holds its parent function, in a separate table.

**Pages.** A page longer than about 400 KB continues in further parts, such as
`073-TextRepeatTextMarkup.cpp.part2.md`, so GitHub can display each one.

### Function types

| Type | How it is recognised |
| --- | --- |
| static initializer | `__GLOBAL__sub_I_<file>`: runs the file's static constructors at launch. |
| global variable initializer | `__cxx_global_var_init`: initializes one static variable; usually called by a static initializer. |
| constructor, destructor | The last part of the name repeats the class name, or `~` and the class name. |
| method | A function of a class: the owner has a constructor, destructor, vtable or typeinfo, or the function is `const`. |
| operator | A C++ operator, such as `operator=` or `operator<`. |
| namespace function | A function in one of Finale's namespaces, such as `edraw` or `ftool::chord_tool`. |
| qualified function | A qualified function whose owner could be either a class or a namespace. |
| C++ function, C function | An unqualified function, with or without a C++ mangled name. |
| Objective-C method | `-[Class selector]` or `+[Class selector]`. |
| block | An Objective-C block's code (`_block_invoke`). |
| lambda | A C++ lambda's code. |
| thunk | A small adjusting stub the compiler adds for virtual calls through another base class. |
| template instantiation | Code generated from a template, such as `FinVector<edraw::Page_Object>::AddItem`. |
| library | Code from the C++ standard library, Boost, ICU or JUCE compiled into Finale. |
| cold clone | A cold part, listed in the second table of a page. |

### Linkage

| Linkage | Meaning |
| --- | --- |
| exported | Visible outside the binary. |
| hidden | Visible to other source files during the link, then hidden. Inline functions and templates have this linkage and can be shared by several source files, so the linker keeps one copy wherever it chooses. |
| file-local | Visible only inside its own source file, such as a `static` function or one in an anonymous namespace. Such a function was compiled in the file whose range holds it, unless the range contains several files. |

## Limits

- **A range can hold several files.** Only source files that have static
  data needing construction get a static initializer. The functions of any
  other files that the linker placed in between are part of the next range,
  and are listed under that range's name. For example, the 74 `TENTRY`
  functions sit in the range named `GFHoldMarkup.cpp`, and probably come from
  a separate `TENTRY` source file that has no initializer.
- **Some functions may be placed away from their file.** Inline functions and
  template instantiations with hidden linkage can be shared by several files,
  and the linker keeps one copy with whichever file it chooses. The validation
  below found no such case: the only distant functions, eight in
  `EventManager.cpp`, are cold parts.
- **The functions after the last static initializer have no file name.**
  Their range also spans the cold parts, so a range's **Bytes** is the sum of
  its function sizes rather than its end minus its start.
- **Data placement is an inference.** It is checked against the debug map,
  but that covers one small library. See the [data method](#data-method).
- **The method rests on a small check.** Only nine source files are recorded
  in the debug map, all from one event-logging library. They agree with the
  method, but they are not proof for every file.

## Signatures

Each function row has **Returns** and **Parameters** columns, filled only from
what the binary records. A dash means the binary does not record it.

| Language | Parameter types | Parameter names | Return type |
| --- | --- | --- | --- |
| C++ | From the mangled name, with `const` and reference qualifiers | Not recorded; there is no debug information | Only for template instantiations, which carry it in the name; constructors and destructors return none |
| Objective-C | From the method's type encoding | The selector's labels, such as `reset:` | From the type encoding |
| C | Not recorded | Not recorded | Not recorded |

Static initializers are compiler-generated and return `void`. The binary does
not say whether a C++ member function is `static`, so `this` is not listed.
A parameter or return type that names a decoded record links to its layout.

**Record layouts.** Objective-C type encodings spell out the field types of
the structs they mention, including Finale records such as `MSPEC`,
`FINREGION`, `PAGEFORMAT` and `CLEFDEF`. The
[record layouts](source-files/record-layouts.md) page decodes them, with
offsets computed two ways, because some of Finale's older records are packed
to 2 bytes while newer ones use natural alignment. Instance variables record
their real size, and the page says which layout each record's recorded size
supports. The [Objective-C classes](source-files/objective-c-classes.md) page
lists each class's superclass, instance variables (names, types, offsets and
sizes, all recorded) and properties.

**Languages.** Finale mixes C++, Objective-C and C, often in one source file:
a `.mm` file is Objective-C++, and can hold Objective-C methods and C++
functions side by side. So each function's language is given by its **Type**,
rather than by separate tables.

## Data method

The binary names 21,468 data objects outside its code, besides 11,439
exception tables and 2,719 Objective-C metadata symbols. Unnamed data, such as
most string literals, has no symbol and is not listed.

**Each data section follows the files' order.** The linker lays out each
section, such as `__DATA,__bss` or `__DATA_CONST,__const`, by appending each
source file's contribution in the same file order as the code. The debug map
confirms this for its units, whose typeinfo names, vtables, statics and
exception tables appear in unit order in every section. So data can be placed
by evidence for some objects, and by position for the objects between them.

**Evidence, strongest first:**

1. A function-local static, or the guard variable for one, belongs with the
   function it is declared in.
2. A file-local object used by code in only one range belongs to that range: a
   file-local name can only be used inside its own source file.
3. An object holding a pointer to a file-local function belongs to that
   function's file, for the same reason.
4. An object that is not file-local, used by code in only one range.
5. Class ownership. A vtable goes to the range that holds its class's own
   virtual functions, when they are all in one range; otherwise a vtable,
   typeinfo or static member goes to the range holding most of the class's
   functions.

In each section the strongest evidence is kept only where it is in
nondecreasing range order (a longest such subsequence); weaker evidence is
added where it fits between. An object between two kept objects of the same
range is placed in that range by position. Objects between two different
ranges are not placed and are listed on the
[unplaced data](source-files/unplaced-data.md) page. Where position and the
object's own evidence disagree, the page says so.

**Code use.** The disassembly's `adrp` instructions, paired with the `add`,
load or store that completes the address, give the functions that use each
object, and the offsets and widths of their direct reads and writes. This is
evidence of field layout. It misses addresses computed in other ways and
accesses made through a pointer passed elsewhere, so a missing offset does not
mean the field is unused.

**Sizes.** A vtable's size comes from its decoded slots, a typeinfo's from its
Itanium C++ ABI layout, and a typeinfo name's from its string. Every other
size is marked **≤**: it is the distance to the next named symbol in the same
section, an upper bound, because unnamed data may follow.

**Contents.** Pointers stored in data are resolved to the function, data,
string or external symbol they target. Each vtable is decoded into groups
(one per base subobject, with its offset to the top of the object) and
function slots, and each typeinfo into its kind and base classes, with
`public` and `virtual` flags and offsets. Zero-filled sections have no stored
contents.

**Exception tables and Objective-C metadata.** The unwind table links each
exception table to its function, so each is counted on its function's page.
Objective-C metadata is counted on the page holding its class's methods.

**Several files per range.** Some headers define a file-local constant, so
every source file that includes them gets its own copy. When a range holds
several copies of the same file-local name, the page reports at least that
many source files in the range. This finds only a few: the most widespread
such constant, `MAC_OS_VERSION_10_15`, has 379 copies, but each is written by
its own file's static initializer. Initializing it gives every file that
includes the header a static initializer, so each copy marks a named range,
never a file hidden inside one.

**A tool caveat.** For this binary, `dyld_info -fixups` names the wrong
imported symbol for binds, two entries away in the import list: it shows
16-byte class typeinfos as `__pointer_type_info`. `llvm-objdump --bind` gives
names that agree with the decoded layouts, so the generator uses it.

## Reproduce and check

```bash
# Hermetic: the index and pages agree with each other; run by scripts/check.sh.
python3 scripts/source_files.py --structure-only

# Full: regenerate everything from the pinned binary and compare.
scripts/finale-env.sh python3 scripts/source_files.py

# Regenerate the index tables and every page after a change to the generator.
scripts/finale-env.sh python3 scripts/source_files.py --write
```

The full check refuses a missing or differently hashed analysis copy. Text
above the generated marker is written by hand and kept by `--write`.

<!-- Everything below this line is generated by scripts/source_files.py --write. -->

## Summary

| Property | Value |
| --- | --- |
| Code section bytes | 11,664,412 |
| Functions | 50,177 |
| Names, including aliases | 54,668 |
| Named file ranges | 634, plus the functions after the last initializer |
| Cold parts at the end of the code | 3,194 |
| Types | static initializer 634, global variable initializer 29, constructor 2,183, destructor 2,505, method 20,915, operator 490, namespace function 1,769, qualified function 795, C++ function 3,486, C function 2,069, Objective-C method 3,299, block 92, thunk 183, template instantiation 930, library 7,604, cold clone 3,194 |
| Linkage | exported 168, hidden 37,308, file-local 12,701 |

## Validation against the debug map

These units are the only source files whose functions the binary records directly, in its debug map (`nm -ap`), with each function's size. **One block** means the unit's functions, apart from cold parts, are consecutive functions in one range. **Sizes equal** counts the functions whose recorded size equals the distance to the next function start.

| Debug-map unit | Functions | Cold parts | First | Last | Next static initializer | One block | Sizes equal |
| --- | ---: | ---: | --- | --- | --- | --- | ---: |
| `XPCEvent.cpp` | 8 | 0 | `0x10013a760` | `0x10013a828` | `UsageTrackingPref.cpp` | yes | 8 of 8 |
| `EventTrackingSuppressor.cpp` | 5 | 0 | `0x10013a840` | `0x10013a9a0` | `UsageTrackingPref.cpp` | yes | 5 of 5 |
| `UsageTrackingException.cpp` | 5 | 0 | `0x10013a9a4` | `0x10013aa48` | `UsageTrackingPref.cpp` | yes | 5 of 5 |
| `UsageTrackingPref.cpp` | 13 | 0 | `0x10013aa50` | `0x10013ac3c` | `UsageTrackingPref.cpp` (its own, at `0x10013ac3c`) | yes | 13 of 13 |
| `XPCKeyDefines.cpp` | 0 | 0 | | | no function recorded | | |
| `XPCServiceInterface.cpp` | 6 | 0 | `0x10013ac58` | `0x10013ad38` | `TextRepeatTextMarkup.cpp` | yes | 6 of 6 |
| `MacXPCEventPublisher.cpp` | 16 | 0 | `0x10013ad9c` | `0x10013b5fc` | `TextRepeatTextMarkup.cpp` | yes | 16 of 16 |
| `EventManager.cpp` | 32 | 8 | `0x10013b664` | `0x10013c178` | `TextRepeatTextMarkup.cpp` | yes | 32 of 32 |
| `Event.cpp` | 9 | 0 | `0x10013c180` | `0x10013c558` | `TextRepeatTextMarkup.cpp` | yes | 9 of 9 |

## Data

### Data summary

| Kind | Named objects | Placed in a range |
| --- | ---: | ---: |
| file-local static | 9,635 | 9,613 |
| typeinfo name | 2,178 | 1,787 |
| typeinfo | 2,169 | 2,052 |
| qualified variable | 1,916 | 1,724 |
| vtable | 1,909 | 1,859 |
| function-local static | 1,621 | 1,612 |
| static member | 998 | 914 |
| global | 682 | 563 |
| guard variable | 273 | 271 |
| block data | 82 | 76 |
| string | 5 | 4 |
| **all** | **21,468** | **20,475** |

Objective-C metadata: 2,719 symbols, 1,777 counted on the page of their class's methods. Exception tables: 11,439 linked to their functions by the unwind table. The [unplaced data](source-files/unplaced-data.md) page lists the rest.

### How data was placed

| Evidence | Objects |
| --- | ---: |
| static or guard of a named function | 678 |
| file-local, used only by one range's code | 11,354 |
| holds a pointer to a file-local function | 31 |
| used only by one range's code | 3,060 |
| class ownership | 3,525 |
| position between data placed in the same range | 1,827 |

### Repeated static members

Static members that many classes share by name, with their most common size or upper bound. All 24-byte `m_markupMap` members fit a libc++ `std::map`, which is 24 bytes.

| Member | Classes | Most common size or bound |
| --- | ---: | --- |
| `m_markupMap` | 337 | 24 bytes for 336 |
| `m_markupEnumReader` | 103 | 48 bytes for 103 |
| `s_libIOItems` | 31 | 24 bytes for 31 |
| `m_markupTagMap` | 3 | 24 bytes for 3 |
| `m_nLastActivePage` | 3 | 8 bytes for 2 |

**Conflicts.** Strong evidence that disagreed with the section order and was set aside: `__DATA,__data` 1.

### Data validation against the debug map

The debug map records static data (`STSYM`) and globals (`GSYM`) for its units. Exception tables are checked through the unwind table, other data through the placement above.

| Debug-map unit | Kind | Right range | Wrong range | Not placed |
| --- | --- | ---: | ---: | ---: |
| `UsageTrackingPref.cpp` | data | 10 | 0 | 0 |
| `XPCKeyDefines.cpp` | data | 8 | 0 | 0 |
| `XPCServiceInterface.cpp` | data | 1 | 0 | 1 |
| `MacXPCEventPublisher.cpp` | data | 3 | 0 | 0 |
| `EventManager.cpp` | data | 10 | 0 | 0 |
| `Event.cpp` | data | 3 | 0 | 0 |
| `XPCEvent.cpp` | exception tables | 1 | 0 | 0 |
| `EventTrackingSuppressor.cpp` | exception tables | 2 | 0 | 0 |
| `UsageTrackingException.cpp` | exception tables | 1 | 0 | 0 |
| `UsageTrackingPref.cpp` | exception tables | 1 | 0 | 0 |
| `XPCServiceInterface.cpp` | exception tables | 1 | 0 | 0 |
| `MacXPCEventPublisher.cpp` | exception tables | 12 | 0 | 0 |
| `EventManager.cpp` | exception tables | 11 | 0 | 0 |
| `Event.cpp` | exception tables | 4 | 0 | 0 |

## Signatures and layouts

| Property | Value |
| --- | --- |
| Functions with parameter types | 46,438 of 50,177 |
| Functions with a return type | 10,577 |
| Objective-C methods with decoded types and argument labels | 3,301 |
| Record layouts decoded | 101 ([record layouts](source-files/record-layouts.md)) |
| Objective-C classes | 230, with 906 instance variables and 662 properties ([Objective-C classes](source-files/objective-c-classes.md)) |

## Files in binary order

| # | Source file | Start | End | Bytes | Functions | File-local | Data | Main owners | Origins |
| ---: | --- | --- | --- | ---: | ---: | ---: | ---: | --- | --- |
| 1 | [`SCPTUTIL.CPP`](source-files/001-SCPTUTIL.CPP.md) | `0x100005b30` | `0x100007300` | 6,096 | 37 | 25 | 28 | `NSString(FCExtensions)` 23, (unqualified) 10, `FinaleTestGetTextEncodingFromScriptInfoTest` 4 | [Finale](THIRD-PARTY.md#finale) 37 |
| 2 | [`findata.cpp`](source-files/002-findata.cpp.md) | `0x100007300` | `0x100011728` | 42,024 | 559 | 10 | 541 | `ftool::FinaleTool` 70, `fcdlg::FCFinPropertyPage` 55, `boost::detail` 40 | [Boost](THIRD-PARTY.md#boost) 86, [Finale](THIRD-PARTY.md#finale) 477 |
| 3 | [`SSDRVROUT.CPP`](source-files/003-SSDRVROUT.CPP.md) | `0x100011728` | `0x100011e88` | 1,888 | 22 | 1 | 11 | `SOFTSYNTH_DEV` 19, `ahLibFConv::ahList<ahLibFConv::CharString*, 16>` 2, (unqualified) 1 | [Finale](THIRD-PARTY.md#finale) 22 |
| 4 | [`InternalSound.cpp`](source-files/004-InternalSound.cpp.md) | `0x100011e88` | `0x100013bd4` | 7,500 | 86 | 42 | 38 | `MMClefSelectionCollectionViewController` 22, (unqualified) 20, `INTERNALSOUND_SOFTSYNTH_OUT_DEV` 15 | [Finale](THIRD-PARTY.md#finale) 86 |
| 5 | [`HPEN.CPP`](source-files/005-HPEN.CPP.md) | `0x100013bd4` | `0x100014fd4` | 5,120 | 20 | 1 | 12 | `egraf::MacHpen` 5, `egraf::FinaleMACHPENIsRealizedTest` 4, `egraf::FinaleMACHPENRealizationScalingTest` 4 | [Finale](THIRD-PARTY.md#finale) 20 |
| 6 | [`MCMWindowController.mm`](source-files/006-MCMWindowController.mm.md) | `0x100014fd4` | `0x10001960c` | 17,976 | 147 | 105 | 44 | `MCMWindowController` 30, `FCSelectPartsDlgController` 17, `FCPartSelectionControls` 11 | [Finale](THIRD-PARTY.md#finale) 147 |
| 7 | [`DOPROGRAMOPTIONS.CPP`](source-files/007-DOPROGRAMOPTIONS.CPP.md) | `0x10001960c` | `0x100019e00` | 2,036 | 6 | 2 | 24 | `edlg` 4, (unqualified) 2 | [Finale](THIRD-PARTY.md#finale) 6 |
| 8 | [`AudioSetupMacDlg.cpp`](source-files/008-AudioSetupMacDlg.cpp.md) | `0x100019e00` | `0x10001cd04` | 12,036 | 32 | 24 | 23 | (unqualified) 12, `FCFinaleUndoManager` 10, `NSFont(FCExtensions)` 3 | [Finale](THIRD-PARTY.md#finale) 32 |
| 9 | [`FINFOCUS.CPP`](source-files/009-FINFOCUS.CPP.md) | `0x10001cd04` | `0x10001ef08` | 8,708 | 55 | 10 | 39 | (unqualified) 14, `CARET` 10, `edlg` 8 | [Finale](THIRD-PARTY.md#finale) 55 |
| 10 | [`HARDMESSAGE.CPP`](source-files/010-HARDMESSAGE.CPP.md) | `0x10001ef08` | `0x10001f868` | 2,400 | 15 | 2 | 4 | (unqualified) 12, `MSGBARSTATE` 2, `CTimeLimiter` 1 | [Finale](THIRD-PARTY.md#finale) 15 |
| 11 | [`FCPlaybackPalette.mm`](source-files/011-FCPlaybackPalette.mm.md) | `0x10001f868` | `0x1000234ac` | 15,428 | 117 | 65 | 33 | (unqualified) 54, `FCTransposeDlgController` 35, `FCPlaybackPaletteController` 15 | [Finale](THIRD-PARTY.md#finale) 121 |
| 12 | [`AUEditWindowCocoaController.mm`](source-files/012-AUEditWindowCocoaController.mm.md) | `0x1000234ac` | `0x100023c30` | 1,924 | 9 | 8 | 1 | `AUEditWindowCocoaController` 7, `std::__1::__vector_base<FinString, std::__1::allocator<FinString>>` 1, (unqualified) 1 | [Finale](THIRD-PARTY.md#finale) 9 |
| 13 | [`MusicWindowController.mm`](source-files/013-MusicWindowController.mm.md) | `0x100023c30` | `0x100036b14` | 77,540 | 503 | 246 | 87 | `MusicWindowController` 121, (unqualified) 87, `FinCocoaPrintController` 42 | [Boost](THIRD-PARTY.md#boost) 85, [Finale](THIRD-PARTY.md#finale) 432 |
| 14 | [`GeneralMessageBoxImpl.cpp`](source-files/014-GeneralMessageBoxImpl.cpp.md) | `0x100036b14` | `0x100039460` | 10,572 | 71 | 4 | 12 | `EngineInterface::GeneralMessageBoxImpl` 25, `MIDI_PREF` 13, `std::__1` 8 | [Finale](THIRD-PARTY.md#finale) 72 |
| 15 | [`FCMixerWindowController.mm`](source-files/015-FCMixerWindowController.mm.md) | `0x100039460` | `0x10003f970` | 25,872 | 114 | 89 | 51 | `FCMixerDialView` 23, `FCMixerSliderView` 21, (unqualified) 17 | [Finale](THIRD-PARTY.md#finale) 114 |
| 16 | [`StudioView.mm`](source-files/016-StudioView.mm.md) | `0x10003f970` | `0x100041d08` | 9,112 | 76 | 32 | 32 | `StudioView` 28, `TextEdit` 13, `IntegerTextEdit` 10 | [Finale](THIRD-PARTY.md#finale) 78 |
| 17 | [`ahLib_UTest.cpp`](source-files/017-ahLib_UTest.cpp.md) | `0x100041d08` | `0x100047ccc` | 24,516 | 16 | 1 | 11 | (unqualified) 5, `FinaleTest_ahFileClassTest` 4, `FinaleTest_ahLibMiscTest` 4 | [Finale](THIRD-PARTY.md#finale) 16 |
| 18 | [`CMSERVC.cpp`](source-files/018-CMSERVC.cpp.md) | `0x100047ccc` | `0x100050280` | 34,228 | 152 | 30 | 61 | (unqualified) 26, `UCoreMIDIDevicePopupMenu` 19, `COREMIDI_SERVICE` 17 | [Boost](THIRD-PARTY.md#boost) 55, [Finale](THIRD-PARTY.md#finale) 98 |
| 19 | [`DOMENUCOMMAND.CPP`](source-files/019-DOMENUCOMMAND.CPP.md) | `0x100050280` | `0x100055624` | 21,412 | 31 | 15 | 31 | (unqualified) 16, `ftool::FinaleTool` 5, `std::__1::__shared_ptr_emplace<freg::RegistrationData, std::__1::allocator<freg::RegistrationData>>` 4 | [Finale](THIRD-PARTY.md#finale) 59 |
| 20 | [`FCMacDocumentController.mm`](source-files/020-FCMacDocumentController.mm.md) | `0x100055624` | `0x100057960` | 9,020 | 69 | 69 | 23 | `FCMacDocumentController` 42, `FCPasteMultipleDlgController` 22, (unqualified) 4 | [Finale](THIRD-PARTY.md#finale) 73 |
| 21 | [`AudioUnitSetup.cpp`](source-files/021-AudioUnitSetup.cpp.md) | `0x100057960` | `0x100057d14` | 948 | 4 | 1 | 22 | (unqualified) 4 | [Finale](THIRD-PARTY.md#finale) 4 |
| 22 | [`UMUSICGLOBALS.CPP`](source-files/022-UMUSICGLOBALS.CPP.md) | `0x100057d14` | `0x100058bac` | 3,736 | 20 | 6 | 6 | `MusicGlobalsRec` 7, `NSAlert(MCAlertExtensions)` 5, (unqualified) 2 | [Finale](THIRD-PARTY.md#finale) 21 |
| 23 | [`EXITAPP.CPP`](source-files/023-EXITAPP.CPP.md) | `0x100058bac` | `0x100059750` | 2,980 | 5 | 3 | 61 | (unqualified) 4, `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>` 1 | [Finale](THIRD-PARTY.md#finale) 7 |
| 24 | [`MDSYS.CPP`](source-files/024-MDSYS.CPP.md) | `0x100059750` | `0x10005b2d8` | 7,048 | 54 | 12 | 16 | `MIDI_SYS` 27, (unqualified) 8, `MacCxxPopupMenuCommandableProxy` 5 | [Finale](THIRD-PARTY.md#finale) 54 |
| 25 | [`midi_rots.cpp`](source-files/025-midi_rots.cpp.md) | `0x10005b2d8` | `0x100066818` | 46,400 | 104 | 41 | 63 | (unqualified) 35, `ftool::MIDITool` 12, `boost::wrapexcept<boost::bad_rational>` 10 | [Boost](THIRD-PARTY.md#boost) 16, [Finale](THIRD-PARTY.md#finale) 96 |
| 26 | [`MCPreferences.mm`](source-files/026-MCPreferences.mm.md) | `0x100066818` | `0x100073170` | 51,544 | 186 | 176 | 53 | `MCPreferences` 78, `ToolPaletteMatrix` 32, `FCEditFilterDlgController` 31 | [Finale](THIRD-PARTY.md#finale) 191 |
| 27 | [`MusView.mm`](source-files/027-MusView.mm.md) | `0x100073170` | `0x10007dac0` | 43,344 | 259 | 198 | 51 | `MusView` 183, (unqualified) 9, `ftool::FinaleTool` 7 | [Finale](THIRD-PARTY.md#finale) 262 |
| 28 | [`FINDLG.CPP`](source-files/028-FINDLG.CPP.md) | `0x10007dac0` | `0x100087074` | 38,324 | 148 | 41 | 51 | `edlg` 34, `FCSelectRegionDlgController` 21, (unqualified) 13 | [Finale](THIRD-PARTY.md#finale) 152 |
| 29 | [`HANDGRABBERTOOLHANDLER.CPP`](source-files/029-HANDGRABBERTOOLHANDLER.CPP.md) | `0x100087074` | `0x100087128` | 180 | 6 | 1 | 3 | `ftool::HandGrabberTool` 5, (unqualified) 1 | [Finale](THIRD-PARTY.md#finale) 6 |
| 30 | [`MusicDocumentManager.cpp`](source-files/030-MusicDocumentManager.cpp.md) | `0x100087128` | `0x10008a900` | 14,296 | 92 | 12 | 17 | `boost::signals2::detail` 26, `ToolAccess` 17, `MusicDocumentManager` 9 | [Boost](THIRD-PARTY.md#boost) 37, [Finale](THIRD-PARTY.md#finale) 55 |
| 31 | [`FCFondInfo.cpp`](source-files/031-FCFondInfo.cpp.md) | `0x10008a900` | `0x10008cbb8` | 8,888 | 29 | 7 | 40 | (unqualified) 8, `FCFondInfo` 8, `egraf::EGraphicsContextHardCG` 4 | [Finale](THIRD-PARTY.md#finale) 30 |
| 32 | [`UDOCUMENT.CPP`](source-files/032-UDOCUMENT.CPP.md) | `0x10008cbb8` | `0x100091a98` | 20,192 | 139 | 38 | 33 | `fcdlg::FCFinaleDialog` 50, (unqualified) 30, `MMClefCollectionItem` 17 | [Finale](THIRD-PARTY.md#finale) 142 |
| 33 | [`MMClefObject.mm`](source-files/033-MMClefObject.mm.md) | `0x100091a98` | `0x100093bec` | 8,532 | 68 | 46 | 30 | `MMClefObject` 40, `ENIGMAWorld` 9, `std::__1::__function` 9 | [Finale](THIRD-PARTY.md#finale) 71 |
| 34 | [`FINALEFILER.CPP`](source-files/034-FINALEFILER.CPP.md) | `0x100093bec` | `0x100098580` | 18,836 | 77 | 30 | 69 | (unqualified) 41, `SynchroScrollView` 11, `ACTIVEFONT` 5 | [Finale](THIRD-PARTY.md#finale) 82 |
| 35 | [`FCBaselineView.mm`](source-files/035-FCBaselineView.mm.md) | `0x100098580` | `0x1000a4bfc` | 50,812 | 353 | 163 | 65 | `FCListBoxController` 88, `ENIGMAFILE` 76, `FinaleMusicView_LegacyMacImpl` 30 | [Finale](THIRD-PARTY.md#finale) 355 |
| 36 | [`juce_audio_formats.mm`](source-files/036-juce_audio_formats.mm.md) | `0x1000a4bfc` | `0x1000ad3c0` | 34,756 | 194 | 49 | 31 | `FCDurationPaletteView` 47, `juce::MemoryMappedAiffReader` 15, `juce::AiffAudioFormat` 12 | [Finale](THIRD-PARTY.md#finale) 47, [JUCE](THIRD-PARTY.md#juce) 147 |
| 37 | [`ToolPaletteWindowController.mm`](source-files/037-ToolPaletteWindowController.mm.md) | `0x1000ad3c0` | `0x1000b0a3c` | 13,948 | 131 | 47 | 43 | `ToolPaletteWindowController` 30, `boost::signals2::detail` 30, `boost::detail` 26 | [Boost](THIRD-PARTY.md#boost) 78, [Finale](THIRD-PARTY.md#finale) 55 |
| 38 | [`CMSYS.cpp`](source-files/038-CMSYS.cpp.md) | `0x1000b0a3c` | `0x1000b6bd4` | 24,984 | 137 | 96 | 53 | `FinCocoaPrintDataObject` 41, `FinCocoaPrintingPartSelectionController` 19, `FCPartSpecObject` 12 | [Finale](THIRD-PARTY.md#finale) 139 |
| 39 | [`CURSORHANDLER.CPP`](source-files/039-CURSORHANDLER.CPP.md) | `0x1000b6bd4` | `0x1000b7740` | 2,924 | 16 | 12 | 23 | `FCRunPutFilePanel` 10, (unqualified) 6 | [Finale](THIRD-PARTY.md#finale) 16 |
| 40 | [`MACFILE.CPP`](source-files/040-MACFILE.CPP.md) | `0x1000b7740` | `0x1000b981c` | 8,412 | 38 | 31 | 23 | `FCRuler` 27, `URecentFiles` 6, `FCRulerNotch` 2 | [Finale](THIRD-PARTY.md#finale) 40 |
| 41 | [`MissingFontAnnotationFileHandler.cpp`](source-files/041-MissingFontAnnotationFileHandler.cpp.md) | `0x1000b981c` | `0x1000bc0b8` | 10,396 | 81 | 62 | 26 | `FCIntervalTransposeDlgController` 19, `FCSnapGridGuideDlgController` 14, `FXList` 11 | [Finale](THIRD-PARTY.md#finale) 91 |
| 42 | [`Utilities.cpp`](source-files/042-Utilities.cpp.md) | `0x1000bc0b8` | `0x1000befe8` | 12,080 | 60 | 26 | 30 | (unqualified) 21, `FCSimpleEntryOptionsDlgController` 16, `MIDI_IN_DEV` 7 | [Finale](THIRD-PARTY.md#finale) 64 |
| 43 | [`FCApplication.mm`](source-files/043-FCApplication.mm.md) | `0x1000befe8` | `0x1000c0334` | 4,940 | 31 | 31 | 25 | `FCApplication` 17, `NSMenu(FCExtensions)` 9, `FCToolMenu` 3 | [Finale](THIRD-PARTY.md#finale) 31 |
| 44 | [`CocoaFromCarbonUtilities.mm`](source-files/044-CocoaFromCarbonUtilities.mm.md) | `0x1000c0334` | `0x1000c2324` | 8,176 | 28 | 1 | 30 | (unqualified) 20, `FinaleUnicodeToConsoleWithCocoaTest` 4, `FinaleTestCFStringConvertEncodingToNSStringEncodingTest` 4 | [Finale](THIRD-PARTY.md#finale) 28 |
| 45 | [`Test_ScoreManagerInstrumentsController.cpp`](source-files/045-Test_ScoreManagerInstrumentsController.cpp.md) | `0x1000c2324` | `0x1000d01f4` | 57,040 | 181 | 66 | 116 | `FCSpeedyOptionsDlgController` 22, (unqualified) 20, `FCMidiModifiersDlgController` 17 | [Finale](THIRD-PARTY.md#finale) 226 |
| 46 | [`ENIGMAMIDI.CPP`](source-files/046-ENIGMAMIDI.CPP.md) | `0x1000d01f4` | `0x1000d38f8` | 14,084 | 97 | 14 | 42 | (unqualified) 61, `ListUtility` 14, `TCFType` 6 | [Finale](THIRD-PARTY.md#finale) 97 |
| 47 | [`FloatWindowHandler.cpp`](source-files/047-FloatWindowHandler.cpp.md) | `0x1000d38f8` | `0x1000d3d28` | 1,072 | 4 | 1 | 22 | (unqualified) 3, `ETFFILE` 1 | [Finale](THIRD-PARTY.md#finale) 4 |
| 48 | [`FinaleAppDelegate.mm`](source-files/048-FinaleAppDelegate.mm.md) | `0x1000d3d28` | `0x1000d6264` | 9,532 | 54 | 52 | 23 | `FinaleAppDelegate` 33, `FCBorderlessWindow` 5, `FCBorderlessPanel` 5 | [Finale](THIRD-PARTY.md#finale) 54 |
| 49 | [`UMUSICVIEW.CPP`](source-files/049-UMUSICVIEW.CPP.md) | `0x1000d6264` | `0x1000dbd80` | 23,324 | 81 | 12 | 29 | `MusicViewProperties` 61, (unqualified) 16, `ftool::FinaleTool` 3 | [Finale](THIRD-PARTY.md#finale) 96 |
| 50 | [`SSDRVRSYS.CPP`](source-files/050-SSDRVRSYS.CPP.md) | `0x1000dbd80` | `0x1000dc2fc` | 1,404 | 12 | 12 | 1 | `FCAddMeasureDlgController` 10, `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>` 1, (unqualified) 1 | [Finale](THIRD-PARTY.md#finale) 14 |
| 51 | [`ABORT.CPP`](source-files/051-ABORT.CPP.md) | `0x1000dc2fc` | `0x1000dceb0` | 2,996 | 59 | 57 | 6 | `FinCocoaPrintAccessoryViewController` 55, (unqualified) 3, `eplay` 1 | [Finale](THIRD-PARTY.md#finale) 59 |
| 52 | [`INITENIGMA.CPP`](source-files/052-INITENIGMA.CPP.md) | `0x1000dceb0` | `0x1000ddd60` | 3,760 | 25 | 9 | 25 | `CUnicode` 8, `NSFileManager(FCExtensions)` 5, (unqualified) 5 | [Finale](THIRD-PARTY.md#finale) 25 |
| 53 | [`FCMultiMeasureRestDlgController.mm`](source-files/053-FCMultiMeasureRestDlgController.mm.md) | `0x1000ddd60` | `0x1000e76c4` | 39,268 | 195 | 66 | 28 | `edlg` 81, (unqualified) 50, `FCMultiMeasureRestDlgController` 32 | [Finale](THIRD-PARTY.md#finale) 199 |
| 54 | [`WindowUtilities.cpp`](source-files/054-WindowUtilities.cpp.md) | `0x1000e76c4` | `0x1000e8718` | 4,180 | 16 | 4 | 25 | (unqualified) 8, `SnapToList` 3, `SnapToItem` 1 | [Finale](THIRD-PARTY.md#finale) 16 |
| 55 | [`MenuUtilities.cpp`](source-files/055-MenuUtilities.cpp.md) | `0x1000e8718` | `0x1000eaac0` | 9,128 | 54 | 28 | 35 | `MenuKeyEquivalentNode` 21, (unqualified) 21, `MenuTestClassSelectors` 4 | [Finale](THIRD-PARTY.md#finale) 54 |
| 56 | [`SnappyPalette.mm`](source-files/056-SnappyPalette.mm.md) | `0x1000eaac0` | `0x1000ed7e8` | 11,560 | 91 | 54 | 33 | `FinCocoaPrintView` 29, `std::__1::__function` 18, `FCLengthFormatter` 9 | [Finale](THIRD-PARTY.md#finale) 91 |
| 57 | [`MacFontMenu.cpp`](source-files/057-MacFontMenu.cpp.md) | `0x1000ed7e8` | `0x1000f19b4` | 16,844 | 97 | 9 | 34 | `MacFontMenu` 29, (unqualified) 12, `MacFontInfo` 12 | [Finale](THIRD-PARTY.md#finale) 97 |
| 58 | [`DONEW.CPP`](source-files/058-DONEW.CPP.md) | `0x1000f19b4` | `0x1000f2234` | 2,176 | 7 | 2 | 25 | `FinaleNDDHasCurrentDateAndVersionTest` 4, (unqualified) 2, `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>` 1 | [Finale](THIRD-PARTY.md#finale) 9 |
| 59 | [`FOND_UTILS.CPP`](source-files/059-FOND_UTILS.CPP.md) | `0x1000f2234` | `0x1000f5e90` | 15,452 | 76 | 9 | 36 | (unqualified) 14, `SOFTSYNTH_MIDI_PREF` 14, `CFontMetrics` 12 | [Finale](THIRD-PARTY.md#finale) 79 |
| 60 | [`GlobalDocState.cpp`](source-files/060-GlobalDocState.cpp.md) | `0x1000f5e90` | `0x1000fc2b4` | 25,636 | 258 | 18 | 25 | `CQuartzContextImpl` 136, (unqualified) 47, `MIDI_DEV` 9 | [Finale](THIRD-PARTY.md#finale) 258 |
| 61 | [`DOOPEN.CPP`](source-files/061-DOOPEN.CPP.md) | `0x1000fc2b4` | `0x1000fc61c` | 872 | 6 | 5 | 21 | `FinCocoaPartsCopiesTableCellView` 4, (unqualified) 2 | [Finale](THIRD-PARTY.md#finale) 6 |
| 62 | [`INITAPP.CPP`](source-files/062-INITAPP.CPP.md) | `0x1000fc61c` | `0x100104ee8` | 35,020 | 171 | 131 | 39 | (unqualified) 46, `FCKeyboardShortsDlgController` 34, `FCFitMeasureDlgController` 22 | [Finale](THIRD-PARTY.md#finale) 196 |
| 63 | [`MusicDocument.mm`](source-files/063-MusicDocument.mm.md) | `0x100104ee8` | `0x10010db64` | 35,964 | 208 | 148 | 39 | `MusicDocument` 82, (unqualified) 29, `FCExplodeMusicDlgController` 26 | [Finale](THIRD-PARTY.md#finale) 214 |
| 64 | [`CAMusicViewLayer.mm`](source-files/064-CAMusicViewLayer.mm.md) | `0x10010db64` | `0x1001121e4` | 18,048 | 97 | 91 | 22 | `FCPageFormatDlgController` 70, `CAMusicViewLayer` 9, (unqualified) 7 | [Finale](THIRD-PARTY.md#finale) 106 |
| 65 | [`TIPDLG.CPP`](source-files/065-TIPDLG.CPP.md) | `0x1001121e4` | `0x1001125d4` | 1,008 | 14 | 2 | 8 | (unqualified) 6, `TDictionary` 4, `TMutableDictionary` 4 | [Finale](THIRD-PARTY.md#finale) 14 |
| 66 | [`HardwareRoutines.mm`](source-files/066-HardwareRoutines.mm.md) | `0x1001125d4` | `0x10011c9dc` | 41,992 | 139 | 18 | 57 | `egraf::EGraphicsContextHardCG` 29, `egraf::EGraphicsContextHard` 25, (unqualified) 21 | [Finale](THIRD-PARTY.md#finale) 140 |
| 67 | [`midisetp.cpp`](source-files/067-midisetp.cpp.md) | `0x10011c9dc` | `0x100122828` | 24,140 | 54 | 19 | 36 | (unqualified) 20, `COSExt` 13, `DLG_DATA` 4 | [Boost](THIRD-PARTY.md#boost) 4, [Finale](THIRD-PARTY.md#finale) 50 |
| 68 | [`GRAPHICS.CPP`](source-files/068-GRAPHICS.CPP.md) | `0x100122828` | `0x100125910` | 12,520 | 91 | 62 | 34 | `FCFileDialogTypeInfoObject` 17, (unqualified) 15, `CM_PREF` 12 | [Finale](THIRD-PARTY.md#finale) 91 |
| 69 | [`MDOUTDEV.CPP`](source-files/069-MDOUTDEV.CPP.md) | `0x100125910` | `0x1001262ac` | 2,460 | 16 | 1 | 5 | `MIDI_OUT_DEV` 9, (unqualified) 5, `VIRTUAL_OUT_DEV` 2 | [Finale](THIRD-PARTY.md#finale) 16 |
| 70 | [`MENUHANDLER.CPP`](source-files/070-MENUHANDLER.CPP.md) | `0x1001262ac` | `0x100126c5c` | 2,480 | 19 | 4 | 25 | `COREMIDI_IN_DEV` 9, (unqualified) 7, `NSWindow(FCExtensions)` 3 | [Finale](THIRD-PARTY.md#finale) 19 |
| 71 | [`UFloatingWindow.cpp`](source-files/071-UFloatingWindow.cpp.md) | `0x100126c5c` | `0x100128448` | 6,124 | 87 | 3 | 48 | `std::__1::__function` 36, `UMacFloatingWindow` 21, `std::__1` 8 | [Finale](THIRD-PARTY.md#finale) 91 |
| 72 | [`UsageTrackingPref.cpp`](source-files/072-UsageTrackingPref.cpp.md) | `0x100128448` | `0x10013ac58` | 75,792 | 469 | 149 | 97 | (unqualified) 144, `icu::UnicodeString` 79, `icu::UCharCharacterIterator` 32 | [Finale](THIRD-PARTY.md#finale) 114, [ICU](THIRD-PARTY.md#icu) 355, [JUCE](THIRD-PARTY.md#juce) 2, [TinyXML](THIRD-PARTY.md#tinyxml) 1 |
| 73 | [`TextRepeatTextMarkup.cpp`](source-files/073-TextRepeatTextMarkup.cpp.md) | `0x10013ac58` | `0x100151560` | 92,424 | 295 | 211 | 98 | (unqualified) 218, `UsageTracking::MacXPCEventPublisher` 15, `UsageTracking::EventManager` 12 | [Finale](THIRD-PARTY.md#finale) 303 |
| 74 | [`CHTYPE.CPP`](source-files/074-CHTYPE.CPP.md) | `0x100151560` | `0x100153418` | 7,864 | 13 | 5 | 25 | `ChordAssign` 3, (unqualified) 3, `std::__1::map<unsigned short, unsigned short, std::__1::less<unsigned short>, std::__1::allocator<std::__1::pair<unsigned short const, unsigned short>>>` 2 | [Finale](THIRD-PARTY.md#finale) 14 |
| 75 | [`TBDESDLG.CPP`](source-files/075-TBDESDLG.CPP.md) | `0x100153418` | `0x100155b50` | 10,040 | 26 | 6 | 24 | `ahLibFConv::ahStreamWrite` 12, `edlg` 7, `edlg::TBLDStuff` 4 | [Finale](THIRD-PARTY.md#finale) 26 |
| 76 | [`MeasSpecMarkup.cpp`](source-files/076-MeasSpecMarkup.cpp.md) | `0x100155b50` | `0x10015b50c` | 22,972 | 106 | 11 | 20 | `MSPEC` 47, `StemAdjust` 18, `MeasSpecPartData` 9 | [Finale](THIRD-PARTY.md#finale) 106 |
| 77 | [`HP_Options_MIDI.cpp`](source-files/077-HP_Options_MIDI.cpp.md) | `0x10015b50c` | `0x10015cffc` | 6,896 | 59 | 19 | 21 | `edb::PresetList` 18, `HP_MIDI_Tab_Controller` 15, `edb::eDocList` 8 | [Finale](THIRD-PARTY.md#finale) 59 |
| 78 | [`IMRKROTS.CPP`](source-files/078-IMRKROTS.CPP.md) | `0x10015cffc` | `0x100169e5c` | 52,832 | 266 | 140 | 122 | `std::__1::__function` 113, `ftool::ArticulationTool` 36, `std::__1` 17 | [Finale](THIRD-PARTY.md#finale) 275 |
| 79 | [`CenterShapeMarkup.cpp`](source-files/079-CenterShapeMarkup.cpp.md) | `0x100169e5c` | `0x10016a810` | 2,484 | 17 | 5 | 3 | `CenterShape` 8, `std::__1` 4, `CenterShapeTags` 2 | [Finale](THIRD-PARTY.md#finale) 17 |
| 80 | [`PlogueEngineCallback.cpp`](source-files/080-PlogueEngineCallback.cpp.md) | `0x10016a810` | `0x10016bacc` | 4,796 | 19 | 6 | 12 | (unqualified) 5, `PlogueEngineGoverness` 2, `std::__1::vector<ReWireTransportEntry, std::__1::allocator<ReWireTransportEntry>>` 2 | [Finale](THIRD-PARTY.md#finale) 18, [JUCE](THIRD-PARTY.md#juce) 1 |
| 81 | [`MergerCore.cpp`](source-files/081-MergerCore.cpp.md) | `0x10016bacc` | `0x100173f14` | 33,864 | 63 | 10 | 26 | `scoremerger::MergerCore` 51, (unqualified) 5, `freg` 2 | [Finale](THIRD-PARTY.md#finale) 67 |
| 82 | [`PartFormatting.cpp`](source-files/082-PartFormatting.cpp.md) | `0x100173f14` | `0x100176774` | 10,336 | 64 | 6 | 36 | `fcdlg::AssignStavesDlg` 13, `fcdlg::StaffListSetupDlg` 11, `fcdlg::StaffListPartsTable` 9 | [Finale](THIRD-PARTY.md#finale) 64, [JUCE](THIRD-PARTY.md#juce) 1 |
| 83 | [`FILLPATH.CPP`](source-files/083-FILLPATH.CPP.md) | `0x100176774` | `0x100178148` | 6,612 | 15 | 8 | 22 | (unqualified) 8, `EGraphicsPath` 4, `PATHSTUFF` 3 | [Finale](THIRD-PARTY.md#finale) 20 |
| 84 | [`AudioInputSignalProcessor.cpp`](source-files/084-AudioInputSignalProcessor.cpp.md) | `0x100178148` | `0x10017b490` | 13,128 | 100 | 12 | 17 | `MidiExprs` 18, `fcdlg::FCGridsAndGuidesPage` 18, (unqualified) 17 | [CppUnitLite framework](THIRD-PARTY.md#cppunitlite) 10, [Finale](THIRD-PARTY.md#finale) 97, [JUCE](THIRD-PARTY.md#juce) 2 |
| 85 | [`AcciAlterMarkup.cpp`](source-files/085-AcciAlterMarkup.cpp.md) | `0x10017b490` | `0x10017c804` | 4,980 | 27 | 5 | 5 | `AcciAlterBase` 16, `std::__1` 4, (unqualified) 2 | [Finale](THIRD-PARTY.md#finale) 27 |
| 86 | [`ScoreManagerInstrumentsView.cpp`](source-files/086-ScoreManagerInstrumentsView.cpp.md) | `0x10017c804` | `0x10017e368` | 7,012 | 26 | 1 | 23 | `ScoreManagerInstrumentsView` 24, `FCInstAttsForView` 1, (unqualified) 1 | [Finale](THIRD-PARTY.md#finale) 26 |
| 87 | [`FRETITEMSDIALOG.CPP`](source-files/087-FRETITEMSDIALOG.CPP.md) | `0x10017e368` | `0x10017ed34` | 2,508 | 16 | 1 | 24 | `fcdlg::FCFretItemsDialog` 13, `fcdlg::AHPWarningMessage` 2, (unqualified) 1 | [Finale](THIRD-PARTY.md#finale) 16 |
| 88 | [`TextOptionsPage.cpp`](source-files/088-TextOptionsPage.cpp.md) | `0x10017ed34` | `0x10017fd5c` | 4,136 | 26 | 5 | 26 | `fcdlg::FCTextOptionsPage` 20, (unqualified) 5, `InsertSymbolInfo` 1 | [Finale](THIRD-PARTY.md#finale) 29 |
| 89 | [`ArticulationChar.cpp`](source-files/089-ArticulationChar.cpp.md) | `0x10017fd5c` | `0x10018229c` | 9,536 | 69 | 7 | 23 | `CommandOptionImplementation<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>` 18, `TupletDef` 15, `CommandOptionParser<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::iterator` 8 | [Finale](THIRD-PARTY.md#finale) 69 |
| 90 | [`STYTEXT.CPP`](source-files/090-STYTEXT.CPP.md) | `0x10018229c` | `0x1001a4b34` | 141,464 | 323 | 15 | 97 | `FORMATTED_TEXT_BLOCK` 80, `STYLED_TEXT_STREAM` 69, (unqualified) 29 | [Finale](THIRD-PARTY.md#finale) 331 |
| 91 | [`MetatoolOptions.cpp`](source-files/091-MetatoolOptions.cpp.md) | `0x1001a4b34` | `0x1001b0a08` | 48,852 | 128 | 24 | 57 | (unqualified) 22, `fcdlg::FCLinesAndCurves` 17, `fcdlg::FCViewOptionsPage` 16 | [Finale](THIRD-PARTY.md#finale) 146 |
| 92 | [`TieOptions.cpp`](source-files/092-TieOptions.cpp.md) | `0x1001b0a08` | `0x1001b7d74` | 29,548 | 134 | 30 | 45 | `TieOptions` 44, `std::__1` 17, `TieControlStyle` 8 | [Finale](THIRD-PARTY.md#finale) 139 |
| 93 | [`MRESTDLG.CPP`](source-files/093-MRESTDLG.CPP.md) | `0x1001b7d74` | `0x1001b8068` | 756 | 2 | 1 | 21 | `edlg` 1, (unqualified) 1 | [Finale](THIRD-PARTY.md#finale) 2 |
| 94 | [`ClefEnumMarkup.cpp`](source-files/094-ClefEnumMarkup.cpp.md) | `0x1001b8068` | `0x1001b912c` | 4,292 | 27 | 5 | 4 | `CLEFENUM` 13, `FinVersion` 4, `std::__1` 4 | [Finale](THIRD-PARTY.md#finale) 27 |
| 95 | [`DRAWREPT.CPP`](source-files/095-DRAWREPT.CPP.md) | `0x1001b912c` | `0x1001bcf0c` | 15,840 | 37 | 10 | 26 | `fcdlg::FCFolderOptionsPage` 17, (unqualified) 11, `edraw` 5 | [Finale](THIRD-PARTY.md#finale) 42 |
| 96 | [`StaffOptions.cpp`](source-files/096-StaffOptions.cpp.md) | `0x1001bcf0c` | `0x1001bf844` | 10,552 | 51 | 12 | 30 | `StaffOptions` 20, `std::__1` 9, `DefStaffOrGroupNamePos` 8 | [Finale](THIRD-PARTY.md#finale) 57 |
| 97 | [`HumanPlaybackStyleBase.cpp`](source-files/097-HumanPlaybackStyleBase.cpp.md) | `0x1001bf844` | `0x1001c0bdc` | 5,016 | 14 | 2 | 24 | `fcdlg::HumanPlaybackStyleBase` 12, (unqualified) 2 | [Finale](THIRD-PARTY.md#finale) 14 |
| 98 | [`IGRSMACH.CPP`](source-files/098-IGRSMACH.CPP.md) | `0x1001c0bdc` | `0x1001c3134` | 9,560 | 25 | 6 | 25 | `fcdlg::FontUtilitiesDlg` 17, (unqualified) 6, `fcdlg::FontSwapData` 1 | [Finale](THIRD-PARTY.md#finale) 31 |
| 99 | [`CREATEDT.CPP`](source-files/099-CREATEDT.CPP.md) | `0x1001c3134` | `0x1001c3a14` | 2,272 | 2 | 1 | 22 | `edlg::ExprSelectDialog` 1, (unqualified) 1 | [Finale](THIRD-PARTY.md#finale) 2 |
| 100 | [`FETCHTCD.CPP`](source-files/100-FETCHTCD.CPP.md) | `0x1001c3a14` | `0x1001c6620` | 11,276 | 51 | 20 | 29 | `edlg` 12, `FETCH_TCD_PARAMS` 10, `std::__1::__function` 9 | [Finale](THIRD-PARTY.md#finale) 52 |
| 101 | [`BaselinesMarkup.cpp`](source-files/101-BaselinesMarkup.cpp.md) | `0x1001c6620` | `0x1001c813c` | 6,940 | 30 | 4 | 18 | `BASELINES` 23, `BaselinesTags` 2, `std::__1` 2 | [Finale](THIRD-PARTY.md#finale) 30 |
| 102 | [`STRUTIL.CPP`](source-files/102-STRUTIL.CPP.md) | `0x1001c813c` | `0x1001cb47c` | 13,120 | 46 | 10 | 6 | (unqualified) 37, `FinaleUniCharTypesTestTest` 2, `FinaleTest_estrncpyTest` 2 | [Boost](THIRD-PARTY.md#boost) 2, [Finale](THIRD-PARTY.md#finale) 52 |
| 103 | [`TGraphicMarkup.cpp`](source-files/103-TGraphicMarkup.cpp.md) | `0x1001cb47c` | `0x1001cfabc` | 17,984 | 73 | 9 | 27 | `TGRAPHIC` 41, `std::__1` 4, `std::__1::__tree<std::__1::__value_type<FinString, unsigned short>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, unsigned short>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, unsigned short>>>` 4 | [Finale](THIRD-PARTY.md#finale) 75 |
| 104 | [`InternalPlugins.cpp`](source-files/104-InternalPlugins.cpp.md) | `0x1001cfabc` | `0x1001d1890` | 7,636 | 32 | 5 | 33 | `std::__1::vector<InternalPlugin, std::__1::allocator<InternalPlugin>>` 9, (unqualified) 7, `FinVector<InternalPlugin>` 5 | [Finale](THIRD-PARTY.md#finale) 32 |
| 105 | [`MKCHSTUP.CPP`](source-files/105-MKCHSTUP.CPP.md) | `0x1001d1890` | `0x1001d4560` | 11,472 | 64 | 8 | 18 | `EKeySig` 29, (unqualified) 26, `KEYSATTRIB` 9 | [Finale](THIRD-PARTY.md#finale) 64 |
| 106 | [`INTERNTL.CPP`](source-files/106-INTERNTL.CPP.md) | `0x1001d4560` | `0x1001d4674` | 276 | 4 | 1 | 1 | (unqualified) 4 | [Finale](THIRD-PARTY.md#finale) 4 |
| 107 | [`FINEXMAN.CPP`](source-files/107-FINEXMAN.CPP.md) | `0x1001d4674` | `0x1001e45ec` | 65,400 | 264 | 31 | 79 | `egraf::EGraphicsContextSVG` 60, (unqualified) 45, `FinPlugIn` 19 | [Finale](THIRD-PARTY.md#finale) 270 |
| 108 | [`AlternateNotationOptions.cpp`](source-files/108-AlternateNotationOptions.cpp.md) | `0x1001e45ec` | `0x1001e61d8` | 7,148 | 59 | 12 | 38 | `AlternateNotationOptions` 37, `std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char16_t, std::__1::char_traits<char16_t>, std::__1::allocator<char16_t>>, std::__1::shared_ptr<RealizedInstalledFont>>, std::__1::__map_value_compare<std::__1::basic_string<char16_t, std::__1::char_traits<char16_t>, std::__1::allocator<char16_t>>, std::__1::__value_type<std::__1::basic_string<char16_t, std::__1::char_traits<char16_t>, std::__1::allocator<char16_t>>, std::__1::shared_ptr<RealizedInstalledFont>>, std::__1::less<std::__1::basic_string<char16_t, std::__1::char_traits<char16_t>, std::__1::allocator<char16_t>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char16_t, std::__1::char_traits<char16_t>, std::__1::allocator<char16_t>>, std::__1::shared_ptr<RealizedInstalledFont>>>>` 5, (unqualified) 5 | [Finale](THIRD-PARTY.md#finale) 65 |
| 109 | [`ExtractPartOptions.cpp`](source-files/109-ExtractPartOptions.cpp.md) | `0x1001e61d8` | `0x1001e7304` | 4,396 | 31 | 10 | 25 | `ExtractPartOptions` 17, `std::__1` 5, (unqualified) 5 | [Finale](THIRD-PARTY.md#finale) 37 |
| 110 | [`EXDLG.CPP`](source-files/110-EXDLG.CPP.md) | `0x1001e7304` | `0x1001ea440` | 12,604 | 66 | 5 | 29 | (unqualified) 34, `fcdlg::FCDurationAllotmentDlg` 13, `escrb::SCRBRECORD` 7 | [Finale](THIRD-PARTY.md#finale) 66 |
| 111 | [`BeamMarkup.cpp`](source-files/111-BeamMarkup.cpp.md) | `0x1001ea440` | `0x1001ed3a8` | 12,136 | 67 | 9 | 10 | `BeamExtend` 19, `BeamStub` 15, `SecBeamBreak` 15 | [Finale](THIRD-PARTY.md#finale) 67 |
| 112 | [`ETFFMTS.CPP`](source-files/112-ETFFMTS.CPP.md) | `0x1001ed3a8` | `0x1001ee460` | 4,280 | 5 | 1 | 46 | `ETFFILE` 2, `NoteAlterMgr` 1, `PercussionNoteCodeMgr` 1 | [Finale](THIRD-PARTY.md#finale) 5 |
| 113 | [`PLOPTDLG.CPP`](source-files/113-PLOPTDLG.CPP.md) | `0x1001ee460` | `0x1001f1820` | 13,248 | 115 | 15 | 24 | `HP_OPTIONS` 89, (unqualified) 11, `edlg::ReceiveSyncData` 5 | [Finale](THIRD-PARTY.md#finale) 141 |
| 114 | [`SHDESDLG.CPP`](source-files/114-SHDESDLG.CPP.md) | `0x1001f1820` | `0x1001fa7cc` | 36,780 | 83 | 17 | 43 | `ShapeDesignerControl` 27, `edlg` 25, `edlg::SHUNDO` 7 | [Finale](THIRD-PARTY.md#finale) 88 |
| 115 | [`LEGALDUR.CPP`](source-files/115-LEGALDUR.CPP.md) | `0x1001fa7cc` | `0x1001faa18` | 588 | 4 | 1 | 2 | `FinalelegaldurTest` 2, `escrb` 1, (unqualified) 1 | [Finale](THIRD-PARTY.md#finale) 4 |
| 116 | [`FilePath.cpp`](source-files/116-FilePath.cpp.md) | `0x1001faa18` | `0x1001fb818` | 3,584 | 18 | 5 | 9 | `FilePath` 10, `std::__1` 4, `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>` 1 | [Finale](THIRD-PARTY.md#finale) 18 |
| 117 | [`ChordOptions.cpp`](source-files/117-ChordOptions.cpp.md) | `0x1001fb818` | `0x1002009e4` | 20,940 | 117 | 63 | 44 | `ChordOptions` 35, `FCInstrumentBrowserController` 33, `FCInstrumentBrowserNode` 15 | [Finale](THIRD-PARTY.md#finale) 124 |
| 118 | [`GState.cpp`](source-files/118-GState.cpp.md) | `0x1002009e4` | `0x100202228` | 6,212 | 40 | 7 | 32 | `egraf::GState` 14, `egraf::GScaling` 9, (unqualified) 6 | [Finale](THIRD-PARTY.md#finale) 44 |
| 119 | [`HYROTS.CPP`](source-files/119-HYROTS.CPP.md) | `0x100202228` | `0x100210bd0` | 59,816 | 164 | 40 | 125 | `escrb` 31, `escrb::FCHyperCDRecordState` 16, `boost::unordered::detail::prime_fmod_size<void>` 9 | [Boost](THIRD-PARTY.md#boost) 24, [Finale](THIRD-PARTY.md#finale) 149 |
| 120 | [`SmartShapeOptions.cpp`](source-files/120-SmartShapeOptions.cpp.md) | `0x100210bd0` | `0x10021d2c4` | 50,932 | 153 | 28 | 112 | `SmartShapeOptions` 67, `BEAMINFO` 24, (unqualified) 12 | [Finale](THIRD-PARTY.md#finale) 176 |
| 121 | [`MIDIHandler.cpp`](source-files/121-MIDIHandler.cpp.md) | `0x10021d2c4` | `0x10021e4f4` | 4,656 | 13 | 1 | 23 | `FCMidiHandler` 9, (unqualified) 3, `FCMidiNoteChannel` 1 | [Finale](THIRD-PARTY.md#finale) 14 |
| 122 | [`MeasNumbRegionMarkup.cpp`](source-files/122-MeasNumbRegionMarkup.cpp.md) | `0x10021e4f4` | `0x100222b48` | 18,004 | 82 | 9 | 15 | `MeasNumbScorePartData` 35, `MeasNumbRegion` 25, `std::__1` 8 | [Finale](THIRD-PARTY.md#finale) 82 |
| 123 | [`RepeatBack.cpp`](source-files/123-RepeatBack.cpp.md) | `0x100222b48` | `0x1002240e0` | 5,528 | 50 | 1 | 9 | `RepeatBack` 35, `FCEditableTable` 11, (unqualified) 4 | [Finale](THIRD-PARTY.md#finale) 50 |
| 124 | [`HPProgressBar.cpp`](source-files/124-HPProgressBar.cpp.md) | `0x1002240e0` | `0x100225208` | 4,392 | 12 | 2 | 29 | `fcdlg::HPProgressDlg` 8, (unqualified) 4 | [Finale](THIRD-PARTY.md#finale) 12 |
| 125 | [`PINTPROC.CPP`](source-files/125-PINTPROC.CPP.md) | `0x100225208` | `0x100227fc4` | 11,708 | 30 | 6 | 30 | `eplay` 9, `TENTRY` 5, `eplay::PLAYBACK_STUFF` 5 | [Finale](THIRD-PARTY.md#finale) 30 |
| 126 | [`LYROTS.CPP`](source-files/126-LYROTS.CPP.md) | `0x100227fc4` | `0x100228a8c` | 2,760 | 36 | 3 | 27 | `ftool::lyric_tool::LyricTool` 30, `ftool::lyric_tool` 5, (unqualified) 1 | [Finale](THIRD-PARTY.md#finale) 36 |
| 127 | [`TGF.CPP`](source-files/127-TGF.CPP.md) | `0x100228a8c` | `0x10022fba4` | 28,952 | 140 | 8 | 40 | `LTGRAF` 50, `fcdlg::FCStemSettingsDlg` 13, `TGRAF` 13 | [Finale](THIRD-PARTY.md#finale) 147 |
| 128 | [`OPNPLAMB.CPP`](source-files/128-OPNPLAMB.CPP.md) | `0x10022fba4` | `0x1002329d8` | 11,828 | 72 | 2 | 13 | `FCMacMenu` 41, `freg::DemographicData` 10, `FCMenu` 7 | [Finale](THIRD-PARTY.md#finale) 72 |
| 129 | [`SMRTROTS.CPP`](source-files/129-SMRTROTS.CPP.md) | `0x1002329d8` | `0x10024b7dc` | 101,892 | 255 | 42 | 93 | (unqualified) 54, `SMART_TOOL_VARS` 49, `LOGSHAPE` 30 | [Finale](THIRD-PARTY.md#finale) 286 |
| 130 | [`Technique.cpp`](source-files/130-Technique.cpp.md) | `0x10024b7dc` | `0x10024d808` | 8,236 | 60 | 2 | 7 | `humanplayback::TechniqueDefinition` 27, `humanplayback::TechniqueContext` 16, `FC_HPTechnique_Data` 9 | [Finale](THIRD-PARTY.md#finale) 60 |
| 131 | [`DrawFinView.cpp`](source-files/131-DrawFinView.cpp.md) | `0x10024d808` | `0x100252698` | 20,112 | 41 | 14 | 24 | (unqualified) 25, `std::__1::vector<edraw::Page_Object, std::__1::allocator<edraw::Page_Object>>` 4, `FinVector<edraw::Page_Object>` 3 | [Finale](THIRD-PARTY.md#finale) 53 |
| 132 | [`VirtualInstrumentHost.cpp`](source-files/132-VirtualInstrumentHost.cpp.md) | `0x100252698` | `0x100256918` | 17,024 | 130 | 3 | 48 | `VirtualInstrumentHost` 57, (unqualified) 41, `MachineID` 6 | [Finale](THIRD-PARTY.md#finale) 130 |
| 133 | [`AudioPlayDataMarkup.cpp`](source-files/133-AudioPlayDataMarkup.cpp.md) | `0x100256918` | `0x100257514` | 3,068 | 16 | 4 | 3 | `FC_AudioPlayData` 9, `AudioPlayDataTags` 2, `ScoreManagerFileInfoView` 1 | [Finale](THIRD-PARTY.md#finale) 16 |
| 134 | [`UniversalString.cpp`](source-files/134-UniversalString.cpp.md) | `0x100257514` | `0x10025e0a0` | 27,532 | 118 | 5 | 7 | `UniversalString` 80, `StringStyle` 21, `CSmartFindCommand` 9 | [Finale](THIRD-PARTY.md#finale) 118 |
| 135 | [`JuceAudioRecordingMech.cpp`](source-files/135-JuceAudioRecordingMech.cpp.md) | `0x10025e0a0` | `0x10025e3c8` | 808 | 13 | 2 | 5 | `JuceAudioRecordingMech` 11, `std::__1::unique_ptr<JuceAudioRecordingMech, std::__1::default_delete<JuceAudioRecordingMech>>` 1, (unqualified) 1 | [Finale](THIRD-PARTY.md#finale) 13 |
| 136 | [`RECORD.CPP`](source-files/136-RECORD.CPP.md) | `0x10025e3c8` | `0x10025f010` | 3,144 | 2 | 1 | 22 | `escrb::ScrbList` 1, (unqualified) 1 | [Finale](THIRD-PARTY.md#finale) 2 |
| 137 | [`FretGroupMarkup.cpp`](source-files/137-FretGroupMarkup.cpp.md) | `0x10025f010` | `0x10025fba0` | 2,960 | 16 | 5 | 27 | `FCFretGroup` 7, `std::__1` 4, `FretGroupTags` 2 | [Finale](THIRD-PARTY.md#finale) 16 |
| 138 | [`StaffStyleMarkup.cpp`](source-files/138-StaffStyleMarkup.cpp.md) | `0x10025fba0` | `0x100263718` | 15,224 | 78 | 6 | 9 | `StaffStyle` 52, `TEXT_STYLE_LIST` 10, `std::__1::vector<TEXTSTYLE_LISTELEM, std::__1::allocator<TEXTSTYLE_LISTELEM>>` 4 | [Finale](THIRD-PARTY.md#finale) 78 |
| 139 | [`SMFNTDLG.CPP`](source-files/139-SMFNTDLG.CPP.md) | `0x100263718` | `0x100267410` | 15,608 | 14 | 8 | 22 | (unqualified) 9, `DEFAULT_FONT_DATA` 3, `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>` 1 | [Finale](THIRD-PARTY.md#finale) 47 |
| 140 | [`DynString.cpp`](source-files/140-DynString.cpp.md) | `0x100267410` | `0x10026a604` | 12,788 | 70 | 4 | 10 | `DynString` 47, `fcdlg::LoginPropertyPageLayout` 8, `DynStringArray` 7 | [Finale](THIRD-PARTY.md#finale) 70 |
| 141 | [`ENDRPTS.CPP`](source-files/141-ENDRPTS.CPP.md) | `0x10026a604` | `0x10026b06c` | 2,664 | 8 | 7 | 22 | (unqualified) 5, `edlg` 3 | [Finale](THIRD-PARTY.md#finale) 11 |
| 142 | [`ExpPlaybackPage.cpp`](source-files/142-ExpPlaybackPage.cpp.md) | `0x10026b06c` | `0x10026c8f8` | 6,284 | 29 | 1 | 25 | `fcdlg::FCExpressionPlaybackPage` 28, (unqualified) 1 | [Finale](THIRD-PARTY.md#finale) 29 |
| 143 | [`KeyFormatMarkup.cpp`](source-files/143-KeyFormatMarkup.cpp.md) | `0x10026c8f8` | `0x10026d144` | 2,124 | 16 | 5 | 4 | `KEYFORMAT` 7, `std::__1` 4, `KeyFormatTags` 2 | [Finale](THIRD-PARTY.md#finale) 16 |
| 144 | [`edbEntries.cpp`](source-files/144-edbEntries.cpp.md) | `0x10026d144` | `0x10026fefc` | 11,704 | 79 | 7 | 14 | `edb::EntryRecordList` 23, `edb::eDocList` 10, `edb::FinEntry` 9 | [Finale](THIRD-PARTY.md#finale) 79 |
| 145 | [`MultiStaffGroupIDMarkup.cpp`](source-files/145-MultiStaffGroupIDMarkup.cpp.md) | `0x10026fefc` | `0x10027246c` | 9,584 | 55 | 6 | 9 | `fcdlg::FCPalettesBackgroundPage` 22, `emidi::MIDIQUEUE` 13, `MultiStaffGroupID` 6 | [Finale](THIRD-PARTY.md#finale) 55 |
| 146 | [`EFONT.CPP`](source-files/146-EFONT.CPP.md) | `0x10027246c` | `0x10027f8ec` | 54,400 | 85 | 8 | 25 | `EFONTINFO` 45, (unqualified) 21, `ENIGMAFONT` 11 | [Finale](THIRD-PARTY.md#finale) 90 |
| 147 | [`MarkupMaps.cpp`](source-files/147-MarkupMaps.cpp.md) | `0x10027f8ec` | `0x10029ce64` | 120,184 | 560 | 40 | 177 | `edb::OtherCmperMapPartialSharedMgr` 54, `edb::OtherCmperMapSharedMgr` 43, `edb::OtherCmperMapUnsharedMgr` 43 | [Finale](THIRD-PARTY.md#finale) 560 |
| 148 | [`TextEncoding.cpp`](source-files/148-TextEncoding.cpp.md) | `0x10029ce64` | `0x1002bdc44` | 134,624 | 487 | 41 | 142 | `MusicSymbolOptions` 131, (unqualified) 55, `ENCODETEXT_SMUFL` 37 | [Boost](THIRD-PARTY.md#boost) 24, [Finale](THIRD-PARTY.md#finale) 508 |
| 149 | [`CategoryDesignerDlg.cpp`](source-files/149-CategoryDesignerDlg.cpp.md) | `0x1002bdc44` | `0x1002c0ddc` | 12,696 | 59 | 10 | 32 | `fcdlg::CategoryDesignerDlg` 25, `fcdlg::NewCategoryDlg` 7, `CategoryListBox` 5 | [Finale](THIRD-PARTY.md#finale) 59 |
| 150 | [`MergerFileList.cpp`](source-files/150-MergerFileList.cpp.md) | `0x1002c0ddc` | `0x1002c27a0` | 6,596 | 40 | 7 | 4 | `scoremerger::MergerFileList` 22, `std::__1` 8, `std::__1::vector<scoremerger::MergerDocInfo, std::__1::allocator<scoremerger::MergerDocInfo>>` 3 | [Finale](THIRD-PARTY.md#finale) 40 |
| 151 | [`DRAWSHAP.CPP`](source-files/151-DRAWSHAP.CPP.md) | `0x1002c27a0` | `0x1002cafec` | 34,892 | 59 | 9 | 72 | (unqualified) 11, `std::__1::basic_ostringstream<char, std::__1::char_traits<char>, std::__1::allocator<char>>` 4, `FinaleDrawShapeBoundsAreCorrectForBasicLineTest` 2 | [Finale](THIRD-PARTY.md#finale) 59 |
| 152 | [`DataBlock.cpp`](source-files/152-DataBlock.cpp.md) | `0x1002cafec` | `0x1002cb860` | 2,164 | 24 | 1 | 6 | `DataBlock` 22, (unqualified) 2 | [Finale](THIRD-PARTY.md#finale) 24 |
| 153 | [`DRAWDYNA.CPP`](source-files/153-DRAWDYNA.CPP.md) | `0x1002cb860` | `0x1002ce40c` | 11,180 | 26 | 5 | 45 | (unqualified) 5, `MeasExprAlign` 4, `FinaleCalcXPosFromLeftEdgeTest` 2 | [Finale](THIRD-PARTY.md#finale) 32 |
| 154 | [`PLAYBACK.CPP`](source-files/154-PLAYBACK.CPP.md) | `0x1002ce40c` | `0x1002db3a8` | 53,148 | 159 | 19 | 82 | `eplay` 29, `eplay::FinalePlayback` 25, (unqualified) 11 | [Finale](THIRD-PARTY.md#finale) 170 |
| 155 | [`ShapeExpr.cpp`](source-files/155-ShapeExpr.cpp.md) | `0x1002db3a8` | `0x1002dd294` | 7,916 | 62 | 1 | 8 | `ShapeExprDef` 32, `ShapeExpression` 19, `ShapeExprDescription` 4 | [Finale](THIRD-PARTY.md#finale) 62 |
| 156 | [`EntryPartFieldDetailMarkup.cpp`](source-files/156-EntryPartFieldDetailMarkup.cpp.md) | `0x1002dd294` | `0x1002e247c` | 20,968 | 66 | 12 | 20 | `EGraphicsPath` 9, `EntryPartFieldDetail` 9, `std::__1` 8 | [Finale](THIRD-PARTY.md#finale) 67 |
| 157 | [`EnclosureSpecMarkup.cpp`](source-files/157-EnclosureSpecMarkup.cpp.md) | `0x1002e247c` | `0x1002e3d64` | 6,376 | 31 | 5 | 3 | `EnclosureSpec` 19, `std::__1` 4, (unqualified) 2 | [Finale](THIRD-PARTY.md#finale) 32 |
| 158 | [`DCDCARAT.CPP`](source-files/158-DCDCARAT.CPP.md) | `0x1002e3d64` | `0x1002e58b8` | 6,996 | 7 | 1 | 21 | (unqualified) 5, `FinaleDecodeCaretTest` 2 | [Finale](THIRD-PARTY.md#finale) 7 |
| 159 | [`CHRDPROC.CPP`](source-files/159-CHRDPROC.CPP.md) | `0x1002e58b8` | `0x1002e93ac` | 15,092 | 69 | 10 | 27 | `MultiStaffInstGroup` 28, `edlg::BRACKETSTUFF` 10, (unqualified) 8 | [Finale](THIRD-PARTY.md#finale) 73 |
| 160 | [`LOGINPLA.CPP`](source-files/160-LOGINPLA.CPP.md) | `0x1002e93ac` | `0x1002eb280` | 7,892 | 22 | 7 | 3 | `fcdlg::OverwritePropertyPageLayout` 7, (unqualified) 5, `edlg` 3 | [Finale](THIRD-PARTY.md#finale) 23 |
| 161 | [`ShapeDefMarkup.cpp`](source-files/161-ShapeDefMarkup.cpp.md) | `0x1002eb280` | `0x1002ed53c` | 8,892 | 58 | 11 | 19 | `EnclosureSpec` 9, `TextExpressionEnclosure` 8, `TextRepeatEnclosure` 8 | [Finale](THIRD-PARTY.md#finale) 61 |
| 162 | [`AudioClip.cpp`](source-files/162-AudioClip.cpp.md) | `0x1002ed53c` | `0x1002ee990` | 5,204 | 47 | 3 | 8 | (unqualified) 16, `AudioClipEduAttacher` 10, `VirtInstPluginFileInfo` 9 | [Finale](THIRD-PARTY.md#finale) 49 |
| 163 | [`FlagsPage.cpp`](source-files/163-FlagsPage.cpp.md) | `0x1002ee990` | `0x1002ef624` | 3,220 | 25 | 5 | 27 | `fcdlg::FCFlagsPage` 20, (unqualified) 5 | [Finale](THIRD-PARTY.md#finale) 28 |
| 164 | [`MarkupFileWrite.cpp`](source-files/164-MarkupFileWrite.cpp.md) | `0x1002ef624` | `0x1002f56ec` | 24,776 | 107 | 9 | 96 | `MarkupFileWriter` 33, `SqliteStatement` 24, `SqliteDatabase` 15 | [Finale](THIRD-PARTY.md#finale) 109 |
| 165 | [`PageFormatOptions.cpp`](source-files/165-PageFormatOptions.cpp.md) | `0x1002f56ec` | `0x1002fe208` | 35,612 | 121 | 16 | 54 | `PageFormatOptions` 49, `FCEntryCursor` 28, (unqualified) 9 | [Finale](THIRD-PARTY.md#finale) 134 |
| 166 | [`InfoDynamic.cpp`](source-files/166-InfoDynamic.cpp.md) | `0x1002fe208` | `0x1002feb70` | 2,408 | 21 | 1 | 8 | `UFCMenuPopupMenu` 10, `humanplayback::InfoDynamic` 9, (unqualified) 2 | [Finale](THIRD-PARTY.md#finale) 21 |
| 167 | [`ChangeInstrumentsController.mm`](source-files/167-ChangeInstrumentsController.mm.md) | `0x1002feb70` | `0x1002ff574` | 2,564 | 16 | 15 | 21 | `ChangeInstrumentsController` 10, (unqualified) 5, `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>` 1 | [Finale](THIRD-PARTY.md#finale) 20 |
| 168 | [`FontOffsetsOverride.cpp`](source-files/168-FontOffsetsOverride.cpp.md) | `0x1002ff574` | `0x100300138` | 3,012 | 14 | 7 | 9 | `std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char16_t, std::__1::char_traits<char16_t>, std::__1::allocator<char16_t>> const, std::__1::reference_wrapper<std::__1::map<unsigned int const, FontOffsetsOverride::Offsets const, std::__1::less<unsigned int const>, std::__1::allocator<std::__1::pair<unsigned int const, FontOffsetsOverride::Offsets const>>> const>>, std::__1::__map_value_compare<std::__1::basic_string<char16_t, std::__1::char_traits<char16_t>, std::__1::allocator<char16_t>> const, std::__1::__value_type<std::__1::basic_string<char16_t, std::__1::char_traits<char16_t>, std::__1::allocator<char16_t>> const, std::__1::reference_wrapper<std::__1::map<unsigned int const, FontOffsetsOverride::Offsets const, std::__1::less<unsigned int const>, std::__1::allocator<std::__1::pair<unsigned int const, FontOffsetsOverride::Offsets const>>> const>>, std::__1::less<std::__1::basic_string<char16_t, std::__1::char_traits<char16_t>, std::__1::allocator<char16_t>> const>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char16_t, std::__1::char_traits<char16_t>, std::__1::allocator<char16_t>> const, std::__1::reference_wrapper<std::__1::map<unsigned int const, FontOffsetsOverride::Offsets const, std::__1::less<unsigned int const>, std::__1::allocator<std::__1::pair<unsigned int const, FontOffsetsOverride::Offsets const>>> const>>>>` 5, `std::__1::map<unsigned int const, FontOffsetsOverride::Offsets const, std::__1::less<unsigned int const>, std::__1::allocator<std::__1::pair<unsigned int const, FontOffsetsOverride::Offsets const>>>` 2, `FontOffsetsOverride` 1 | [Finale](THIRD-PARTY.md#finale) 14 |
| 169 | [`augdotoptionspage.cpp`](source-files/169-augdotoptionspage.cpp.md) | `0x100300138` | `0x100300b74` | 2,620 | 18 | 5 | 24 | `fcdlg::FCAugDotOptionsPage` 13, (unqualified) 5 | [Finale](THIRD-PARTY.md#finale) 25 |
| 170 | [`MetaKeySigMarkup.cpp`](source-files/170-MetaKeySigMarkup.cpp.md) | `0x100300b74` | `0x100302404` | 6,288 | 28 | 7 | 13 | `METAKEYSIG` 10, `std::__1` 4, `std::__1::__tree<std::__1::__value_type<FinString, KeyChangeMode>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, KeyChangeMode>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, KeyChangeMode>>>` 4 | [Finale](THIRD-PARTY.md#finale) 28 |
| 171 | [`HPPreferencesMarkup.cpp`](source-files/171-HPPreferencesMarkup.cpp.md) | `0x100302404` | `0x10030afb8` | 35,764 | 129 | 22 | 42 | `FC_HPPref_Data` 39, `CLEFDEF` 18, (unqualified) 10 | [Finale](THIRD-PARTY.md#finale) 143 |
| 172 | [`MetaTimeSigMarkup.cpp`](source-files/172-MetaTimeSigMarkup.cpp.md) | `0x10030afb8` | `0x10030f5d0` | 17,944 | 83 | 9 | 23 | `FCCommandTable` 23, `METATIMESIG` 15, `std::__1` 9 | [Finale](THIRD-PARTY.md#finale) 83 |
| 173 | [`Rex.cpp`](source-files/173-Rex.cpp.md) | `0x10030f5d0` | `0x100310a40` | 5,232 | 4 | 3 | 45 | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>` 1, `std::__1::basic_string<wchar_t, std::__1::char_traits<wchar_t>, std::__1::allocator<wchar_t>>` 1, `std::__1` 1 | [Finale](THIRD-PARTY.md#finale) 4 |
| 174 | [`EXPGRAF.CPP`](source-files/174-EXPGRAF.CPP.md) | `0x100310a40` | `0x1003165d4` | 23,444 | 70 | 10 | 40 | `ExportEPUB` 18, `ExportGraphic` 17, (unqualified) 14 | [Finale](THIRD-PARTY.md#finale) 73 |
| 175 | [`edbUndo.CPP`](source-files/175-edbUndo.CPP.md) | `0x1003165d4` | `0x100323174` | 52,128 | 377 | 5 | 118 | `edb::UndoTransactionList` 40, `edb::OtherUndoRecordList` 17, `edb::DetailUndoRecordList` 17 | [Finale](THIRD-PARTY.md#finale) 377 |
| 176 | [`PlaySpecHandler.cpp`](source-files/176-PlaySpecHandler.cpp.md) | `0x100323174` | `0x10032b2cc` | 33,112 | 139 | 4 | 29 | `FC_PlaySpecHandler` 112, `STAFFINFO` 3, `FinVector<AUDIOTRACKINFO>` 3 | [Finale](THIRD-PARTY.md#finale) 141 |
| 177 | [`FINLUNDO.CPP`](source-files/177-FINLUNDO.CPP.md) | `0x10032b2cc` | `0x10032d700` | 9,268 | 29 | 10 | 29 | (unqualified) 17, `FinVector<NESTUNDO>` 4, `ftool::FinaleTool` 2 | [Finale](THIRD-PARTY.md#finale) 29 |
| 178 | [`LockMeasMarkup.cpp`](source-files/178-LockMeasMarkup.cpp.md) | `0x10032d700` | `0x10032e060` | 2,400 | 18 | 5 | 4 | `LOCKMEAS` 6, `std::__1` 4, `FCInstrumentFamily` 3 | [Finale](THIRD-PARTY.md#finale) 18 |
| 179 | [`TestResult.cpp`](source-files/179-TestResult.cpp.md) | `0x10032e060` | `0x10032e8c4` | 2,148 | 13 | 1 | 4 | `TestResult` 12, (unqualified) 1 | [CppUnitLite framework](THIRD-PARTY.md#cppunitlite) 13 |
| 180 | [`HumanPlaybackWrapper.cpp`](source-files/180-HumanPlaybackWrapper.cpp.md) | `0x10032e8c4` | `0x100330bd4` | 8,976 | 49 | 7 | 49 | `humanplayback::HumanPlaybackWrapper` 18, `humanplayback::MeasureSlotStructure` 3, `FinVector<FC_ChannelPlaySpec>` 3 | [Finale](THIRD-PARTY.md#finale) 51 |
| 181 | [`RealizedInstalledFontSMuFL.cpp`](source-files/181-RealizedInstalledFontSMuFL.cpp.md) | `0x100330bd4` | `0x100330f94` | 960 | 12 | 2 | 7 | `RealizedInstalledFontSMuFL` 5, `RealizedInstalledFont` 2, `std::__1::__shared_ptr_emplace<RealizedInstalledFontSMuFL, std::__1::allocator<RealizedInstalledFontSMuFL>>` 2 | [Finale](THIRD-PARTY.md#finale) 14 |
| 182 | [`BeamAltMarkup.cpp`](source-files/182-BeamAltMarkup.cpp.md) | `0x100330f94` | `0x10033639c` | 21,512 | 105 | 7 | 39 | `XFile` 56, `BeamAlt` 13, `XSubFile` 7 | [Finale](THIRD-PARTY.md#finale) 105 |
| 183 | [`PlayDumpMarkup.cpp`](source-files/183-PlayDumpMarkup.cpp.md) | `0x10033639c` | `0x100336eac` | 2,832 | 20 | 6 | 9 | `PLAYDUMP` 8, `std::__1` 4, `PlayDumpTags` 2 | [Finale](THIRD-PARTY.md#finale) 20 |
| 184 | [`MetaArticMarkup.cpp`](source-files/184-MetaArticMarkup.cpp.md) | `0x100336eac` | `0x100337684` | 2,008 | 26 | 5 | 10 | (unqualified) 13, `METAARTIC` 6, `std::__1` 4 | [Finale](THIRD-PARTY.md#finale) 26 |
| 185 | [`MIDIFILE.CPP`](source-files/185-MIDIFILE.CPP.md) | `0x100337684` | `0x10033dd54` | 26,320 | 77 | 11 | 50 | `MidiFileWriterClass` 16, `fcdlg::FCTupletDefPage` 15, (unqualified) 8 | [Finale](THIRD-PARTY.md#finale) 81 |
| 186 | [`PlogueEngineMidiOutDevice.cpp`](source-files/186-PlogueEngineMidiOutDevice.cpp.md) | `0x10033dd54` | `0x10033e728` | 2,516 | 22 | 3 | 3 | `MarkupFileProgressBar` 8, `PLOGUE_ENGINE_MIDI_OUT_DEV` 8, (unqualified) 2 | [Finale](THIRD-PARTY.md#finale) 24 |
| 187 | [`MMClefDesignerController.mm`](source-files/187-MMClefDesignerController.mm.md) | `0x10033e728` | `0x10033f890` | 4,456 | 35 | 33 | 25 | `MMClefDesignerController` 23, (unqualified) 11, `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>` 1 | [Finale](THIRD-PARTY.md#finale) 42 |
| 188 | [`ExprAssignMarkup.cpp`](source-files/188-ExprAssignMarkup.cpp.md) | `0x10033f890` | `0x10034739c` | 31,500 | 152 | 11 | 51 | `MeasExprAssign` 24, `fcdlg::FCMacPropertySheet` 23, (unqualified) 18 | [Finale](THIRD-PARTY.md#finale) 153 |
| 189 | [`BarlineOptions.cpp`](source-files/189-BarlineOptions.cpp.md) | `0x10034739c` | `0x10034b9dc` | 17,984 | 64 | 10 | 29 | `BarlineOptions` 30, `BitVector` 19, (unqualified) 9 | [Finale](THIRD-PARTY.md#finale) 69 |
| 190 | [`MultiStaffInstGroupMarkup.cpp`](source-files/190-MultiStaffInstGroupMarkup.cpp.md) | `0x10034b9dc` | `0x10034c5a4` | 3,016 | 22 | 9 | 4 | `MultiStaffInstGroup` 8, (unqualified) 6, `std::__1` 4 | [Finale](THIRD-PARTY.md#finale) 26 |
| 191 | [`TMOPTDLG.CPP`](source-files/191-TMOPTDLG.CPP.md) | `0x10034c5a4` | `0x10034e750` | 8,620 | 39 | 4 | 36 | (unqualified) 22, `edlg` 7, `humanplayback::NoteCollisionTracker` 6 | [Finale](THIRD-PARTY.md#finale) 39 |
| 192 | [`PercNoteTypeMenu.cpp`](source-files/192-PercNoteTypeMenu.cpp.md) | `0x10034e750` | `0x10035057c` | 7,724 | 43 | 7 | 34 | `fcdlg::FCMusicSpacingPage` 18, (unqualified) 10, `FCPercNoteTypeMenu` 6 | [Finale](THIRD-PARTY.md#finale) 46 |
| 193 | [`fontoptionspage.cpp`](source-files/193-fontoptionspage.cpp.md) | `0x10035057c` | `0x100351888` | 4,876 | 25 | 5 | 37 | `fcdlg::FCFontOptionsPage` 14, (unqualified) 6, `MachineIDServer` 3 | [Finale](THIRD-PARTY.md#finale) 28 |
| 194 | [`PlayDefsMarkup.cpp`](source-files/194-PlayDefsMarkup.cpp.md) | `0x100351888` | `0x1003556f4` | 15,980 | 57 | 11 | 40 | `PLAYDEFS` 21, `std::__1` 4, `std::__1::__tree<std::__1::__value_type<FinString, eplay::ExpressionState>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, eplay::ExpressionState>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, eplay::ExpressionState>>>` 4 | [Finale](THIRD-PARTY.md#finale) 58 |
| 195 | [`ClefOctvMarkup.cpp`](source-files/195-ClefOctvMarkup.cpp.md) | `0x1003556f4` | `0x10035a14c` | 19,032 | 105 | 16 | 14 | `UPopupMenu` 24, `UPopupValueMenu` 17, `std::__1::__function` 9 | [Finale](THIRD-PARTY.md#finale) 106 |
| 196 | [`SSOPTDLG.CPP`](source-files/196-SSOPTDLG.CPP.md) | `0x10035a14c` | `0x10036125c` | 28,944 | 31 | 17 | 30 | `edlg` 16, (unqualified) 7, `std::__1::__shared_ptr_emplace<InterimDocumentStaffMeasureCrossreferenceImpl, std::__1::allocator<InterimDocumentStaffMeasureCrossreferenceImpl>>` 2 | [Finale](THIRD-PARTY.md#finale) 63 |
| 197 | [`MarkupReaderForEnum.cpp`](source-files/197-MarkupReaderForEnum.cpp.md) | `0x10036125c` | `0x100361a80` | 2,084 | 4 | 1 | 23 | `MarkupReaderForEnum` 3, (unqualified) 1 | [Finale](THIRD-PARTY.md#finale) 4 |
| 198 | [`StaffStyleAssignMarkup.cpp`](source-files/198-StaffStyleAssignMarkup.cpp.md) | `0x100361a80` | `0x100364a10` | 12,176 | 36 | 12 | 9 | `StaffStyleAssign` 10, `eedit` 8, (unqualified) 7 | [Finale](THIRD-PARTY.md#finale) 40 |
| 199 | [`DurAllotMarkup.cpp`](source-files/199-DurAllotMarkup.cpp.md) | `0x100364a10` | `0x100365114` | 1,796 | 14 | 5 | 4 | `DURALLOT` 6, `std::__1` 4, `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>` 1 | [Finale](THIRD-PARTY.md#finale) 14 |
| 200 | [`HP_Options_Ornaments.cpp`](source-files/200-HP_Options_Ornaments.cpp.md) | `0x100365114` | `0x1003657a4` | 1,680 | 15 | 14 | 21 | `HP_Ornaments_Tab_Controller` 13, `FinaleStartupSettings` 1, (unqualified) 1 | [Finale](THIRD-PARTY.md#finale) 15 |
| 201 | [`FrozenSplitMarkup.cpp`](source-files/201-FrozenSplitMarkup.cpp.md) | `0x1003657a4` | `0x1003662cc` | 2,856 | 19 | 5 | 4 | `FrozenSplit` 10, `std::__1` 4, `FrozenSplitTags` 2 | [Finale](THIRD-PARTY.md#finale) 19 |
| 202 | [`TextSearchAndReplaceWrapper.cpp`](source-files/202-TextSearchAndReplaceWrapper.cpp.md) | `0x1003662cc` | `0x1003677cc` | 5,376 | 56 | 2 | 9 | `textsearchandreplace::TextSearchAndReplaceWrapper` 51, `ProcessObservable` 3, `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>` 1 | [Finale](THIRD-PARTY.md#finale) 56 |
| 203 | [`FrameAttsMarkup.cpp`](source-files/203-FrameAttsMarkup.cpp.md) | `0x1003677cc` | `0x1003694a0` | 7,380 | 41 | 5 | 4 | `FRAMEATTS` 32, `std::__1` 4, `FrameAttsTags` 2 | [Finale](THIRD-PARTY.md#finale) 41 |
| 204 | [`ARBMUSIC.CPP`](source-files/204-ARBMUSIC.CPP.md) | `0x1003694a0` | `0x100370264` | 28,100 | 144 | 14 | 36 | `edraw::IMTRACKER` 31, `edraw::StaffSystemInfo` 20, `edraw::IMTREPORT` 14 | [Finale](THIRD-PARTY.md#finale) 160 |
| 205 | [`AudioClipDlg.cpp`](source-files/205-AudioClipDlg.cpp.md) | `0x100370264` | `0x100372770` | 9,484 | 18 | 6 | 30 | (unqualified) 16, `edlg` 2 | [Finale](THIRD-PARTY.md#finale) 18 |
| 206 | [`HPPreferences.cpp`](source-files/206-HPPreferences.cpp.md) | `0x100372770` | `0x1003763bc` | 15,436 | 127 | 5 | 13 | `FC_HPPref_Data` 37, `humanplayback::PreferencesRoot` 30, `humanplayback::Preferences` 26 | [Finale](THIRD-PARTY.md#finale) 125, [TinyXML](THIRD-PARTY.md#tinyxml) 2 |
| 207 | [`ExecShapeMarkup.cpp`](source-files/207-ExecShapeMarkup.cpp.md) | `0x1003763bc` | `0x1003772e8` | 3,884 | 24 | 5 | 5 | `EXECSHAPE` 15, `std::__1` 4, `ExecShapeTags` 2 | [Finale](THIRD-PARTY.md#finale) 24 |
| 208 | [`OssiaBoundsMarkup.cpp`](source-files/208-OssiaBoundsMarkup.cpp.md) | `0x1003772e8` | `0x100377eac` | 3,012 | 23 | 5 | 6 | `OssiaBounds` 9, `FolderWatcherMac` 5, `std::__1` 4 | [Finale](THIRD-PARTY.md#finale) 23 |
| 209 | [`LOCKSYLL.CPP`](source-files/209-LOCKSYLL.CPP.md) | `0x100377eac` | `0x100383818` | 47,468 | 181 | 34 | 37 | `EGraphicsPath` 61, `SHAPEDEF` 25, `ftool` 20 | [Finale](THIRD-PARTY.md#finale) 189 |
| 210 | [`CLEFROTS.CPP`](source-files/210-CLEFROTS.CPP.md) | `0x100383818` | `0x10038d6bc` | 40,612 | 121 | 27 | 72 | (unqualified) 28, `fcdlg::FCPageLayoutEditSysMargins` 18, `fcdlg::FCPgLayoutEditPageMargins` 16 | [Finale](THIRD-PARTY.md#finale) 152 |
| 211 | [`SetupWizardTemplate.cpp`](source-files/211-SetupWizardTemplate.cpp.md) | `0x10038d6bc` | `0x100394348` | 27,788 | 79 | 14 | 30 | `fcdlg::SetupWizardTemplate` 33, `edlg::STAFF_STYLE_DATA` 23, (unqualified) 9 | [Finale](THIRD-PARTY.md#finale) 84 |
| 212 | [`FontAnnotation.cpp`](source-files/212-FontAnnotation.cpp.md) | `0x100394348` | `0x10039f3d4` | 45,196 | 101 | 12 | 36 | `FontAnnotation` 35, `FontAnnotationList` 17, (unqualified) 9 | [Finale](THIRD-PARTY.md#finale) 103 |
| 213 | [`MappingsMarkup.cpp`](source-files/213-MappingsMarkup.cpp.md) | `0x10039f3d4` | `0x1003a374c` | 17,272 | 55 | 15 | 39 | `MappingsMarkupReader` 15, `std::__1::vector<MappingsMarkupReader::SwitchData, std::__1::allocator<MappingsMarkupReader::SwitchData>>` 5, `MappingsMarkupWriter` 4 | [Finale](THIRD-PARTY.md#finale) 55 |
| 214 | [`HP_Options_Base.cpp`](source-files/214-HP_Options_Base.cpp.md) | `0x1003a374c` | `0x1003a53fc` | 7,344 | 36 | 9 | 24 | `fcdlg::FCHPOptionsPage_Base` 27, `HP_Options_Tab_Controller` 8, (unqualified) 1 | [Finale](THIRD-PARTY.md#finale) 36 |
| 215 | [`MarkingsListMarkup.cpp`](source-files/215-MarkingsListMarkup.cpp.md) | `0x1003a53fc` | `0x1003a62e8` | 3,820 | 18 | 5 | 33 | `MarkingsList` 8, `std::__1` 4, `MarkingsListTags` 2 | [Finale](THIRD-PARTY.md#finale) 18 |
| 216 | [`MergerProgressBar.cpp`](source-files/216-MergerProgressBar.cpp.md) | `0x1003a62e8` | `0x1003a6a2c` | 1,860 | 17 | 1 | 25 | `fcdlg::MergerProgressBar` 16, (unqualified) 1 | [Finale](THIRD-PARTY.md#finale) 17 |
| 217 | [`LIBROTS.CPP`](source-files/217-LIBROTS.CPP.md) | `0x1003a6a2c` | `0x1003c0fb0` | 107,908 | 354 | 25 | 175 | (unqualified) 185, `StripDupLibItems` 8, `KEYSYMLISTLIB` 7 | [Finale](THIRD-PARTY.md#finale) 380 |
| 218 | [`SPFRAME.CPP`](source-files/218-SPFRAME.CPP.md) | `0x1003c0fb0` | `0x1003c3bb4` | 11,268 | 20 | 6 | 24 | `SPEEDYFRAME` 10, (unqualified) 5, `SpeedyStaffSpec` 4 | [Finale](THIRD-PARTY.md#finale) 50 |
| 219 | [`RepeatOptions.cpp`](source-files/219-RepeatOptions.cpp.md) | `0x1003c3bb4` | `0x1003c820c` | 18,008 | 77 | 15 | 76 | `RepeatOptions` 42, `std::__1` 5, (unqualified) 5 | [Finale](THIRD-PARTY.md#finale) 85 |
| 220 | [`TextRepeatAssignMarkup.cpp`](source-files/220-TextRepeatAssignMarkup.cpp.md) | `0x1003c820c` | `0x1003c9b10` | 6,404 | 30 | 5 | 5 | `TextRepeatAssign` 21, `std::__1` 4, `TextRepeatAssignTags` 2 | [Finale](THIRD-PARTY.md#finale) 30 |
| 221 | [`PrePlogueEngineMidi.cpp`](source-files/221-PrePlogueEngineMidi.cpp.md) | `0x1003c9b10` | `0x1003ca068` | 1,368 | 3 | 1 | 7 | (unqualified) 3 | [Finale](THIRD-PARTY.md#finale) 3 |
| 222 | [`DRUMMAP.CPP`](source-files/222-DRUMMAP.CPP.md) | `0x1003ca068` | `0x1003cfd24` | 23,740 | 157 | 7 | 43 | (unqualified) 36, `DRUMLIB` 29, `PercussionNoteInfo` 21 | [Finale](THIRD-PARTY.md#finale) 159 |
| 223 | [`DURATION.CPP`](source-files/223-DURATION.CPP.md) | `0x1003cfd24` | `0x1003d409c` | 17,272 | 75 | 19 | 33 | `UDurationPalette` 38, (unqualified) 8, `edlg` 4 | [Finale](THIRD-PARTY.md#finale) 93 |
| 224 | [`CCPIROTS.CPP`](source-files/224-CCPIROTS.CPP.md) | `0x1003d409c` | `0x1003e9b98` | 88,828 | 180 | 39 | 85 | (unqualified) 48, `EnigmaCachedFile<LIBFILE>` 14, `FinVector<SmartShapeEntryMarkLib>` 6 | [Finale](THIRD-PARTY.md#finale) 188 |
| 225 | [`PlaybackOptions.cpp`](source-files/225-PlaybackOptions.cpp.md) | `0x1003e9b98` | `0x1003f1c5c` | 32,964 | 151 | 19 | 57 | `PlaybackOptions` 76, `StemDef` 13, `std::__1` 13 | [Finale](THIRD-PARTY.md#finale) 153 |
| 226 | [`SEDOER.CPP`](source-files/226-SEDOER.CPP.md) | `0x1003f1c5c` | `0x1003f5df4` | 16,792 | 14 | 6 | 23 | (unqualified) 7, `STGRAF` 2, `LTGRAF` 2 | [Finale](THIRD-PARTY.md#finale) 22 |
| 227 | [`TextRepeatDefMarkup.cpp`](source-files/227-TextRepeatDefMarkup.cpp.md) | `0x1003f5df4` | `0x1003f78d8` | 6,884 | 31 | 7 | 11 | `TextRepeatDef` 13, `std::__1` 4, `std::__1::__tree<std::__1::__value_type<FinString, RptPoundReplace>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, RptPoundReplace>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, RptPoundReplace>>>` 4 | [Finale](THIRD-PARTY.md#finale) 31 |
| 228 | [`CHDEFDLG.CPP`](source-files/228-CHDEFDLG.CPP.md) | `0x1003f78d8` | `0x100400164` | 34,956 | 82 | 26 | 30 | `TEMP_ENTREPORT_LIST` 19, (unqualified) 18, `edlg` 9 | [Finale](THIRD-PARTY.md#finale) 100 |
| 229 | [`HPOptionsMarkup.cpp`](source-files/229-HPOptionsMarkup.cpp.md) | `0x100400164` | `0x100403488` | 13,092 | 51 | 7 | 26 | `HP_OPTIONS` 36, `std::__1` 4, `HPOptionsTags` 2 | [Finale](THIRD-PARTY.md#finale) 51 |
| 230 | [`PartOptions.cpp`](source-files/230-PartOptions.cpp.md) | `0x100403488` | `0x100404394` | 3,852 | 33 | 9 | 4 | `PartOptions` 20, (unqualified) 5, `std::__1` 4 | [Finale](THIRD-PARTY.md#finale) 37 |
| 231 | [`NoteShapesListMarkup.cpp`](source-files/231-NoteShapesListMarkup.cpp.md) | `0x100404394` | `0x1004059c8` | 5,684 | 34 | 9 | 9 | `NoteShapesList` 10, `std::__1` 9, `NoteShapes` 7 | [Finale](THIRD-PARTY.md#finale) 34 |
| 232 | [`HP_Options_Tempo.cpp`](source-files/232-HP_Options_Tempo.cpp.md) | `0x1004059c8` | `0x100405ef4` | 1,324 | 12 | 12 | 21 | `HP_Tempo_Tab_Controller` 11, (unqualified) 1 | [Finale](THIRD-PARTY.md#finale) 12 |
| 233 | [`NoteAlter.cpp`](source-files/233-NoteAlter.cpp.md) | `0x100405ef4` | `0x1004095dc` | 14,056 | 83 | 11 | 18 | `NoteAlterBase` 21, `eedit::NoteAlterEdit` 15, `resourcestring::ResourceStrings` 9 | [Finale](THIRD-PARTY.md#finale) 82, [TinyXML](THIRD-PARTY.md#tinyxml) 1 |
| 234 | [`PlayDataMarkup.cpp`](source-files/234-PlayDataMarkup.cpp.md) | `0x1004095dc` | `0x10040da08` | 17,452 | 82 | 10 | 18 | `std::__1` 13, `FC_PlayData` 13, `fcdlg::RegistrationWizardSerialNumPage` 12 | [Finale](THIRD-PARTY.md#finale) 83 |
| 235 | [`StaffToolUtil.cpp`](source-files/235-StaffToolUtil.cpp.md) | `0x10040da08` | `0x10042466c` | 93,284 | 224 | 41 | 85 | (unqualified) 92, `STAFFSTYLELIST` 12, `edlg` 11 | [Finale](THIRD-PARTY.md#finale) 253 |
| 236 | [`VIH_HelperFunctions.cpp`](source-files/236-VIH_HelperFunctions.cpp.md) | `0x10042466c` | `0x100424b6c` | 1,280 | 13 | 1 | 1 | (unqualified) 13 | [Finale](THIRD-PARTY.md#finale) 13 |
| 237 | [`InfoExpression.cpp`](source-files/237-InfoExpression.cpp.md) | `0x100424b6c` | `0x10042725c` | 9,968 | 95 | 22 | 56 | `std::__1::__function` 19, `RealizedDocumentFont` 13, `fcdlg::ExportLyricsDlg` 10 | [Finale](THIRD-PARTY.md#finale) 103 |
| 238 | [`ShapeDataMarkup.cpp`](source-files/238-ShapeDataMarkup.cpp.md) | `0x10042725c` | `0x100427b34` | 2,264 | 15 | 5 | 8 | `SHAPEDATA` 7, `std::__1` 4, `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>` 1 | [Finale](THIRD-PARTY.md#finale) 15 |
| 239 | [`FileURLBookmark.cpp`](source-files/239-FileURLBookmark.cpp.md) | `0x100427b34` | `0x100428b4c` | 4,120 | 22 | 5 | 8 | `FileURLBookmark` 13, `std::__1` 4, `FileURLBookmarkTags` 2 | [Finale](THIRD-PARTY.md#finale) 22 |
| 240 | [`SMSTMDLG.CPP`](source-files/240-SMSTMDLG.CPP.md) | `0x100428b4c` | `0x10042b6f4` | 11,176 | 26 | 12 | 23 | `edlg::StemConnectionEditStuff` 9, `edlg` 8, (unqualified) 5 | [Finale](THIRD-PARTY.md#finale) 38 |
| 241 | [`LAYERS.CPP`](source-files/241-LAYERS.CPP.md) | `0x10042b6f4` | `0x10042c594` | 3,744 | 30 | 7 | 26 | (unqualified) 10, `LAYERATTS` 5, `CombineRestsOptionInactivater` 4 | [Finale](THIRD-PARTY.md#finale) 35 |
| 242 | [`PaperSizeWarning.cpp`](source-files/242-PaperSizeWarning.cpp.md) | `0x10042c594` | `0x10042d0fc` | 2,920 | 8 | 3 | 23 | (unqualified) 5, `FinalePaperSizeWarningTest` 2, `edlg` 1 | [Finale](THIRD-PARTY.md#finale) 8 |
| 243 | [`FretInstMarkup.cpp`](source-files/243-FretInstMarkup.cpp.md) | `0x10042d0fc` | `0x10042f8cc` | 10,192 | 54 | 8 | 39 | `WizardPageSize` 15, `FCFretInst` 15, `CSfntCmapFmtZeroSubtable` 9 | [Finale](THIRD-PARTY.md#finale) 56 |
| 244 | [`StemDefMarkup.cpp`](source-files/244-StemDefMarkup.cpp.md) | `0x10042f8cc` | `0x1004304c4` | 3,064 | 19 | 5 | 5 | `StemDef` 10, `std::__1` 4, `StemDefTags` 2 | [Finale](THIRD-PARTY.md#finale) 19 |
| 245 | [`CREATESD.CPP`](source-files/245-CREATESD.CPP.md) | `0x1004304c4` | `0x1004309f4` | 1,328 | 8 | 1 | 22 | `edlg::ShapeSelectDialog` 3, `edlg::ExecShapeSelectDialog` 3, `edlg` 1 | [Finale](THIRD-PARTY.md#finale) 8 |
| 246 | [`PianoBraceBracketOptions.cpp`](source-files/246-PianoBraceBracketOptions.cpp.md) | `0x1004309f4` | `0x100433120` | 10,028 | 53 | 10 | 25 | `PianoBraceBracketOptions` 31, `HENTRY` 8, `std::__1` 5 | [Finale](THIRD-PARTY.md#finale) 58 |
| 247 | [`TieAlterMarkup.cpp`](source-files/247-TieAlterMarkup.cpp.md) | `0x100433120` | `0x100437540` | 17,440 | 63 | 8 | 30 | `TieSpec` 42, `std::__1` 4, `std::__1::__tree<std::__1::__value_type<FinString, TIE_ENTCNCT_INDEX>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, TIE_ENTCNCT_INDEX>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, TIE_ENTCNCT_INDEX>>>` 4 | [Finale](THIRD-PARTY.md#finale) 63 |
| 248 | [`DrumLibNameMarkup.cpp`](source-files/248-DrumLibNameMarkup.cpp.md) | `0x100437540` | `0x100437d50` | 2,064 | 16 | 5 | 4 | `DrumLibName` 7, `std::__1` 4, `MeasSpecPartData` 1 | [Finale](THIRD-PARTY.md#finale) 16 |
| 249 | [`SeparatesMarkup.cpp`](source-files/249-SeparatesMarkup.cpp.md) | `0x100437d50` | `0x10043af34` | 12,772 | 66 | 11 | 13 | `std::__1` 16, `SEPARATES_RepeatBack` 12, `SEPARATES_RepeatEndingLine` 12 | [Finale](THIRD-PARTY.md#finale) 66 |
| 250 | [`DocumentFontContext.cpp`](source-files/250-DocumentFontContext.cpp.md) | `0x10043af34` | `0x100442030` | 28,924 | 125 | 27 | 48 | (unqualified) 30, `std::__1` 13, `edlg` 12 | [Finale](THIRD-PARTY.md#finale) 137 |
| 251 | [`LineCurveOptions.cpp`](source-files/251-LineCurveOptions.cpp.md) | `0x100442030` | `0x100444008` | 8,152 | 43 | 10 | 28 | `LineCurveOptions` 29, `std::__1` 5, (unqualified) 5 | [Finale](THIRD-PARTY.md#finale) 48 |
| 252 | [`ClickGenerator.cpp`](source-files/252-ClickGenerator.cpp.md) | `0x100444008` | `0x1004485c0` | 17,848 | 48 | 7 | 34 | `LTGRAF` 12, `ClickGenerator` 12, (unqualified) 10 | [Finale](THIRD-PARTY.md#finale) 66 |
| 253 | [`TestAudioSignal.cpp`](source-files/253-TestAudioSignal.cpp.md) | `0x1004485c0` | `0x100448a4c` | 1,164 | 5 | 1 | 3 | `TestAudioSignal` 4, (unqualified) 1 | [Finale](THIRD-PARTY.md#finale) 5 |
| 254 | [`PanBehavior.cpp`](source-files/254-PanBehavior.cpp.md) | `0x100448a4c` | `0x10044aa00` | 8,116 | 39 | 8 | 16 | (unqualified) 10, `FinDragRect` 8, `PanBehavior` 6 | [Finale](THIRD-PARTY.md#finale) 44, [JUCE](THIRD-PARTY.md#juce) 1 |
| 255 | [`MoviePlayerVolumeMarkup.cpp`](source-files/255-MoviePlayerVolumeMarkup.cpp.md) | `0x10044aa00` | `0x10044b104` | 1,796 | 14 | 5 | 3 | `MoviePlayerVolume` 6, `std::__1` 4, `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>` 1 | [Finale](THIRD-PARTY.md#finale) 14 |
| 256 | [`ScoreManagerTree.cpp`](source-files/256-ScoreManagerTree.cpp.md) | `0x10044b104` | `0x10045080c` | 22,280 | 119 | 5 | 17 | `ScoreManagerTreeNode` 32, `ScoreManagerInstrumentChangeNode` 18, `ScoreManagerStaffNode` 16 | [Finale](THIRD-PARTY.md#finale) 119 |
| 257 | [`PerformanceLogger.cpp`](source-files/257-PerformanceLogger.cpp.md) | `0x10045080c` | `0x100451e3c` | 5,680 | 27 | 8 | 11 | `PerformanceLogger` 9, `std::__1::__tree<std::__1::__value_type<PerformanceLogger::SubCategoryKey, FinUString>, std::__1::__map_value_compare<PerformanceLogger::SubCategoryKey, std::__1::__value_type<PerformanceLogger::SubCategoryKey, FinUString>, std::__1::less<PerformanceLogger::SubCategoryKey>, true>, std::__1::allocator<std::__1::__value_type<PerformanceLogger::SubCategoryKey, FinUString>>>` 4, `escrb` 3 | [Finale](THIRD-PARTY.md#finale) 29 |
| 258 | [`SplitMeasMarkup.cpp`](source-files/258-SplitMeasMarkup.cpp.md) | `0x100451e3c` | `0x1004525e0` | 1,956 | 14 | 3 | 4 | `SPLITMEAS` 6, (unqualified) 5, `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>` 1 | [Finale](THIRD-PARTY.md#finale) 14 |
| 259 | [`GFHoldMarkup.cpp`](source-files/259-GFHoldMarkup.cpp.md) | `0x1004525e0` | `0x10045bb4c` | 38,252 | 195 | 17 | 19 | `TENTRY` 74, `ViewStyle` 24, `GFHOLD` 15 | [Boost](THIRD-PARTY.md#boost) 17, [Finale](THIRD-PARTY.md#finale) 185 |
| 260 | [`PercLayoutDesigner.cpp`](source-files/260-PercLayoutDesigner.cpp.md) | `0x10045bb4c` | `0x100463098` | 30,028 | 120 | 19 | 30 | `PercussionLayoutDesignerData` 42, `NoteShapesList` 23, (unqualified) 22 | [Finale](THIRD-PARTY.md#finale) 133 |
| 261 | [`FinUnicode.cpp`](source-files/261-FinUnicode.cpp.md) | `0x100463098` | `0x100464784` | 5,868 | 18 | 5 | 5 | (unqualified) 10, `FinaleCheckUnicodeTest` 2, `std::__1::vector<icu::UnicodeString, std::__1::allocator<icu::UnicodeString>>` 2 | [Finale](THIRD-PARTY.md#finale) 18 |
| 262 | [`STRPSMPL.CPP`](source-files/262-STRPSMPL.CPP.md) | `0x100464784` | `0x100464b28` | 932 | 3 | 1 | 1 | `STGRAF` 1, `eplay` 1, (unqualified) 1 | [Finale](THIRD-PARTY.md#finale) 4 |
| 263 | [`MergerReportDialog.cpp`](source-files/263-MergerReportDialog.cpp.md) | `0x100464b28` | `0x10047a99c` | 89,716 | 278 | 23 | 54 | `SmartShape` 101, (unqualified) 37, `SmartShapeMeasMark` 12 | [Finale](THIRD-PARTY.md#finale) 318 |
| 264 | [`PerfDataMarkup.cpp`](source-files/264-PerfDataMarkup.cpp.md) | `0x10047a99c` | `0x10047c8a0` | 7,940 | 43 | 22 | 4 | `PrioritizeSoundmaps` 15, `PERFDATA` 10, `std::__1` 5 | [Finale](THIRD-PARTY.md#finale) 43 |
| 265 | [`DOCUMENT.CPP`](source-files/265-DOCUMENT.CPP.md) | `0x10047c8a0` | `0x10047e618` | 7,544 | 51 | 6 | 10 | (unqualified) 23, `ENIGMA_DOCUMENT` 10, `FINLIST<EDOCREC>` 7 | [Finale](THIRD-PARTY.md#finale) 57 |
| 266 | [`NoteAlterMarkup.cpp`](source-files/266-NoteAlterMarkup.cpp.md) | `0x10047e618` | `0x100480114` | 6,908 | 35 | 6 | 5 | `NoteAlterBase` 17, `TENTRY` 8, `std::__1` 4 | [Finale](THIRD-PARTY.md#finale) 37 |
| 267 | [`PlaybackRouteNameMarkup.cpp`](source-files/267-PlaybackRouteNameMarkup.cpp.md) | `0x100480114` | `0x100480c50` | 2,876 | 16 | 6 | 6 | `PlaybackRouteName` 6, `std::__1` 4, (unqualified) 2 | [Finale](THIRD-PARTY.md#finale) 18 |
| 268 | [`OssiaHeaderMarkup.cpp`](source-files/268-OssiaHeaderMarkup.cpp.md) | `0x100480c50` | `0x100481db4` | 4,452 | 26 | 5 | 4 | `OssiaHeader` 14, `std::__1` 4, `METACHORD` 3 | [Finale](THIRD-PARTY.md#finale) 26 |
| 269 | [`ArticAssignMarkup.cpp`](source-files/269-ArticAssignMarkup.cpp.md) | `0x100481db4` | `0x10048547c` | 14,024 | 41 | 10 | 4 | `ArticAssign` 19, `edlg` 4, `edlg::TIStuff` 4 | [Finale](THIRD-PARTY.md#finale) 43 |
| 270 | [`ChordSuffixEditorDlg.cpp`](source-files/270-ChordSuffixEditorDlg.cpp.md) | `0x10048547c` | `0x10048c738` | 29,372 | 93 | 30 | 38 | `fcdlg::CSmartFindDlg` 26, (unqualified) 21, `edlg` 15 | [Finale](THIRD-PARTY.md#finale) 106 |
| 271 | [`ChordMouse.cpp`](source-files/271-ChordMouse.cpp.md) | `0x10048c738` | `0x10048d9f0` | 4,792 | 28 | 1 | 8 | `ftool::chord_tool` 15, `ftool::chord_tool::ChordDragHelper` 6, `ftool::chord_tool::ChordDragger` 6 | [Finale](THIRD-PARTY.md#finale) 28 |
| 272 | [`ShapeExprDefMarkup.cpp`](source-files/272-ShapeExprDefMarkup.cpp.md) | `0x10048d9f0` | `0x10048f6e0` | 7,408 | 36 | 5 | 8 | `ShapeExprDef` 27, `std::__1` 4, `ShapeExprDefTags` 2 | [Finale](THIRD-PARTY.md#finale) 36 |
| 273 | [`TempoDefMarkup.cpp`](source-files/273-TempoDefMarkup.cpp.md) | `0x10048f6e0` | `0x100490068` | 2,440 | 17 | 5 | 8 | `TempoDef` 10, `std::__1` 4, `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>` 1 | [Finale](THIRD-PARTY.md#finale) 17 |
| 274 | [`edbDetails.cpp`](source-files/274-edbDetails.cpp.md) | `0x100490068` | `0x1004a1ef8` | 73,360 | 377 | 12 | 53 | `edb::DetailCmperMapPartialSharedMgr` 60, `edb::DetailCmperMapSharedMgr` 49, `edb::DetailCmperMapUnsharedMgr` 49 | [Finale](THIRD-PARTY.md#finale) 377, [JUCE](THIRD-PARTY.md#juce) 1 |
| 275 | [`MMROTS.CPP`](source-files/275-MMROTS.CPP.md) | `0x1004a1ef8` | `0x1004b4ba4` | 76,972 | 200 | 20 | 58 | (unqualified) 40, `IULIST` 37, `EXECSHAPE` 22 | [Finale](THIRD-PARTY.md#finale) 214 |
| 276 | [`VolumeBehavior.cpp`](source-files/276-VolumeBehavior.cpp.md) | `0x1004b4ba4` | `0x1004b80ac` | 13,576 | 42 | 6 | 12 | `fcdlg::TextSearchAndReplaceMainDialog` 27, `VolumeBehavior` 5, (unqualified) 4 | [Finale](THIRD-PARTY.md#finale) 46 |
| 277 | [`MIDIEDIT.CPP`](source-files/277-MIDIEDIT.CPP.md) | `0x1004b80ac` | `0x1004c14c8` | 37,916 | 96 | 27 | 59 | (unqualified) 32, `edlg::SlurPlacementData` 14, `TempoDef` 13 | [Finale](THIRD-PARTY.md#finale) 122 |
| 278 | [`CLICKOPT.CPP`](source-files/278-CLICKOPT.CPP.md) | `0x1004c14c8` | `0x1004c2f54` | 6,796 | 13 | 4 | 23 | `edlg` 4, `edlg::MIDIDATA_CLICK_STUFF` 4, `edlg::MIDINOTE_CLICK_STUFF` 4 | [Finale](THIRD-PARTY.md#finale) 14 |
| 279 | [`TestHelpersCppUnitLite.cpp`](source-files/279-TestHelpersCppUnitLite.cpp.md) | `0x1004c2f54` | `0x1004c3afc` | 2,984 | 10 | 2 | 22 | (unqualified) 10 | [Finale](THIRD-PARTY.md#finale) 12 |
| 280 | [`AcciOrderMarkup.cpp`](source-files/280-AcciOrderMarkup.cpp.md) | `0x1004c3afc` | `0x1004c4300` | 2,052 | 13 | 3 | 6 | `ACCIORDER` 9, `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>` 1, `AcciOrderTags` 1 | [Finale](THIRD-PARTY.md#finale) 13 |
| 281 | [`KeySignatureMarkup.cpp`](source-files/281-KeySignatureMarkup.cpp.md) | `0x1004c4300` | `0x1004c5e70` | 7,024 | 64 | 9 | 9 | `MeasRange` 17, `fcdlg::FCGraceNoteOptionsPage` 14, (unqualified) 9 | [Finale](THIRD-PARTY.md#finale) 67 |
| 282 | [`AudioClipMarkup.cpp`](source-files/282-AudioClipMarkup.cpp.md) | `0x1004c5e70` | `0x1004c6e38` | 4,040 | 24 | 5 | 7 | `AudioClip` 9, `AudioClipEduAttacher` 8, `AudioClipTags` 2 | [Finale](THIRD-PARTY.md#finale) 24 |
| 283 | [`EDLGController.mm`](source-files/283-EDLGController.mm.md) | `0x1004c6e38` | `0x1004d5ac0` | 60,552 | 362 | 328 | 33 | `MSWindowsControl` 80, `EDLGController` 62, `EDLGShapeDesignerUserPane` 37 | [Finale](THIRD-PARTY.md#finale) 362 |
| 284 | [`AccidentalOptions.cpp`](source-files/284-AccidentalOptions.cpp.md) | `0x1004d5ac0` | `0x1004d6f3c` | 5,244 | 32 | 9 | 27 | `AccidentalOptions` 21, (unqualified) 5, `AccidentalOptionsTags` 2 | [Finale](THIRD-PARTY.md#finale) 38 |
| 285 | [`CONVERT.CPP`](source-files/285-CONVERT.CPP.md) | `0x1004d6f3c` | `0x1004d97a4` | 10,344 | 26 | 6 | 32 | (unqualified) 25, `STGRAF` 1 | [Finale](THIRD-PARTY.md#finale) 38 |
| 286 | [`FRETINSTDLG.CPP`](source-files/286-FRETINSTDLG.CPP.md) | `0x1004d97a4` | `0x1004dbfdc` | 10,296 | 47 | 8 | 29 | `fcdlg::FCFretInstDlg` 28, `fcdlg::FCDiatonicInstDlg` 5, (unqualified) 5 | [Finale](THIRD-PARTY.md#finale) 53 |
| 287 | [`FRETEDITDLG.CPP`](source-files/287-FRETEDITDLG.CPP.md) | `0x1004dbfdc` | `0x1004e2070` | 24,724 | 147 | 19 | 48 | `fcdlg::FCFretEditDlg` 39, (unqualified) 18, `TiXmlElement` 17 | [Finale](THIRD-PARTY.md#finale) 83, [JUCE](THIRD-PARTY.md#juce) 1, [TinyXML](THIRD-PARTY.md#tinyxml) 74 |
| 288 | [`DotOffsetMarkup.cpp`](source-files/288-DotOffsetMarkup.cpp.md) | `0x1004e2070` | `0x1004e2d28` | 3,256 | 19 | 5 | 5 | `DotOffset` 10, `std::__1` 4, `DotOffsetTags` 2 | [Finale](THIRD-PARTY.md#finale) 19 |
| 289 | [`MIDROTS.CPP`](source-files/289-MIDROTS.CPP.md) | `0x1004e2d28` | `0x1004e48a8` | 7,040 | 17 | 2 | 22 | (unqualified) 15, `MIDIACTION` 2 | [Finale](THIRD-PARTY.md#finale) 17 |
| 290 | [`LyricsMarkup.cpp`](source-files/290-LyricsMarkup.cpp.md) | `0x1004e48a8` | `0x1004eac9c` | 25,588 | 117 | 24 | 38 | `GuideList` 22, `std::__1` 14, `LYRDATA` 13 | [Finale](THIRD-PARTY.md#finale) 124 |
| 291 | [`TIROTS.CPP`](source-files/291-TIROTS.CPP.md) | `0x1004eac9c` | `0x1004efa40` | 19,876 | 54 | 10 | 26 | `EOFFSCREEN` 18, `ftool::TimeSignatureTool` 10, (unqualified) 9 | [Finale](THIRD-PARTY.md#finale) 57 |
| 292 | [`FrameSpecMarkup.cpp`](source-files/292-FrameSpecMarkup.cpp.md) | `0x1004efa40` | `0x1004f1830` | 7,664 | 40 | 8 | 11 | `CSfntCmapFmtFourSubtable` 9, `TEXT_STYLE_MASK` 9, `FRAMESPEC` 8 | [Finale](THIRD-PARTY.md#finale) 40 |
| 293 | [`Mixer.cpp`](source-files/293-Mixer.cpp.md) | `0x1004f1830` | `0x1004f76c8` | 24,216 | 92 | 6 | 61 | `Mixer` 38, `MixerTrack` 22, (unqualified) 12 | [Boost](THIRD-PARTY.md#boost) 4, [Finale](THIRD-PARTY.md#finale) 91 |
| 294 | [`TupletOptions.cpp`](source-files/294-TupletOptions.cpp.md) | `0x1004f76c8` | `0x1004f9254` | 7,052 | 37 | 9 | 28 | `TupletOptions` 17, `fcdlg::FCMidiTabChannelsDlg` 9, `std::__1` 5 | [Finale](THIRD-PARTY.md#finale) 42 |
| 295 | [`REGDATA.cpp`](source-files/295-REGDATA.cpp.md) | `0x1004f9254` | `0x1004fcd48` | 15,092 | 44 | 4 | 53 | `freg::RegistrationData` 21, `freg::AuthCodeGenerator` 9, `freg` 6 | [Finale](THIRD-PARTY.md#finale) 45 |
| 296 | [`DRAWPAGE.CPP`](source-files/296-DRAWPAGE.CPP.md) | `0x1004fcd48` | `0x100505bd8` | 36,496 | 156 | 23 | 44 | `UDlgTable` 40, `FCTreeControl` 31, `fcdlg::FCNewOptionsPage` 16 | [Finale](THIRD-PARTY.md#finale) 163 |
| 297 | [`ProgramOptionsDlg.cpp`](source-files/297-ProgramOptionsDlg.cpp.md) | `0x100505bd8` | `0x10050619c` | 1,476 | 12 | 1 | 27 | `fcdlg::FCProgramOptionsDlg` 10, `fcdlg::FCDocumentOptionsDlg` 1, (unqualified) 1 | [Finale](THIRD-PARTY.md#finale) 12 |
| 298 | [`STAFFLST.CPP`](source-files/298-STAFFLST.CPP.md) | `0x10050619c` | `0x100506770` | 1,492 | 11 | 1 | 1 | (unqualified) 6, `RECORD_SPEC` 5 | [Finale](THIRD-PARTY.md#finale) 11 |
| 299 | [`Test.cpp`](source-files/299-Test.cpp.md) | `0x100506770` | `0x100506b1c` | 940 | 13 | 1 | 3 | (unqualified) 10, `Test` 3 | [CppUnitLite framework](THIRD-PARTY.md#cppunitlite) 4, [Finale](THIRD-PARTY.md#finale) 9 |
| 300 | [`FinaleAppGlobals.cpp`](source-files/300-FinaleAppGlobals.cpp.md) | `0x100506b1c` | `0x100506e5c` | 832 | 11 | 4 | 0 | `FinaleAppGlobals` 4, (unqualified) 4, `std::__1::unique_ptr<FinaleStartupSettings, std::__1::default_delete<FinaleStartupSettings>>` 1 | [Finale](THIRD-PARTY.md#finale) 12 |
| 301 | [`READMIDI.CPP`](source-files/301-READMIDI.CPP.md) | `0x100506e5c` | `0x10050e17c` | 29,472 | 90 | 10 | 76 | `MidiFile` 38, `ClipMidiFile` 8, (unqualified) 6 | [Finale](THIRD-PARTY.md#finale) 93 |
| 302 | [`DRAWLINS.CPP`](source-files/302-DRAWLINS.CPP.md) | `0x10050e17c` | `0x1005116e4` | 13,672 | 42 | 11 | 28 | `Expression` 19, `edraw` 6, (unqualified) 5 | [Finale](THIRD-PARTY.md#finale) 45 |
| 303 | [`TextblokMarkup.cpp`](source-files/303-TextblokMarkup.cpp.md) | `0x1005116e4` | `0x1005171e8` | 23,300 | 96 | 13 | 18 | `ETextBlock` 26, `PageTextAssign` 21, `MeasTextAssign` 13 | [Finale](THIRD-PARTY.md#finale) 96 |
| 304 | [`PlaybackRouteHandler.cpp`](source-files/304-PlaybackRouteHandler.cpp.md) | `0x1005171e8` | `0x10051c4f4` | 21,260 | 100 | 3 | 39 | `PlaybackRouteHandler` 32, `PlaybackRouteSoundHandler` 23, `PlaybackRouteVirtInstPluginHandler` 16 | [Finale](THIRD-PARTY.md#finale) 102 |
| 305 | [`TextsMarkup.cpp`](source-files/305-TextsMarkup.cpp.md) | `0x10051c4f4` | `0x10051e8f4` | 9,216 | 36 | 4 | 54 | `TextsMarkupReader` 20, `TextsMarkupWriter` 8, `std::__1::__tree<std::__1::__value_type<FinString, FinString>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, FinString>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, FinString>>>` 4 | [Finale](THIRD-PARTY.md#finale) 36 |
| 306 | [`ScoreCanvas.cpp`](source-files/306-ScoreCanvas.cpp.md) | `0x10051e8f4` | `0x100552e70` | 214,396 | 356 | 25 | 29 | `humanplayback::ScoreCanvas` 218, `StaffSystemSpec` 34, (unqualified) 17 | [Finale](THIRD-PARTY.md#finale) 365 |
| 307 | [`PAIRIMT.CPP`](source-files/307-PAIRIMT.CPP.md) | `0x100552e70` | `0x100558c88` | 24,088 | 57 | 12 | 36 | `edraw::EPageMgr` 18, (unqualified) 14, `MeasDragMover` 6 | [Finale](THIRD-PARTY.md#finale) 63 |
| 308 | [`DELTGFEN.CPP`](source-files/308-DELTGFEN.CPP.md) | `0x100558c88` | `0x10055ccf8` | 16,496 | 94 | 4 | 15 | `egraf::EOBJDATA` 15, `Efix32BoundRect` 14, `egraf` 11 | [Finale](THIRD-PARTY.md#finale) 94 |
| 309 | [`BeamAlt.cpp`](source-files/309-BeamAlt.cpp.md) | `0x10055ccf8` | `0x10056229c` | 21,924 | 109 | 11 | 27 | `ChordAssign` 39, `BeamAlt` 27, `fcdlg::FCClefOptionsPage` 16 | [Finale](THIRD-PARTY.md#finale) 118 |
| 310 | [`IListMarkup.cpp`](source-files/310-IListMarkup.cpp.md) | `0x10056229c` | `0x10056381c` | 5,504 | 18 | 6 | 17 | `ILIST` 8, `std::__1` 4, `IListTags` 2 | [Finale](THIRD-PARTY.md#finale) 18 |
| 311 | [`RepeatBackMarkup.cpp`](source-files/311-RepeatBackMarkup.cpp.md) | `0x10056381c` | `0x100564f60` | 5,956 | 28 | 5 | 6 | `RepeatBack` 19, `std::__1` 4, `RepeatBackTags` 2 | [Finale](THIRD-PARTY.md#finale) 28 |
| 312 | [`MusicSharingDlg.cpp`](source-files/312-MusicSharingDlg.cpp.md) | `0x100564f60` | `0x10056836c` | 13,324 | 135 | 32 | 148 | `std::__1::__function` 27, `fcdlg::MusicSharingDialog` 16, `fcdlg::FCExpressionDesignerDlg` 11 | [Finale](THIRD-PARTY.md#finale) 136 |
| 313 | [`LyricMouse.cpp`](source-files/313-LyricMouse.cpp.md) | `0x10056836c` | `0x100570ef8` | 35,724 | 196 | 16 | 57 | `edb::TextTagList` 24, `edb::TextNumberList` 24, `ftool::lyric_tool` 22 | [Finale](THIRD-PARTY.md#finale) 209 |
| 314 | [`SelectDialog.cpp`](source-files/314-SelectDialog.cpp.md) | `0x100570ef8` | `0x10057f2bc` | 58,308 | 276 | 9 | 89 | `edlg::SelectDialog` 49, `edlg::ExprSelectDialog` 47, `fcdlg::FCManagePartsDlg` 28 | [Finale](THIRD-PARTY.md#finale) 289 |
| 315 | [`HP_Options_Techniques.cpp`](source-files/315-HP_Options_Techniques.cpp.md) | `0x10057f2bc` | `0x100586f70` | 31,924 | 152 | 143 | 32 | `HP_Techniques_Tab_Controller` 125, `TechniqueDataNode` 17, (unqualified) 10 | [Finale](THIRD-PARTY.md#finale) 152 |
| 316 | [`othertag.cpp`](source-files/316-othertag.cpp.md) | `0x100586f70` | `0x10058a52c` | 13,756 | 55 | 17 | 22 | `fcdlg::FCBeamOptionsPage` 14, (unqualified) 9, `USpinControl` 8 | [Finale](THIRD-PARTY.md#finale) 61 |
| 317 | [`TextOptions.cpp`](source-files/317-TextOptions.cpp.md) | `0x10058a52c` | `0x10058db74` | 13,896 | 61 | 14 | 30 | `TextOptions` 31, `std::__1` 6, (unqualified) 5 | [Finale](THIRD-PARTY.md#finale) 66 |
| 318 | [`eregion.cpp`](source-files/318-eregion.cpp.md) | `0x10058db74` | `0x100591840` | 15,564 | 100 | 7 | 25 | `FINREGION` 67, (unqualified) 27, `FINMUSICPOINT` 2 | [Finale](THIRD-PARTY.md#finale) 108 |
| 319 | [`DrumLayoutPmmRefMarkup.cpp`](source-files/319-DrumLayoutPmmRefMarkup.cpp.md) | `0x100591840` | `0x100591f44` | 1,796 | 14 | 5 | 3 | `DrumLayoutPMMRef` 6, `std::__1` 4, `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>` 1 | [Finale](THIRD-PARTY.md#finale) 14 |
| 320 | [`SERCHIL.CPP`](source-files/320-SERCHIL.CPP.md) | `0x100591f44` | `0x1005946cc` | 10,120 | 47 | 7 | 30 | `ShowStaffList` 28, (unqualified) 9, `FinVector<ILIST>` 3 | [Finale](THIRD-PARTY.md#finale) 50 |
| 321 | [`ScoreManagerInstrumentsController.cpp`](source-files/321-ScoreManagerInstrumentsController.cpp.md) | `0x1005946cc` | `0x1005a15b4` | 52,968 | 139 | 12 | 41 | `ScoreManagerInstrumentsController` 78, (unqualified) 7, `GroupsForPart` 6 | [Finale](THIRD-PARTY.md#finale) 153 |
| 322 | [`UniversalInstrument.cpp`](source-files/322-UniversalInstrument.cpp.md) | `0x1005a15b4` | `0x1005a52f8` | 15,684 | 90 | 9 | 27 | `UniversalInstrumentProperty` 50, `InstrumentStack` 10, `FontManagement` 5 | [Finale](THIRD-PARTY.md#finale) 92 |
| 323 | [`ScoreManagerOptions.cpp`](source-files/323-ScoreManagerOptions.cpp.md) | `0x1005a52f8` | `0x1005a627c` | 3,972 | 28 | 10 | 26 | `ScoreManagerOptions` 15, `std::__1` 5, (unqualified) 5 | [Finale](THIRD-PARTY.md#finale) 34 |
| 324 | [`EnigmaFileHeaderMarkup.cpp`](source-files/324-EnigmaFileHeaderMarkup.cpp.md) | `0x1005a627c` | `0x1005a8b1c` | 10,400 | 39 | 5 | 7 | `EnigmaFileHeader` 30, `std::__1` 4, `EnigmaFileHeaderTags` 2 | [Finale](THIRD-PARTY.md#finale) 39 |
| 325 | [`GraceNoteOptions.cpp`](source-files/325-GraceNoteOptions.cpp.md) | `0x1005a8b1c` | `0x1005ad13c` | 17,952 | 103 | 13 | 26 | (unqualified) 30, `GraceNoteOptions` 21, `FCListBox` 19 | [Finale](THIRD-PARTY.md#finale) 109 |
| 326 | [`MarkupTagMap.cpp`](source-files/326-MarkupTagMap.cpp.md) | `0x1005ad13c` | `0x1005ba338` | 53,756 | 80 | 16 | 33 | `SSDRAWCONTEXT_SLUR` 23, (unqualified) 13, `SmartShape` 10 | [Finale](THIRD-PARTY.md#finale) 95 |
| 327 | [`EdbPlay.CPP`](source-files/327-EdbPlay.CPP.md) | `0x1005ba338` | `0x1005bcaf0` | 10,168 | 15 | 1 | 29 | `eplay::FinPlayList` 5, `eplay` 4, `FinalePlayListTest` 2 | [Finale](THIRD-PARTY.md#finale) 15 |
| 328 | [`ScoreManagerController.cpp`](source-files/328-ScoreManagerController.cpp.md) | `0x1005bcaf0` | `0x1005c1bcc` | 20,700 | 72 | 5 | 33 | `ScoreManagerController` 37, (unqualified) 18, `ALTNOTSTUFF` 4 | [Boost](THIRD-PARTY.md#boost) 4, [Finale](THIRD-PARTY.md#finale) 70 |
| 329 | [`EFILER.CPP`](source-files/329-EFILER.CPP.md) | `0x1005c1bcc` | `0x1005c6aec` | 20,256 | 81 | 12 | 31 | `EnigmaFileHeader` 29, (unqualified) 22, `EFILEVERSIONINFOEXT` 10 | [Finale](THIRD-PARTY.md#finale) 91 |
| 330 | [`ExecListMarkup.cpp`](source-files/330-ExecListMarkup.cpp.md) | `0x1005c6aec` | `0x1005c723c` | 1,872 | 14 | 5 | 4 | `EXECLIST` 6, `std::__1` 4, `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>` 1 | [Finale](THIRD-PARTY.md#finale) 14 |
| 331 | [`EDTXMENU.CPP`](source-files/331-EDTXMENU.CPP.md) | `0x1005c723c` | `0x1005d0620` | 37,860 | 31 | 13 | 24 | (unqualified) 23, `edlg` 6, `FinaleHardSpaceAndHardHyphenEncodingTest` 2 | [Finale](THIRD-PARTY.md#finale) 49 |
| 332 | [`HPAllPreferences.cpp`](source-files/332-HPAllPreferences.cpp.md) | `0x1005d0620` | `0x1005d1a64` | 5,188 | 30 | 3 | 4 | `humanplayback::AllPreferences` 20, `std::__1::vector<humanplayback::Preferences, std::__1::allocator<humanplayback::Preferences>>` 4, `std::__1::__vector_base<edraw::Meas_Att_Smartshape_Object, std::__1::allocator<edraw::Meas_Att_Smartshape_Object>>` 1 | [Finale](THIRD-PARTY.md#finale) 30 |
| 333 | [`MMUTIL.CPP`](source-files/333-MMUTIL.CPP.md) | `0x1005d1a64` | `0x1005d8c14` | 29,104 | 64 | 9 | 35 | (unqualified) 24, `FinVector<BeatObjectListElement>` 7, `std::__1` 7 | [Finale](THIRD-PARTY.md#finale) 71 |
| 334 | [`DYNAMPRO.CPP`](source-files/334-DYNAMPRO.CPP.md) | `0x1005d8c14` | `0x1005d9eb8` | 4,772 | 15 | 3 | 28 | `FinVector<eplay::PLAYPACKET>` 4, `eplay::FinalePlayback` 3, `eplay::PLAYPACKET_LIST` 2 | [Finale](THIRD-PARTY.md#finale) 15 |
| 335 | [`InstUsedMarkup.cpp`](source-files/335-InstUsedMarkup.cpp.md) | `0x1005d9eb8` | `0x1005dcdf0` | 12,088 | 62 | 11 | 21 | `fcdlg::FCEditOptionsPage` 17, `INSTUSED` 13, `fcdlg::PartsCheckPropertyPageLayout` 9 | [Finale](THIRD-PARTY.md#finale) 64 |
| 336 | [`DatabaseClassMgr.cpp`](source-files/336-DatabaseClassMgr.cpp.md) | `0x1005dcdf0` | `0x1005dd0bc` | 716 | 6 | 1 | 7 | `DatabaseClassMgr` 3, `FinaleTestDatabaseClassMgrTest` 2, (unqualified) 1 | [Finale](THIRD-PARTY.md#finale) 6 |
| 337 | [`PLAYDISK.CPP`](source-files/337-PLAYDISK.CPP.md) | `0x1005dd0bc` | `0x1005e1aa0` | 18,916 | 89 | 44 | 31 | `FCBeatChartView` 28, `STYLE_RUN_LIST` 16, `eplay::FC_NewPlaybackCursor` 11 | [Finale](THIRD-PARTY.md#finale) 89 |
| 338 | [`HyperContDataDlg.cpp`](source-files/338-HyperContDataDlg.cpp.md) | `0x1005e1aa0` | `0x1005ebb40` | 41,120 | 57 | 11 | 26 | `fcdlg::FCHyperContDataDlg` 11, (unqualified) 8, `ahLibFConv::ahMutex` 7 | [Finale](THIRD-PARTY.md#finale) 77 |
| 339 | [`WizardTempo.cpp`](source-files/339-WizardTempo.cpp.md) | `0x1005ebb40` | `0x1005f0280` | 18,240 | 43 | 9 | 36 | `WizardTempo` 11, (unqualified) 9, `EPSGraphic` 9 | [Finale](THIRD-PARTY.md#finale) 66 |
| 340 | [`MetaStaffStyleMarkup.cpp`](source-files/340-MetaStaffStyleMarkup.cpp.md) | `0x1005f0280` | `0x1005f5c4c` | 22,988 | 36 | 11 | 6 | (unqualified) 14, `METASTAFFSTYLE` 6, `edlg` 5 | [Finale](THIRD-PARTY.md#finale) 40 |
| 341 | [`TimeSignatureOptions.cpp`](source-files/341-TimeSignatureOptions.cpp.md) | `0x1005f5c4c` | `0x1005f808c` | 9,280 | 101 | 10 | 35 | `TimeSignatureOptions` 56, `ftool::lyric_tool` 30, (unqualified) 6 | [Finale](THIRD-PARTY.md#finale) 108 |
| 342 | [`Wizard.cpp`](source-files/342-Wizard.cpp.md) | `0x1005f808c` | `0x1005f9a84` | 6,648 | 17 | 7 | 24 | (unqualified) 15, `std::__1::vector<FinUString, std::__1::allocator<FinUString>>` 1, `PAGEFORMAT` 1 | [Finale](THIRD-PARTY.md#finale) 23 |
| 343 | [`EnigmaFontInfoMarkup.cpp`](source-files/343-EnigmaFontInfoMarkup.cpp.md) | `0x1005f9a84` | `0x1005fbbac` | 8,488 | 52 | 9 | 14 | `ENIGMAFONT` 24, `std::__1` 12, `EFONTINFO` 11 | [Finale](THIRD-PARTY.md#finale) 52 |
| 344 | [`MainToolPaletteWindowController.mm`](source-files/344-MainToolPaletteWindowController.mm.md) | `0x1005fbbac` | `0x1005fc2e4` | 1,848 | 11 | 9 | 3 | `MainToolPaletteWindowController` 8, (unqualified) 3 | [Finale](THIRD-PARTY.md#finale) 11 |
| 345 | [`StaffSpecMarkup.cpp`](source-files/345-StaffSpecMarkup.cpp.md) | `0x1005fc2e4` | `0x100605ac8` | 38,884 | 157 | 13 | 36 | `StaffSpecBase` 109, `MarkupReaderForEnum` 4, `std::__1` 4 | [Finale](THIRD-PARTY.md#finale) 157 |
| 346 | [`TupletMarkup.cpp`](source-files/346-TupletMarkup.cpp.md) | `0x100605ac8` | `0x10060943c` | 14,708 | 45 | 10 | 26 | `MarkupReaderForEnum` 4, `std::__1::__tree<std::__1::__value_type<FinString, TupAutoBracketStyle>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, TupAutoBracketStyle>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, TupAutoBracketStyle>>>` 4, `std::__1::__tree<std::__1::__value_type<FinString, TupNumStyle>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, TupNumStyle>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, TupNumStyle>>>` 4 | [Finale](THIRD-PARTY.md#finale) 45 |
| 347 | [`EXECSDLG.CPP`](source-files/347-EXECSDLG.CPP.md) | `0x10060943c` | `0x100609d70` | 2,356 | 3 | 2 | 22 | `edlg` 2, (unqualified) 1 | [Finale](THIRD-PARTY.md#finale) 3 |
| 348 | [`MiscOptions.cpp`](source-files/348-MiscOptions.cpp.md) | `0x100609d70` | `0x10060be18` | 8,360 | 47 | 12 | 45 | `MiscOptions` 28, (unqualified) 6, `std::__1` 5 | [Finale](THIRD-PARTY.md#finale) 56 |
| 349 | [`PercussionNoteCodeMarkup.cpp`](source-files/349-PercussionNoteCodeMarkup.cpp.md) | `0x10060be18` | `0x10060c69c` | 2,180 | 16 | 5 | 4 | `PercussionNoteCode` 7, `std::__1` 4, `PercussionNoteCodeTags` 2 | [Finale](THIRD-PARTY.md#finale) 16 |
| 350 | [`LinkedPartsTables.cpp`](source-files/350-LinkedPartsTables.cpp.md) | `0x10060c69c` | `0x10060d6dc` | 4,160 | 24 | 1 | 35 | `fcdlg::FCPartsTable` 13, `fcdlg::FCPrintPartsTable` 3, `fcdlg::FCPartSpacingTable` 3 | [Finale](THIRD-PARTY.md#finale) 24 |
| 351 | [`MergerLibraryItem.cpp`](source-files/351-MergerLibraryItem.cpp.md) | `0x10060d6dc` | `0x10060e530` | 3,668 | 37 | 3 | 10 | `scoremerger::MergerLibraryItem` 12, `CHAR_LIST` 9, `std::__1::vector<DataBlock, std::__1::allocator<DataBlock>>` 7 | [Finale](THIRD-PARTY.md#finale) 37 |
| 352 | [`MarkupReaderForTag.cpp`](source-files/352-MarkupReaderForTag.cpp.md) | `0x10060e530` | `0x10060fe2c` | 6,396 | 12 | 3 | 26 | `MarkupReaderForPartialShareTag` 4, `MarkupReaderForTag` 3, `MarkupReaderForTagBase` 2 | [Finale](THIRD-PARTY.md#finale) 12 |
| 353 | [`GETKEY.CPP`](source-files/353-GETKEY.CPP.md) | `0x10060fe2c` | `0x100611540` | 5,908 | 31 | 2 | 13 | `fcdlg::FCDocumentOptionsDlg` 16, `fcdlg::FCDocOptLoadLibMessage` 4, `fcdlg::FCSaveLibMessage` 4 | [Finale](THIRD-PARTY.md#finale) 31 |
| 354 | [`LegacyGlobalLibraryReader.cpp`](source-files/354-LegacyGlobalLibraryReader.cpp.md) | `0x100611540` | `0x100618428` | 28,392 | 165 | 7 | 153 | `NumericGlobalLibraryReader` 135, (unqualified) 11, `std::__1::__function` 5 | [Finale](THIRD-PARTY.md#finale) 198 |
| 355 | [`MIDITHRU.CPP`](source-files/355-MIDITHRU.CPP.md) | `0x100618428` | `0x100619828` | 5,120 | 27 | 7 | 31 | (unqualified) 17, `std::__1::__tree<std::__1::__value_type<unsigned short, unsigned char>, std::__1::__map_value_compare<unsigned short, std::__1::__value_type<unsigned short, unsigned char>, std::__1::less<unsigned short>, true>, std::__1::allocator<std::__1::__value_type<unsigned short, unsigned char>>>` 3, `std::__1::vector<int, std::__1::allocator<int>>` 2 | [Finale](THIRD-PARTY.md#finale) 29 |
| 356 | [`ScoreManagerStaffItem.mm`](source-files/356-ScoreManagerStaffItem.mm.md) | `0x100619828` | `0x100619ec0` | 1,688 | 57 | 57 | 1 | `ScoreManagerItem` 25, `ScoreManagerInstrumentItem` 10, `ScoreManagerInstrumentChangeItem` 9 | [Finale](THIRD-PARTY.md#finale) 57 |
| 357 | [`MSROTS.CPP`](source-files/357-MSROTS.CPP.md) | `0x100619ec0` | `0x100624fcc` | 45,324 | 97 | 30 | 54 | (unqualified) 33, `ftool::MeasureTool` 30, `MeasNumbDragHelper` 6 | [Finale](THIRD-PARTY.md#finale) 116 |
| 358 | [`SymbolSelectDialog.cpp`](source-files/358-SymbolSelectDialog.cpp.md) | `0x100624fcc` | `0x100628ec4` | 16,120 | 58 | 9 | 35 | `edlg::SymbolSelectDialog` 38, `EnumIterator<SMuFLRange>` 3, `ChordAssign` 2 | [Finale](THIRD-PARTY.md#finale) 60 |
| 359 | [`ViSetupMarkup.cpp`](source-files/359-ViSetupMarkup.cpp.md) | `0x100628ec4` | `0x100629e18` | 3,924 | 38 | 6 | 7 | `ahLibFConv::ahThread` 9, `VISETUP` 7, (unqualified) 5 | [Finale](THIRD-PARTY.md#finale) 38 |
| 360 | [`StemOptions.cpp`](source-files/360-StemOptions.cpp.md) | `0x100629e18` | `0x10062c22c` | 9,236 | 58 | 10 | 36 | `StemOptions` 25, `STEMCONNECT` 9, (unqualified) 5 | [Finale](THIRD-PARTY.md#finale) 63 |
| 361 | [`ApplyHumanPlayback.cpp`](source-files/361-ApplyHumanPlayback.cpp.md) | `0x10062c22c` | `0x10062d3a0` | 4,468 | 16 | 5 | 32 | `CSfntCharmapTable` 6, `humanplayback` 4, `std::__1::__shared_ptr_emplace<fcdlg::ApplyHPDlg, std::__1::allocator<fcdlg::ApplyHPDlg>>` 2 | [Finale](THIRD-PARTY.md#finale) 16 |
| 362 | [`PageLayoutTool.cpp`](source-files/362-PageLayoutTool.cpp.md) | `0x10062d3a0` | `0x100634e00` | 31,328 | 82 | 22 | 52 | (unqualified) 47, `ftool::PageLayoutTool` 14, `SpeedyTgraf` 10 | [Finale](THIRD-PARTY.md#finale) 114 |
| 363 | [`PlogueEngineGoverness.cpp`](source-files/363-PlogueEngineGoverness.cpp.md) | `0x100634e00` | `0x10063e864` | 39,524 | 218 | 27 | 74 | `PlogueEngineGoverness` 144, (unqualified) 18, `std::__1` 6 | [Finale](THIRD-PARTY.md#finale) 234 |
| 364 | [`FCPartDefinitionMarkup.cpp`](source-files/364-FCPartDefinitionMarkup.cpp.md) | `0x10063e864` | `0x10063fcc8` | 5,220 | 30 | 5 | 6 | `FCPartDefinition` 21, `std::__1` 4, `FCPartDefinitionTags` 2 | [Finale](THIRD-PARTY.md#finale) 30 |
| 365 | [`TimeLowerMarkup.cpp`](source-files/365-TimeLowerMarkup.cpp.md) | `0x10063fcc8` | `0x100642ab4` | 11,756 | 63 | 14 | 8 | `fcdlg::FCPianoBracesPage` 29, (unqualified) 9, `TIMELOWER` 9 | [Finale](THIRD-PARTY.md#finale) 70 |
| 366 | [`LyricsOptionsPage.cpp`](source-files/366-LyricsOptionsPage.cpp.md) | `0x100642ab4` | `0x100644f9c` | 9,448 | 48 | 5 | 28 | `fcdlg::FCLyricOptionsPage` 27, `fcdlg::FCWordExtensionDlg` 12, (unqualified) 5 | [Finale](THIRD-PARTY.md#finale) 58 |
| 367 | [`HumanPlaybackUI.cpp`](source-files/367-HumanPlaybackUI.cpp.md) | `0x100644f9c` | `0x100648d1c` | 15,744 | 74 | 3 | 26 | `INSTUSED` 19, `BeamExtend` 17, `STGRAF` 15 | [Finale](THIRD-PARTY.md#finale) 76 |
| 368 | [`LaunchURL.cpp`](source-files/368-LaunchURL.cpp.md) | `0x100648d1c` | `0x100649fbc` | 4,768 | 24 | 4 | 13 | `humanplayback::HP_DataFetcher_Fonts` 9, (unqualified) 5, `HiddenTextShade` 2 | [Finale](THIRD-PARTY.md#finale) 24 |
| 369 | [`SPROTS.CPP`](source-files/369-SPROTS.CPP.md) | `0x100649fbc` | `0x10064ed44` | 19,848 | 80 | 10 | 48 | `ftool::SpeedyEntryTool` 20, `ftool::GraphicsTool` 18, (unqualified) 12 | [Finale](THIRD-PARTY.md#finale) 84 |
| 370 | [`EGraphicsContext.CPP`](source-files/370-EGraphicsContext.CPP.md) | `0x10064ed44` | `0x1006509fc` | 7,352 | 48 | 8 | 31 | `egraf::EGraphicsContext` 17, `egraf::StDrawEDC` 6, `egraf::StDrawContext` 5 | [Finale](THIRD-PARTY.md#finale) 53 |
| 371 | [`StaffGroupMarkup.cpp`](source-files/371-StaffGroupMarkup.cpp.md) | `0x1006509fc` | `0x10065adf8` | 41,980 | 182 | 13 | 35 | `edraw::ENTREPORT` 38, `StaffGroup` 33, `edraw::ENTRYRPTTABLE` 11 | [Finale](THIRD-PARTY.md#finale) 183 |
| 372 | [`FileAlias.cpp`](source-files/372-FileAlias.cpp.md) | `0x10065adf8` | `0x10065be24` | 4,140 | 22 | 5 | 9 | `FileAlias` 13, `std::__1` 4, `FileAliasTags` 2 | [Finale](THIRD-PARTY.md#finale) 22 |
| 373 | [`Chris.cpp`](source-files/373-Chris.cpp.md) | `0x10065be24` | `0x10065c5d4` | 1,968 | 19 | 2 | 35 | `fcdlg::FCPercussionInputMapsDialog` 7, (unqualified) 2, `FinaleTestPackingAndAlignment_EF_SEGMENTTest` 2 | [Finale](THIRD-PARTY.md#finale) 19 |
| 374 | [`HP_Options_Garritan.cpp`](source-files/374-HP_Options_Garritan.cpp.md) | `0x10065c5d4` | `0x10065d8c0` | 4,844 | 42 | 18 | 24 | `HP_Garritan_Tab_Controller` 17, `TABALTER` 15, (unqualified) 6 | [Finale](THIRD-PARTY.md#finale) 42 |
| 375 | [`BeamChartMarkup.cpp`](source-files/375-BeamChartMarkup.cpp.md) | `0x10065d8c0` | `0x10065f360` | 6,816 | 29 | 7 | 7 | `fcdlg::ReorderStavesDlg` 8, `BeamChart` 7, (unqualified) 5 | [Finale](THIRD-PARTY.md#finale) 30 |
| 376 | [`STROTS.CPP`](source-files/376-STROTS.CPP.md) | `0x10065f360` | `0x10066a854` | 46,324 | 138 | 58 | 72 | `ftool` 51, (unqualified) 37, `ftool::SpecialToolsTool` 17 | [Finale](THIRD-PARTY.md#finale) 165 |
| 377 | [`HPTechniqueFilterMarkup.cpp`](source-files/377-HPTechniqueFilterMarkup.cpp.md) | `0x10066a854` | `0x10066d284` | 10,800 | 29 | 13 | 9 | `ftool` 6, `HPTechniqueFilter` 6, (unqualified) 5 | [Finale](THIRD-PARTY.md#finale) 35 |
| 378 | [`MasterVolumeController.cpp`](source-files/378-MasterVolumeController.cpp.md) | `0x10066d284` | `0x10066df38` | 3,252 | 19 | 4 | 27 | `CSfntCmapFmtSixSubtable` 10, `MasterVolumeController` 4, `std::__1` 1 | [Finale](THIRD-PARTY.md#finale) 19 |
| 379 | [`SMPOptionsMarkup.cpp`](source-files/379-SMPOptionsMarkup.cpp.md) | `0x10066df38` | `0x10066fde4` | 7,852 | 38 | 5 | 4 | `SMP_OPTIONS` 29, `std::__1` 4, `SMPOptionsTags` 2 | [Finale](THIRD-PARTY.md#finale) 38 |
| 380 | [`NTSHPDLG.CPP`](source-files/380-NTSHPDLG.CPP.md) | `0x10066fde4` | `0x100671190` | 5,036 | 25 | 2 | 24 | `edlg::NoteShapeData` 12, `fcdlg::FCMissingFontAnnotationFileDialog` 9, `edlg` 3 | [Finale](THIRD-PARTY.md#finale) 25 |
| 381 | [`TMIDIDLG.CPP`](source-files/381-TMIDIDLG.CPP.md) | `0x100671190` | `0x100674df4` | 15,460 | 31 | 8 | 36 | `fcdlg::FCTrackChannelMappingToStavesDialog` 14, `edlg` 8, `MIDI_TRKSLOT_DATA` 4 | [Finale](THIRD-PARTY.md#finale) 31 |
| 382 | [`MARKERS.CPP`](source-files/382-MARKERS.CPP.md) | `0x100674df4` | `0x10067b388` | 26,004 | 83 | 20 | 31 | `BOOKMARK` 20, (unqualified) 14, `BookmarkData` 14 | [Finale](THIRD-PARTY.md#finale) 91 |
| 383 | [`LayerAttsMarkup.cpp`](source-files/383-LayerAttsMarkup.cpp.md) | `0x10067b388` | `0x10067c2e4` | 3,932 | 25 | 5 | 4 | `LAYERATTS` 16, `std::__1` 4, `LayerAttsTags` 2 | [Finale](THIRD-PARTY.md#finale) 25 |
| 384 | [`DRAWFRBR.CPP`](source-files/384-DRAWFRBR.CPP.md) | `0x10067c2e4` | `0x100680358` | 16,500 | 50 | 13 | 25 | `EHRECT` 13, `fcdlg::WizardFileInfoPage` 11, `edraw` 11 | [Finale](THIRD-PARTY.md#finale) 58 |
| 385 | [`EntryMarkup.cpp`](source-files/385-EntryMarkup.cpp.md) | `0x100680358` | `0x100684bec` | 18,580 | 101 | 8 | 28 | `HENTRY` 85, `std::__1` 10, `EntryTags` 2 | [Finale](THIRD-PARTY.md#finale) 101 |
| 386 | [`BankInfoMarkup.cpp`](source-files/386-BankInfoMarkup.cpp.md) | `0x100684bec` | `0x1006857b4` | 3,016 | 23 | 5 | 8 | `BankInfo` 14, `BankInfoTags` 2, `BankInfoTagMarkup` 2 | [Finale](THIRD-PARTY.md#finale) 23 |
| 387 | [`MeasNumbIndivPosMarkup.cpp`](source-files/387-MeasNumbIndivPosMarkup.cpp.md) | `0x1006857b4` | `0x100687b78` | 9,156 | 53 | 8 | 26 | `MeasNumbIndivPos` 14, `humanplayback::HP_DataFetcher_Shape` 6, `BestOctaveCalculator` 6 | [Finale](THIRD-PARTY.md#finale) 53 |
| 388 | [`edbDocList.cpp`](source-files/388-edbDocList.cpp.md) | `0x100687b78` | `0x100693b38` | 49,088 | 361 | 10 | 79 | `edb` 149, `edb::eDocList` 28, `edb::eDocRec` 15 | [Finale](THIRD-PARTY.md#finale) 372 |
| 389 | [`FDEBUG.CPP`](source-files/389-FDEBUG.CPP.md) | `0x100693b38` | `0x1006a7860` | 81,192 | 295 | 70 | 114 | `std::__1::__function` 36, `boost::property_tree::json_parser::detail::external_ascii_superset_encoding` 27, `edb::GraphicList` 17 | [Boost](THIRD-PARTY.md#boost) 101, [Finale](THIRD-PARTY.md#finale) 201 |
| 390 | [`MIDIUTIL.CPP`](source-files/390-MIDIUTIL.CPP.md) | `0x1006a7860` | `0x1006a9588` | 7,464 | 13 | 3 | 3 | (unqualified) 7, `PacketToMIDIConverter` 4, `emidi::MIDISysExList` 2 | [Finale](THIRD-PARTY.md#finale) 13 |
| 391 | [`MergerMainDialog.cpp`](source-files/391-MergerMainDialog.cpp.md) | `0x1006a9588` | `0x1006aafc4` | 6,716 | 28 | 7 | 27 | `fcdlg::MergerMainDialog` 21, (unqualified) 6, `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>` 1 | [Finale](THIRD-PARTY.md#finale) 28 |
| 392 | [`NEWFILE.CPP`](source-files/392-NEWFILE.CPP.md) | `0x1006aafc4` | `0x1006abee0` | 3,868 | 6 | 5 | 22 | (unqualified) 6 | [Finale](THIRD-PARTY.md#finale) 14 |
| 393 | [`TXSCRLLR.CPP`](source-files/393-TXSCRLLR.CPP.md) | `0x1006abee0` | `0x1006b506c` | 37,260 | 127 | 19 | 36 | `EDIT_TEXT_SCROLLER` 44, (unqualified) 21, `fcdlg::FCLayerOptionsPage` 18 | [Finale](THIRD-PARTY.md#finale) 132 |
| 394 | [`MetaRepeatMarkup.cpp`](source-files/394-MetaRepeatMarkup.cpp.md) | `0x1006b506c` | `0x1006b57b4` | 1,864 | 14 | 5 | 4 | `METAREPEAT` 6, `std::__1` 4, `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>` 1 | [Finale](THIRD-PARTY.md#finale) 14 |
| 395 | [`keysigoptions.cpp`](source-files/395-keysigoptions.cpp.md) | `0x1006b57b4` | `0x1006b6acc` | 4,888 | 24 | 8 | 27 | `fcdlg::FCKeySignatureOptions` 14, (unqualified) 6, `std::__1::map<int, KeySigType, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, KeySigType>>>` 2 | [Finale](THIRD-PARTY.md#finale) 31 |
| 396 | [`PrintRecordCocoaMarkup.cpp`](source-files/396-PrintRecordCocoaMarkup.cpp.md) | `0x1006b6acc` | `0x1006b7654` | 2,952 | 18 | 5 | 5 | `PrintRecordCocoa` 9, `std::__1` 4, `PrintRecordCocoaTags` 2 | [Finale](THIRD-PARTY.md#finale) 18 |
| 397 | [`Inserts.cpp`](source-files/397-Inserts.cpp.md) | `0x1006b7654` | `0x1006b7fc0` | 2,412 | 15 | 4 | 23 | `InsertSymbolInfo` 11, `std::__1` 1, `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>` 1 | [Finale](THIRD-PARTY.md#finale) 15 |
| 398 | [`TPrintSettings.cpp`](source-files/398-TPrintSettings.cpp.md) | `0x1006b7fc0` | `0x1006bd9bc` | 23,036 | 96 | 22 | 10 | `std::__1::basic_regex<char, std::__1::regex_traits<char>>` 35, `TPrintSettings::PrintJobPages` 22, `std::__1` 15 | [Finale](THIRD-PARTY.md#finale) 98 |
| 399 | [`KILLPLAY.CPP`](source-files/399-KILLPLAY.CPP.md) | `0x1006bd9bc` | `0x1006be1dc` | 2,080 | 6 | 2 | 1 | `edlg::CHANGE_TIES_STUFF` 3, `edlg` 2, (unqualified) 1 | [Finale](THIRD-PARTY.md#finale) 6 |
| 400 | [`DisplayColorsOptionsPage.cpp`](source-files/400-DisplayColorsOptionsPage.cpp.md) | `0x1006be1dc` | `0x1006beb8c` | 2,480 | 16 | 1 | 28 | `fcdlg::FCDisplayColorsOptionsPage` 13, `fcdlg::FinaleColorButtonControlItemTableSizeTest` 2, (unqualified) 1 | [Finale](THIRD-PARTY.md#finale) 16 |
| 401 | [`ClefOptions.cpp`](source-files/401-ClefOptions.cpp.md) | `0x1006beb8c` | `0x1006c134c` | 10,176 | 59 | 12 | 27 | `ClefOptions` 29, `CLEFDEF` 12, `std::__1` 9 | [Finale](THIRD-PARTY.md#finale) 65 |
| 402 | [`ahString.cpp`](source-files/402-ahString.cpp.md) | `0x1006c134c` | `0x1006c25fc` | 4,784 | 35 | 1 | 2 | `ahLibFConv::CharString` 28, `ahLibFConv` 3, `ahLibFConv::DateStr` 3 | [Finale](THIRD-PARTY.md#finale) 35 |
| 403 | [`MMBOXES.CPP`](source-files/403-MMBOXES.CPP.md) | `0x1006c25fc` | `0x1006d2db8` | 67,516 | 91 | 23 | 55 | `edlg` 31, (unqualified) 14, `ChangeNotesForNotationStylesIterator` 7 | [Finale](THIRD-PARTY.md#finale) 115 |
| 404 | [`DYSTFLST.CPP`](source-files/404-DYSTFLST.CPP.md) | `0x1006d2db8` | `0x1006d5308` | 9,552 | 35 | 7 | 27 | `edlg::StaffListStuff` 13, (unqualified) 7, `FinVector<INST_SETTING>` 5 | [Finale](THIRD-PARTY.md#finale) 35 |
| 405 | [`MarkingCategories.cpp`](source-files/405-MarkingCategories.cpp.md) | `0x1006d5308` | `0x1006da7e8` | 21,728 | 96 | 5 | 55 | `MarkingCategory` 55, (unqualified) 11, `MarkingCategory::MarkingCategoryBase` 6 | [Finale](THIRD-PARTY.md#finale) 97 |
| 406 | [`RepeatEndingStartMarkup.cpp`](source-files/406-RepeatEndingStartMarkup.cpp.md) | `0x1006da7e8` | `0x1006dc0fc` | 6,420 | 30 | 5 | 6 | `RepeatEndingStart` 21, `std::__1` 4, `RepeatEndingStartTags` 2 | [Finale](THIRD-PARTY.md#finale) 30 |
| 407 | [`RepeatEndingTextMarkup.cpp`](source-files/407-RepeatEndingTextMarkup.cpp.md) | `0x1006dc0fc` | `0x1006ddce4` | 7,144 | 52 | 9 | 13 | `fcdlg::FCOpenOptionsPage` 18, `MemoryBufferHelperBase` 12, `std::__1` 6 | [Finale](THIRD-PARTY.md#finale) 52 |
| 408 | [`HP_DataFetcher_Artic.cpp`](source-files/408-HP_DataFetcher_Artic.cpp.md) | `0x1006ddce4` | `0x1006dfc24` | 8,000 | 23 | 2 | 16 | `humanplayback::HP_DataFetcher_Artic` 17, `std::__1::__shared_ptr_emplace<humanplayback::HP_DataFetcher_Fonts, std::__1::allocator<humanplayback::HP_DataFetcher_Fonts>>` 2, `std::__1::__shared_ptr_emplace<humanplayback::HP_DataFetcher_Shape, std::__1::allocator<humanplayback::HP_DataFetcher_Shape>>` 2 | [Finale](THIRD-PARTY.md#finale) 23 |
| 409 | [`EFontManager.cpp`](source-files/409-EFontManager.cpp.md) | `0x1006dfc24` | `0x1006e7574` | 31,056 | 81 | 29 | 21 | `EFontManager` 25, `std::__1::__function` 9, `FontSpecificationInfo` 6 | [Boost](THIRD-PARTY.md#boost) 3, [Finale](THIRD-PARTY.md#finale) 78 |
| 410 | [`DRAWSTAV.CPP`](source-files/410-DRAWSTAV.CPP.md) | `0x1006e7574` | `0x1006eafc8` | 14,932 | 49 | 9 | 41 | (unqualified) 9, `edraw::StaffSystemInfo` 7, `InsertSymbolInfoListLib_Pre_26_2` 6 | [Finale](THIRD-PARTY.md#finale) 61 |
| 411 | [`FCCarbonMenuCell.mm`](source-files/411-FCCarbonMenuCell.mm.md) | `0x1006eafc8` | `0x1006eca54` | 6,796 | 33 | 21 | 35 | `FCCarbonMenuCell` 18, `SoundFontSelect` 8, (unqualified) 7 | [Finale](THIRD-PARTY.md#finale) 33 |
| 412 | [`MusicSpacingOptions.cpp`](source-files/412-MusicSpacingOptions.cpp.md) | `0x1006eca54` | `0x1006f34ec` | 27,288 | 106 | 25 | 46 | `MusicSpacingOptions` 46, (unqualified) 15, `std::__1` 5 | [Finale](THIRD-PARTY.md#finale) 116 |
| 413 | [`KeySignatureOptions.cpp`](source-files/413-KeySignatureOptions.cpp.md) | `0x1006f34ec` | `0x1006f5144` | 7,256 | 42 | 10 | 26 | `KeySignatureOptions` 28, `std::__1` 5, (unqualified) 5 | [Finale](THIRD-PARTY.md#finale) 47 |
| 414 | [`FSTKeyMarkup.cpp`](source-files/414-FSTKeyMarkup.cpp.md) | `0x1006f5144` | `0x1006f6690` | 5,452 | 24 | 5 | 6 | (unqualified) 10, `FSTKEY` 9, `TEXTSTYLE` 1 | [Finale](THIRD-PARTY.md#finale) 24 |
| 415 | [`MusicSharingLinkage.cpp`](source-files/415-MusicSharingLinkage.cpp.md) | `0x1006f6690` | `0x1006f7064` | 2,516 | 21 | 5 | 3 | `edb::MusicSharingLinkage` 12, `std::__1` 4, `MusicSharingLinkageTags` 2 | [Finale](THIRD-PARTY.md#finale) 21 |
| 416 | [`chordoptionspage.cpp`](source-files/416-chordoptionspage.cpp.md) | `0x1006f7064` | `0x1006f8424` | 5,056 | 34 | 9 | 31 | (unqualified) 14, `fcdlg::FCChordOptionsPage` 14, `edlg` 2 | [Finale](THIRD-PARTY.md#finale) 40 |
| 417 | [`ShapeListMarkup.cpp`](source-files/417-ShapeListMarkup.cpp.md) | `0x1006f8424` | `0x1006f9edc` | 6,840 | 22 | 6 | 41 | `SHAPELIST` 10, `std::__1` 4, `ShapeListTags` 2 | [Finale](THIRD-PARTY.md#finale) 22 |
| 418 | [`EDTEXT.CPP`](source-files/418-EDTEXT.CPP.md) | `0x1006f9edc` | `0x100702cb4` | 36,312 | 155 | 18 | 58 | `EDIT_TEXT_BLOCK` 90, `EDIT_TEXT_BLOCK_SESSION` 11, (unqualified) 10 | [Boost](THIRD-PARTY.md#boost) 1, [Finale](THIRD-PARTY.md#finale) 155 |
| 419 | [`HYDLGS.CPP`](source-files/419-HYDLGS.CPP.md) | `0x100702cb4` | `0x1007053ac` | 9,976 | 20 | 15 | 23 | `edlg` 10, (unqualified) 6, `edlg::TAPSTATESTUFF` 2 | [Finale](THIRD-PARTY.md#finale) 24 |
| 420 | [`RepeatPassListMarkup.cpp`](source-files/420-RepeatPassListMarkup.cpp.md) | `0x1007053ac` | `0x100705a68` | 1,724 | 11 | 3 | 5 | `RepeatPassList` 7, `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>` 1, `RepeatPassListTags` 1 | [Finale](THIRD-PARTY.md#finale) 11 |
| 421 | [`DYNROTS.CPP`](source-files/421-DYNROTS.CPP.md) | `0x100705a68` | `0x10070cf94` | 29,996 | 98 | 26 | 59 | `ftool::expr_tool` 31, `ftool::expr_tool::ExpressionTool` 24, `ftool::expr_tool::ExpressionDragHelper` 6 | [Finale](THIRD-PARTY.md#finale) 101 |
| 422 | [`MeasureExpPositioningPage.cpp`](source-files/422-MeasureExpPositioningPage.cpp.md) | `0x10070cf94` | `0x10070ed28` | 7,572 | 50 | 7 | 30 | `fcdlg::FCMeasureExpressionPositioningPage` 23, `ahLibFConv::ahAudioFile` 13, `KeySignature` 3 | [Finale](THIRD-PARTY.md#finale) 51 |
| 423 | [`FinAssert.cpp`](source-files/423-FinAssert.cpp.md) | `0x10070ed28` | `0x10070f028` | 768 | 8 | 2 | 23 | (unqualified) 7, `std::__1::set<std::__1::pair<int, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::less<std::__1::pair<int, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>>, std::__1::allocator<std::__1::pair<int, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>>>` 1 | [Finale](THIRD-PARTY.md#finale) 8 |
| 424 | [`VirtualInstrumentCommon.cpp`](source-files/424-VirtualInstrumentCommon.cpp.md) | `0x10070f028` | `0x100712320` | 13,048 | 80 | 10 | 10 | `TIMESIG` 36, (unqualified) 15, `StemConnectionList` 11 | [Finale](THIRD-PARTY.md#finale) 92 |
| 425 | [`VSTAUSetupDlg.cpp`](source-files/425-VSTAUSetupDlg.cpp.md) | `0x100712320` | `0x100714a10` | 9,968 | 48 | 1 | 29 | `fcdlg::FCVSTAUSetupDialog` 28, `VSTAUSetupGlue` 16, (unqualified) 3 | [Finale](THIRD-PARTY.md#finale) 49 |
| 426 | [`GRAFPROC.CPP`](source-files/426-GRAFPROC.CPP.md) | `0x100714a10` | `0x10071b42c` | 27,164 | 67 | 18 | 4 | `ftool::lyric_tool` 14, `PERFDATA` 10, (unqualified) 8 | [Finale](THIRD-PARTY.md#finale) 79 |
| 427 | [`FDLGUTIL.CPP`](source-files/427-FDLGUTIL.CPP.md) | `0x10071b42c` | `0x100725690` | 41,572 | 100 | 2 | 33 | `edlg` 74, `UMidiPatchGroup` 13, `edlg::FinaleTestFormatTimeTest` 2 | [Finale](THIRD-PARTY.md#finale) 101 |
| 428 | [`dtailtag.cpp`](source-files/428-dtailtag.cpp.md) | `0x100725690` | `0x100726288` | 3,064 | 21 | 5 | 13 | `ahLibFConv::MMFile` 10, `edb` 8, `edb::FinaleCheckOldDetailTagsTest` 2 | [Finale](THIRD-PARTY.md#finale) 21 |
| 429 | [`JuceAudioRecorder.cpp`](source-files/429-JuceAudioRecorder.cpp.md) | `0x100726288` | `0x10072a354` | 16,588 | 72 | 5 | 15 | `CharGlyphInfo` 13, `JuceAudioRecorder` 9, `TiXmlBase` 8 | [Finale](THIRD-PARTY.md#finale) 40, [JUCE](THIRD-PARTY.md#juce) 1, [TinyXML](THIRD-PARTY.md#tinyxml) 31 |
| 430 | [`HP_DataFetcher_Core.cpp`](source-files/430-HP_DataFetcher_Core.cpp.md) | `0x10072a354` | `0x100731224` | 28,368 | 35 | 11 | 36 | `humanplayback::DataFetcher` 23, (unqualified) 11, `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>` 1 | [Finale](THIRD-PARTY.md#finale) 40 |
| 431 | [`FCPartDefinition.cpp`](source-files/431-FCPartDefinition.cpp.md) | `0x100731224` | `0x10073c080` | 44,636 | 133 | 12 | 58 | `FCPartDefinition` 35, (unqualified) 25, `FCPartVoicing` 21 | [Finale](THIRD-PARTY.md#finale) 145 |
| 432 | [`EMROTS.CPP`](source-files/432-EMROTS.CPP.md) | `0x10073c080` | `0x100742e64` | 28,132 | 98 | 23 | 48 | `BASELINE_WINDOW` 23, `BASELINES` 23, `ftool::NoteMoverTool` 11 | [Finale](THIRD-PARTY.md#finale) 101 |
| 433 | [`AcciAlter.cpp`](source-files/433-AcciAlter.cpp.md) | `0x100742e64` | `0x100744524` | 5,824 | 48 | 5 | 2 | `AcciAlterBase` 16, `eedit::AcciAlterEdit` 15, `WizardTimeSig` 12 | [Finale](THIRD-PARTY.md#finale) 52 |
| 434 | [`CrossStaffMarkup.cpp`](source-files/434-CrossStaffMarkup.cpp.md) | `0x100744524` | `0x100744db8` | 2,196 | 16 | 5 | 3 | `CROSSSTAFF` 7, `std::__1` 4, `CrossStaffTags` 2 | [Finale](THIRD-PARTY.md#finale) 16 |
| 435 | [`newlook.cpp`](source-files/435-newlook.cpp.md) | `0x100744db8` | `0x100746e84` | 8,396 | 39 | 8 | 28 | `BackgroundSettings` 9, (unqualified) 7, `edlg` 5 | [Finale](THIRD-PARTY.md#finale) 39 |
| 436 | [`CHDLKYNO.CPP`](source-files/436-CHDLKYNO.CPP.md) | `0x100746e84` | `0x100747238` | 948 | 4 | 1 | 1 | `ChordAssign` 2, `EGraphicsPath` 1, (unqualified) 1 | [Finale](THIRD-PARTY.md#finale) 4 |
| 437 | [`FretboardSymbolMarkup.cpp`](source-files/437-FretboardSymbolMarkup.cpp.md) | `0x100747238` | `0x1007479d0` | 1,944 | 14 | 5 | 5 | `FretboardSymbol` 6, `std::__1` 4, `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>` 1 | [Finale](THIRD-PARTY.md#finale) 14 |
| 438 | [`IMDLG.CPP`](source-files/438-IMDLG.CPP.md) | `0x1007479d0` | `0x10074b3e0` | 14,864 | 23 | 9 | 31 | `edlg` 8, `edlg::ARTICSTUFF` 7, `fcdlg::FCDataCheckFileMaintDialog` 5 | [Finale](THIRD-PARTY.md#finale) 26 |
| 439 | [`StaffSystemSpecMarkup.cpp`](source-files/439-StaffSystemSpecMarkup.cpp.md) | `0x10074b3e0` | `0x10074d68c` | 8,876 | 59 | 7 | 14 | `StaffSystemSpec` 23, (unqualified) 9, `MarkupFile` 5 | [Finale](THIRD-PARTY.md#finale) 59 |
| 440 | [`ChordAssignMarkup.cpp`](source-files/440-ChordAssignMarkup.cpp.md) | `0x10074d68c` | `0x100753180` | 23,284 | 151 | 12 | 25 | `MIDIPlayList` 45, `ChordAssign` 38, `ACTIVEFONT` 16 | [Finale](THIRD-PARTY.md#finale) 155 |
| 441 | [`PrintRecordMarkup.cpp`](source-files/441-PrintRecordMarkup.cpp.md) | `0x100753180` | `0x10075a5e4` | 29,796 | 113 | 22 | 10 | `FinINIFile` 23, `edlg` 17, `std::__1` 14 | [Finale](THIRD-PARTY.md#finale) 113 |
| 442 | [`ScoreManagerViewMac.mm`](source-files/442-ScoreManagerViewMac.mm.md) | `0x10075a5e4` | `0x100769060` | 60,028 | 236 | 22 | 48 | `MeasNumbRegion` 37, `ScoreManagerInstrumentsViewMac` 30, `edb` 24 | [Finale](THIRD-PARTY.md#finale) 243 |
| 443 | [`DrumStaffMarkup.cpp`](source-files/443-DrumStaffMarkup.cpp.md) | `0x100769060` | `0x100769824` | 1,988 | 16 | 5 | 6 | `DRUMSTAFF` 8, `std::__1` 4, `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>` 1 | [Finale](THIRD-PARTY.md#finale) 16 |
| 444 | [`MeasOssiaAssignMarkup.cpp`](source-files/444-MeasOssiaAssignMarkup.cpp.md) | `0x100769824` | `0x10076a568` | 3,396 | 19 | 5 | 4 | `MeasOssiaAssign` 10, `std::__1` 4, `MeasOssiaAssignTags` 2 | [Finale](THIRD-PARTY.md#finale) 19 |
| 445 | [`AudioBufferUtility.cpp`](source-files/445-AudioBufferUtility.cpp.md) | `0x10076a568` | `0x10076a934` | 972 | 7 | 1 | 1 | (unqualified) 6, `juce::AudioBuffer<float>` 1 | [Finale](THIRD-PARTY.md#finale) 6, [JUCE](THIRD-PARTY.md#juce) 1 |
| 446 | [`DYNAMICS.CPP`](source-files/446-DYNAMICS.CPP.md) | `0x10076a934` | `0x100774750` | 40,476 | 101 | 22 | 59 | `ftool::expr_tool` 36, `edlg` 15, `ftool::expr_tool::OnScoreShapeStuff` 7 | [Finale](THIRD-PARTY.md#finale) 107 |
| 447 | [`CrossChordMarkup.cpp`](source-files/447-CrossChordMarkup.cpp.md) | `0x100774750` | `0x1007750c0` | 2,416 | 16 | 5 | 6 | `CROSSCHORD` 7, `std::__1` 4, `CrossChordTags` 2 | [Finale](THIRD-PARTY.md#finale) 16 |
| 448 | [`HP_Options_Gliss.cpp`](source-files/448-HP_Options_Gliss.cpp.md) | `0x1007750c0` | `0x100775ffc` | 3,900 | 16 | 15 | 21 | `HP_Gliss_Tab_Controller` 13, `escrb` 2, (unqualified) 1 | [Finale](THIRD-PARTY.md#finale) 16 |
| 449 | [`DYDMPDLG.CPP`](source-files/449-DYDMPDLG.CPP.md) | `0x100775ffc` | `0x1007764f0` | 1,268 | 3 | 2 | 22 | `edlg` 2, (unqualified) 1 | [Finale](THIRD-PARTY.md#finale) 3 |
| 450 | [`OptionsMarkup.cpp`](source-files/450-OptionsMarkup.cpp.md) | `0x1007764f0` | `0x100776f50` | 2,656 | 4 | 2 | 58 | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>` 1, `OptionsMarkupWriter` 1, `OptionsMarkupReader` 1 | [Finale](THIRD-PARTY.md#finale) 4 |
| 451 | [`FloatsMarkup.cpp`](source-files/451-FloatsMarkup.cpp.md) | `0x100776f50` | `0x10077817c` | 4,652 | 28 | 5 | 4 | `FloatKeyTime` 19, `std::__1` 4, `FloatKeyTimeTags` 2 | [Finale](THIRD-PARTY.md#finale) 28 |
| 452 | [`OssiaMusicMarkup.cpp`](source-files/452-OssiaMusicMarkup.cpp.md) | `0x10077817c` | `0x1007791c4` | 4,168 | 25 | 5 | 4 | `OssiaMusic` 16, `std::__1` 4, `OssiaMusicTags` 2 | [Finale](THIRD-PARTY.md#finale) 25 |
| 453 | [`TEXTBLOK.CPP`](source-files/453-TEXTBLOK.CPP.md) | `0x1007791c4` | `0x10077c1ac` | 12,264 | 124 | 1 | 23 | `ETextBlock` 44, `PageTextAssign` 41, `MeasTextAssign` 36 | [Finale](THIRD-PARTY.md#finale) 125 |
| 454 | [`ShowStaffListMarkup.cpp`](source-files/454-ShowStaffListMarkup.cpp.md) | `0x10077c1ac` | `0x10077cd04` | 2,904 | 20 | 6 | 7 | `ShowStaffList` 10, `std::__1` 4, `ShowStaffListTags` 2 | [Finale](THIRD-PARTY.md#finale) 22 |
| 455 | [`XGRAFGRP.CPP`](source-files/455-XGRAFGRP.CPP.md) | `0x10077cd04` | `0x10077e36c` | 5,736 | 39 | 1 | 33 | `GraphicGroup` 26, (unqualified) 5, `edraw` 3 | [Finale](THIRD-PARTY.md#finale) 40 |
| 456 | [`LyricOnPageEdit.cpp`](source-files/456-LyricOnPageEdit.cpp.md) | `0x10077e36c` | `0x100788994` | 42,536 | 125 | 20 | 46 | `ftool::lyric_tool` 27, (unqualified) 19, `FCGrid` 19 | [Finale](THIRD-PARTY.md#finale) 134 |
| 457 | [`DRAWKEY.CPP`](source-files/457-DRAWKEY.CPP.md) | `0x100788994` | `0x10078f3d4` | 27,200 | 78 | 9 | 35 | `ahLibFConv::ahAudioFileFormat` 26, `ahLibFConv::ahAudioFileFormat_MPEG` 16, `ahLibFConv::ahAudioFileFormat_AIFF` 10 | [Finale](THIRD-PARTY.md#finale) 98 |
| 458 | [`DRWRPTXT.CPP`](source-files/458-DRWRPTXT.CPP.md) | `0x10078f3d4` | `0x1007916ec` | 8,984 | 17 | 3 | 22 | `freg` 14, (unqualified) 2, `TextRepeatAssign` 1 | [Finale](THIRD-PARTY.md#finale) 18 |
| 459 | [`SELECTRO.CPP`](source-files/459-SELECTRO.CPP.md) | `0x1007916ec` | `0x100796e5c` | 22,384 | 148 | 9 | 28 | (unqualified) 58, `SELTABLE` 41, `std::__1::vector<DeprecatedSelectionHandle, std::__1::allocator<DeprecatedSelectionHandle>>` 10 | [Finale](THIRD-PARTY.md#finale) 149 |
| 460 | [`PLROTS.CPP`](source-files/460-PLROTS.CPP.md) | `0x100796e5c` | `0x1007a3e64` | 53,256 | 343 | 7 | 186 | `egraf::DISPLIST` 46, `FINLIST<egraf::ObjectIdx>` 12, `fcdlg::PartsCheckControllerBase` 12 | [Finale](THIRD-PARTY.md#finale) 348 |
| 461 | [`MetaShapeMarkup.cpp`](source-files/461-MetaShapeMarkup.cpp.md) | `0x1007a3e64` | `0x1007a50dc` | 4,728 | 23 | 6 | 29 | `METASHAPE` 7, (unqualified) 5, `std::__1` 4 | [Finale](THIRD-PARTY.md#finale) 23 |
| 462 | [`NotationMetadataMarkup.cpp`](source-files/462-NotationMetadataMarkup.cpp.md) | `0x1007a50dc` | `0x1007a80e4` | 12,296 | 42 | 2 | 63 | `VirtualInstrumentPresetManager` 26, `PresetException` 5, (unqualified) 4 | [Finale](THIRD-PARTY.md#finale) 42 |
| 463 | [`LyricOptions.cpp`](source-files/463-LyricOptions.cpp.md) | `0x1007a80e4` | `0x1007ae2c4` | 25,056 | 111 | 21 | 67 | `LyricOptions` 41, `std::__1` 11, `std::__1::__function` 10 | [Finale](THIRD-PARTY.md#finale) 117 |
| 464 | [`StemAdjustMarkup.cpp`](source-files/464-StemAdjustMarkup.cpp.md) | `0x1007ae2c4` | `0x1007b13b0` | 12,524 | 111 | 5 | 34 | `StemAdjust` 12, `METACHORD` 11, `METASHAPE` 11 | [Finale](THIRD-PARTY.md#finale) 111 |
| 465 | [`WordExtensions.cpp`](source-files/465-WordExtensions.cpp.md) | `0x1007b13b0` | `0x1007b8754` | 29,604 | 91 | 8 | 39 | `HyphenWextBuilder` 36, `std::__1` 13, (unqualified) 11 | [Finale](THIRD-PARTY.md#finale) 99 |
| 466 | [`BCROTS.CPP`](source-files/466-BCROTS.CPP.md) | `0x1007b8754` | `0x1007bb420` | 11,468 | 26 | 9 | 31 | (unqualified) 20, `BeatChartDragger` 2, `SplitPointDragger` 2 | [Finale](THIRD-PARTY.md#finale) 30 |
| 467 | [`SYSCLIP.CPP`](source-files/467-SYSCLIP.CPP.md) | `0x1007bb420` | `0x1007bd11c` | 7,420 | 24 | 1 | 32 | `SYSTEM_CLIP_SERVICE` 15, (unqualified) 3, `FinaleCheckCopyAndPasteTextTest` 2 | [Finale](THIRD-PARTY.md#finale) 24 |
| 468 | [`FontManagementModuleAccess.cpp`](source-files/468-FontManagementModuleAccess.cpp.md) | `0x1007bd11c` | `0x1007c1508` | 17,388 | 109 | 15 | 40 | `FinDragger` 24, (unqualified) 19, `FinEditor` 12 | [Finale](THIRD-PARTY.md#finale) 123 |
| 469 | [`PercussionMIDIMenus.CPP`](source-files/469-PercussionMIDIMenus.CPP.md) | `0x1007c1508` | `0x1007c6b78` | 22,128 | 80 | 10 | 24 | (unqualified) 14, `PercXMLParseTemplate<PercMIDIDeviceFileEditAndSaveParser>` 9, `PercXMLParseTemplate<MidiDeviceFileNoteNameListParser>` 9 | [Finale](THIRD-PARTY.md#finale) 80 |
| 470 | [`PercussionConversion.CPP`](source-files/470-PercussionConversion.CPP.md) | `0x1007c6b78` | `0x1007c97c0` | 11,336 | 66 | 7 | 49 | `ftool` 10, `RestsDocumentFont` 7, `FCNoteTypeConverter` 7 | [Finale](THIRD-PARTY.md#finale) 76 |
| 471 | [`FinaleLaunchDialog.cpp`](source-files/471-FinaleLaunchDialog.cpp.md) | `0x1007c97c0` | `0x1007ca364` | 2,980 | 19 | 1 | 27 | `fcdlg::FinaleLaunchDialog` 18, (unqualified) 1 | [Finale](THIRD-PARTY.md#finale) 19 |
| 472 | [`MetaClefMarkup.cpp`](source-files/472-MetaClefMarkup.cpp.md) | `0x1007ca364` | `0x1007caaac` | 1,864 | 14 | 5 | 4 | `METACLEF` 6, `std::__1` 4, `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>` 1 | [Finale](THIRD-PARTY.md#finale) 14 |
| 473 | [`FNGRBRD.CPP`](source-files/473-FNGRBRD.CPP.md) | `0x1007caaac` | `0x1007cc7cc` | 7,456 | 20 | 9 | 22 | (unqualified) 10, `std::__1::vector<Efix32BoundRect, std::__1::allocator<Efix32BoundRect>>` 4, `ChordAssign` 3 | [Finale](THIRD-PARTY.md#finale) 26 |
| 474 | [`StaffGroup.cpp`](source-files/474-StaffGroup.cpp.md) | `0x1007cc7cc` | `0x1007d06f0` | 16,164 | 110 | 3 | 29 | `StaffGroup` 72, `DefStaffOrGroupNamePos` 12, `StaffSystemGroup` 9 | [Finale](THIRD-PARTY.md#finale) 112 |
| 475 | [`ToolManager.cpp`](source-files/475-ToolManager.cpp.md) | `0x1007d06f0` | `0x1007d2230` | 6,976 | 28 | 6 | 29 | `ftool::FinaleTool` 18, (unqualified) 6, `ftool::FinaleIsToolSupportedTest` 2 | [Finale](THIRD-PARTY.md#finale) 33 |
| 476 | [`FlagOptions.cpp`](source-files/476-FlagOptions.cpp.md) | `0x1007d2230` | `0x1007d94e4` | 29,364 | 144 | 64 | 40 | `FCFinaleDlgController` 45, `FlagOptions` 34, `edlg::TextEditDialogController` 14 | [Finale](THIRD-PARTY.md#finale) 150 |
| 477 | [`OthersMarkup.cpp`](source-files/477-OthersMarkup.cpp.md) | `0x1007d94e4` | `0x1007dff54` | 27,248 | 38 | 7 | 62 | `TGRAF` 12, (unqualified) 7, `std::__1` 7 | [Finale](THIRD-PARTY.md#finale) 38 |
| 478 | [`PlaySpec.cpp`](source-files/478-PlaySpec.cpp.md) | `0x1007dff54` | `0x1007e281c` | 10,440 | 59 | 1 | 27 | `FC_PlaySpec` 38, `FC_ChannelPlaySpec` 13, `FC_MIDIControl` 2 | [Finale](THIRD-PARTY.md#finale) 59 |
| 479 | [`BeamOptions.cpp`](source-files/479-BeamOptions.cpp.md) | `0x1007e281c` | `0x1007e9db4` | 30,104 | 198 | 15 | 45 | `ahLibFConv::ahFile` 55, `BeamOptions` 30, `ahLibFConv::ahFileImpl_stdDisk` 28 | [Finale](THIRD-PARTY.md#finale) 204 |
| 480 | [`SHDESBOX.CPP`](source-files/480-SHDESBOX.CPP.md) | `0x1007e9db4` | `0x1007ed328` | 13,684 | 32 | 12 | 27 | `edlg` 17, `SharedLockableBase` 10, `std::__1::__tree<std::__1::__value_type<std::__1::__thread_id, unsigned int>, std::__1::__map_value_compare<std::__1::__thread_id, std::__1::__value_type<std::__1::__thread_id, unsigned int>, std::__1::less<std::__1::__thread_id>, true>, std::__1::allocator<std::__1::__value_type<std::__1::__thread_id, unsigned int>>>` 4 | [Finale](THIRD-PARTY.md#finale) 32 |
| 481 | [`RepeatsPage.cpp`](source-files/481-RepeatsPage.cpp.md) | `0x1007ed328` | `0x1007ee81c` | 5,364 | 29 | 5 | 25 | `fcdlg::FCRepeatsPage` 24, (unqualified) 5 | [Finale](THIRD-PARTY.md#finale) 35 |
| 482 | [`EPageMgr.cpp`](source-files/482-EPageMgr.cpp.md) | `0x1007ee81c` | `0x1007f792c` | 37,136 | 202 | 9 | 44 | `edraw::EPageMgr` 148, (unqualified) 6, `edraw::StPauseDisplayListRecording` 4 | [Finale](THIRD-PARTY.md#finale) 216 |
| 483 | [`INITRPTS.CPP`](source-files/483-INITRPTS.CPP.md) | `0x1007f792c` | `0x1007f9d88` | 9,308 | 31 | 2 | 22 | `eplay::RepeatPlayRecord` 11, `eplay::RepeatPlayManagerClass` 6, `std::__1` 6 | [Finale](THIRD-PARTY.md#finale) 32 |
| 484 | [`HhockSpecMarkup.cpp`](source-files/484-HhockSpecMarkup.cpp.md) | `0x1007f9d88` | `0x1007fe4dc` | 18,260 | 86 | 20 | 21 | `ftool::lyric_tool::ULyricWindow` 34, (unqualified) 15, `ftool::lyric_tool` 9 | [Finale](THIRD-PARTY.md#finale) 91 |
| 485 | [`MarkingCategoryMarkup.cpp`](source-files/485-MarkingCategoryMarkup.cpp.md) | `0x1007fe4dc` | `0x100805434` | 28,504 | 132 | 24 | 27 | `GFHOLD` 24, `MarkingCategory` 24, (unqualified) 23 | [Finale](THIRD-PARTY.md#finale) 141 |
| 486 | [`ELAPSED.CPP`](source-files/486-ELAPSED.CPP.md) | `0x100805434` | `0x100807fe4` | 11,184 | 51 | 4 | 36 | `FCDocumentStyleTreeItem` 8, `FCGroupStaffTreeList` 7, `FCDocumentStyleTreeList` 6 | [Finale](THIRD-PARTY.md#finale) 51 |
| 487 | [`DeprecatedSelectionHandle.cpp`](source-files/487-DeprecatedSelectionHandle.cpp.md) | `0x100807fe4` | `0x100809038` | 4,180 | 33 | 2 | 4 | `DeprecatedSelectionHandle` 23, (unqualified) 8, `std::__1::map<unsigned long, CQuartzImage*, std::__1::less<unsigned long>, std::__1::allocator<std::__1::pair<unsigned long const, CQuartzImage*>>>` 1 | [Finale](THIRD-PARTY.md#finale) 34 |
| 488 | [`EntrySizeMarkup.cpp`](source-files/488-EntrySizeMarkup.cpp.md) | `0x100809038` | `0x10080a150` | 4,376 | 19 | 8 | 4 | `EntrySize` 6, `std::__1` 4, `edlg` 3 | [Finale](THIRD-PARTY.md#finale) 19 |
| 489 | [`MASSEDIT.CPP`](source-files/489-MASSEDIT.CPP.md) | `0x10080a150` | `0x1008128a4` | 34,644 | 111 | 14 | 69 | (unqualified) 32, `EMASKTAGS` 7, `SmartShapeEntryTransferLog` 5 | [Finale](THIRD-PARTY.md#finale) 115 |
| 490 | [`EdbNote.CPP`](source-files/490-EdbNote.CPP.md) | `0x1008128a4` | `0x100812a40` | 412 | 7 | 1 | 8 | `escrb::FinNoteList` 2, `escrb::FinBeatList` 2, `escrb::NoteKey` 2 | [Finale](THIRD-PARTY.md#finale) 7 |
| 491 | [`TieSpec.cpp`](source-files/491-TieSpec.cpp.md) | `0x100812a40` | `0x10081c038` | 38,392 | 156 | 14 | 115 | `FCInstrumentManager` 46, `TieSpec` 44, `FCInstrumentData` 23 | [Boost](THIRD-PARTY.md#boost) 1, [Finale](THIRD-PARTY.md#finale) 159 |
| 492 | [`PercMapRefMarkup.cpp`](source-files/492-PercMapRefMarkup.cpp.md) | `0x10081c038` | `0x10081c908` | 2,256 | 16 | 5 | 3 | `PercMapRef` 7, `std::__1` 4, `PercMapRefTags` 2 | [Finale](THIRD-PARTY.md#finale) 16 |
| 493 | [`FitSystems.cpp`](source-files/493-FitSystems.cpp.md) | `0x10081c908` | `0x10081d8f8` | 4,080 | 11 | 8 | 24 | (unqualified) 9, `FinaleAutoAdjustStaffSeparTest` 2 | [Finale](THIRD-PARTY.md#finale) 19 |
| 494 | [`PBCNTLS.CPP`](source-files/494-PBCNTLS.CPP.md) | `0x10081d8f8` | `0x100828950` | 45,144 | 163 | 33 | 84 | `PlaybackControls` 71, (unqualified) 38, `fcdlg::FCTieContourDlg` 17 | [Finale](THIRD-PARTY.md#finale) 185 |
| 495 | [`juce_audio_basics.mm`](source-files/495-juce_audio_basics.mm.md) | `0x100828950` | `0x10082922c` | 2,268 | 25 | 1 | 3 | `juce::FloatVectorOperations` 5, `juce::MidiBuffer` 5, `juce::MidiBuffer::Iterator` 3 | [JUCE](THIRD-PARTY.md#juce) 25 |
| 496 | [`NotesAndRestsPage.cpp`](source-files/496-NotesAndRestsPage.cpp.md) | `0x10082922c` | `0x10082ca8c` | 14,432 | 67 | 9 | 36 | `fcdlg::FCNotesAndRestsPage` 33, `ahLibFConv::INIFile` 10, `ahLibFConv::ahList<ahLibFConv::INISection*, 16>` 6 | [Finale](THIRD-PARTY.md#finale) 73 |
| 497 | [`ScoreMergerWrapper.cpp`](source-files/497-ScoreMergerWrapper.cpp.md) | `0x10082ca8c` | `0x10082d9c8` | 3,900 | 63 | 2 | 26 | `scoremerger::ScoreMergerWrapper` 61, `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>` 1, (unqualified) 1 | [Finale](THIRD-PARTY.md#finale) 63 |
| 498 | [`AudioFileSignalProcessor.cpp`](source-files/498-AudioFileSignalProcessor.cpp.md) | `0x10082d9c8` | `0x10082ddcc` | 1,028 | 11 | 1 | 9 | `NetworkConnection` 7, `AudioFileSignalProcessor` 3, (unqualified) 1 | [Finale](THIRD-PARTY.md#finale) 11 |
| 499 | [`STFSTYLE.CPP`](source-files/499-STFSTYLE.CPP.md) | `0x10082ddcc` | `0x10083d030` | 62,052 | 239 | 5 | 34 | `StaffStyle` 126, `StaffStyleAssignList` 45, `StaffStyle_Pre2010b23` 15 | [Finale](THIRD-PARTY.md#finale) 240 |
| 500 | [`KeySymListMarkup.cpp`](source-files/500-KeySymListMarkup.cpp.md) | `0x10083d030` | `0x10083e960` | 6,448 | 43 | 11 | 8 | `fcdlg::FCStemOptionsPage` 14, `FCScrollingTextDialog` 6, (unqualified) 6 | [Finale](THIRD-PARTY.md#finale) 46 |
| 501 | [`ExprAssigns.cpp`](source-files/501-ExprAssigns.cpp.md) | `0x10083e960` | `0x100842afc` | 16,796 | 69 | 8 | 38 | `MeasExprAssign` 39, (unqualified) 11, `MarkingsList` 9 | [Finale](THIRD-PARTY.md#finale) 74 |
| 502 | [`MSPEC.CPP`](source-files/502-MSPEC.CPP.md) | `0x100842afc` | `0x10084403c` | 5,440 | 43 | 1 | 22 | `MSPEC` 21, `MeasSpecData` 21, (unqualified) 1 | [Finale](THIRD-PARTY.md#finale) 44 |
| 503 | [`emath.cpp`](source-files/503-emath.cpp.md) | `0x10084403c` | `0x100846eec` | 11,952 | 76 | 8 | 8 | `EROTATION` 32, (unqualified) 16, `ClefSelectionControl` 10 | [Finale](THIRD-PARTY.md#finale) 79 |
| 504 | [`MetaDynamMarkup.cpp`](source-files/504-MetaDynamMarkup.cpp.md) | `0x100846eec` | `0x10084776c` | 2,176 | 16 | 5 | 5 | `METADYNAM` 7, `std::__1` 4, `MetaDynamTags` 2 | [Finale](THIRD-PARTY.md#finale) 16 |
| 505 | [`NoteMarkup.cpp`](source-files/505-NoteMarkup.cpp.md) | `0x10084776c` | `0x100848a9c` | 4,912 | 29 | 5 | 7 | `ENOTE` 20, `std::__1` 4, `NoteTags` 2 | [Finale](THIRD-PARTY.md#finale) 29 |
| 506 | [`HPTechniqueMarkup.cpp`](source-files/506-HPTechniqueMarkup.cpp.md) | `0x100848a9c` | `0x10084f400` | 26,980 | 62 | 13 | 122 | `FC_HPTechnique_Data` 17, `MarkupReaderForEnum` 4, `std::__1` 4 | [Finale](THIRD-PARTY.md#finale) 62 |
| 507 | [`ArticDefMarkup.cpp`](source-files/507-ArticDefMarkup.cpp.md) | `0x10084f400` | `0x100855118` | 23,832 | 93 | 13 | 23 | `eedit::ArticDefEdit` 54, `std::__1::__tree<std::__1::__value_type<FinString, ArticCopyMode>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, ArticCopyMode>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, ArticCopyMode>>>` 4, `std::__1::__tree<std::__1::__value_type<FinString, ArticVertPosMode>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, ArticVertPosMode>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, ArticVertPosMode>>>` 4 | [Finale](THIRD-PARTY.md#finale) 93 |
| 508 | [`OptionPage.cpp`](source-files/508-OptionPage.cpp.md) | `0x100855118` | `0x1008554f8` | 992 | 12 | 2 | 25 | `fcdlg::FCFinOptionPropertyPage` 8, `std::__1::__shared_ptr_emplace<DEFAULT_FONT_DATA, std::__1::allocator<DEFAULT_FONT_DATA>>` 2, `std::__1::unordered_map<short, std::__1::shared_ptr<DocumentOptions>, std::__1::hash<short>, std::__1::equal_to<short>, std::__1::allocator<std::__1::pair<short const, std::__1::shared_ptr<DocumentOptions>>>>` 1 | [Finale](THIRD-PARTY.md#finale) 12 |
| 509 | [`ILACCESS.CPP`](source-files/509-ILACCESS.CPP.md) | `0x1008554f8` | `0x10085794c` | 9,300 | 74 | 3 | 37 | `SEPARATES_RepeatBack` 16, `SEPARATES_RepeatEndingLine` 15, `SEPARATES_RepeatEndingText` 14 | [Finale](THIRD-PARTY.md#finale) 74 |
| 510 | [`MoviePlayerStateMarkup.cpp`](source-files/510-MoviePlayerStateMarkup.cpp.md) | `0x10085794c` | `0x100858d60` | 5,140 | 25 | 7 | 9 | `MoviePlayerState` 8, `std::__1` 4, `std::__1::__tree<std::__1::__value_type<FinString, MovieSizeChoices>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, MovieSizeChoices>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, MovieSizeChoices>>>` 4 | [Finale](THIRD-PARTY.md#finale) 25 |
| 511 | [`RealizedInstalledFontLegacy.cpp`](source-files/511-RealizedInstalledFontLegacy.cpp.md) | `0x100858d60` | `0x10085ca04` | 15,524 | 56 | 2 | 14 | `fcdlg::WizardChooseInstrumentsPage` 44, `RealizedInstalledFontLegacy` 5, (unqualified) 2 | [Finale](THIRD-PARTY.md#finale) 58 |
| 512 | [`HPTechniqueNameMarkup.cpp`](source-files/512-HPTechniqueNameMarkup.cpp.md) | `0x10085ca04` | `0x10085d1e4` | 2,016 | 14 | 5 | 6 | `HPTechniqueName` 6, `std::__1` 4, `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>` 1 | [Finale](THIRD-PARTY.md#finale) 14 |
| 513 | [`PercussionNoteInfoMarkup.cpp`](source-files/513-PercussionNoteInfoMarkup.cpp.md) | `0x10085d1e4` | `0x10085de1c` | 3,128 | 20 | 5 | 4 | `PercussionNoteInfo` 11, `std::__1` 4, `PercussionNoteInfoTags` 2 | [Finale](THIRD-PARTY.md#finale) 20 |
| 514 | [`MSATTDLG.CPP`](source-files/514-MSATTDLG.CPP.md) | `0x10085de1c` | `0x100860084` | 8,808 | 37 | 2 | 24 | `edlg::MSATT_DATA` 11, `std::__1` 6, `escrb::FloatQuantBeatList` 5 | [Finale](THIRD-PARTY.md#finale) 37 |
| 515 | [`SPWIND.CPP`](source-files/515-SPWIND.CPP.md) | `0x100860084` | `0x10086eab0` | 59,948 | 120 | 10 | 47 | `SPEEDYFRAME` 81, (unqualified) 13, `SPEEDYMIDIKEYTABLE` 10 | [Finale](THIRD-PARTY.md#finale) 207 |
| 516 | [`PlogueVirtualInstrumentHost.cpp`](source-files/516-PlogueVirtualInstrumentHost.cpp.md) | `0x10086eab0` | `0x100872fa8` | 17,656 | 145 | 8 | 30 | `PlogueVirtualInstrumentHost` 101, `fcdlg::FCFretStyleDlg` 36, (unqualified) 5 | [Finale](THIRD-PARTY.md#finale) 150, [JUCE](THIRD-PARTY.md#juce) 1 |
| 517 | [`altnotoptionspage.cpp`](source-files/517-altnotoptionspage.cpp.md) | `0x100872fa8` | `0x100874100` | 4,440 | 23 | 8 | 27 | `fcdlg::FCAltNotOptionsPage` 14, (unqualified) 5, `std::__1::map<int, AltNoteType, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, AltNoteType>>>` 2 | [Finale](THIRD-PARTY.md#finale) 30 |
| 518 | [`MarkupElement.cpp`](source-files/518-MarkupElement.cpp.md) | `0x100874100` | `0x100878c24` | 19,236 | 126 | 11 | 53 | `MarkupElement` 89, `XmlAttribute` 10, `std::__1` 7 | [Finale](THIRD-PARTY.md#finale) 126 |
| 519 | [`ResourceStringHolder.cpp`](source-files/519-ResourceStringHolder.cpp.md) | `0x100878c24` | `0x100879a94` | 3,696 | 27 | 3 | 6 | `resourcestring::ResourceStringHolder` 20, `resourcestring::EntryContent` 4, `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>` 1 | [Finale](THIRD-PARTY.md#finale) 27 |
| 520 | [`BeatChartMarkup.cpp`](source-files/520-BeatChartMarkup.cpp.md) | `0x100879a94` | `0x10087ae88` | 5,108 | 32 | 7 | 5 | `BEATCHART` 10, `BEATCHARTCONTROL` 9, `std::__1` 8 | [Finale](THIRD-PARTY.md#finale) 32 |
| 521 | [`ChordSuffixMarkup.cpp`](source-files/521-ChordSuffixMarkup.cpp.md) | `0x10087ae88` | `0x10087ebf8` | 15,728 | 61 | 12 | 13 | `MULTIMEASREST` 19, `ChordSuffix` 13, (unqualified) 12 | [Finale](THIRD-PARTY.md#finale) 76 |
| 522 | [`ExpDesignerPage.cpp`](source-files/522-ExpDesignerPage.cpp.md) | `0x10087ebf8` | `0x100883738` | 19,264 | 50 | 2 | 26 | `fcdlg::FCMarkingDesignerPage` 47, `fcdlg` 1, `fcdlg::TextExprEnclosureUpdate` 1 | [Finale](THIRD-PARTY.md#finale) 51 |
| 523 | [`TextRepeatDef.cpp`](source-files/523-TextRepeatDef.cpp.md) | `0x100883738` | `0x100884c68` | 5,424 | 41 | 1 | 22 | `TextRepeatDef` 40, (unqualified) 1 | [Finale](THIRD-PARTY.md#finale) 41 |
| 524 | [`MIDIDLGS.CPP`](source-files/524-MIDIDLGS.CPP.md) | `0x100884c68` | `0x1008885d8` | 14,704 | 31 | 13 | 23 | `edlg` 13, `MIDIACTION` 9, `UMidiControllerPopup` 4 | [Finale](THIRD-PARTY.md#finale) 33 |
| 525 | [`PageOssiaAssignMarkup.cpp`](source-files/525-PageOssiaAssignMarkup.cpp.md) | `0x1008885d8` | `0x100889394` | 3,516 | 20 | 5 | 4 | `PageOssiaAssign` 11, `std::__1` 4, `PageOssiaAssignTags` 2 | [Finale](THIRD-PARTY.md#finale) 20 |
| 526 | [`PBCTLWND.CPP`](source-files/526-PBCTLWND.CPP.md) | `0x100889394` | `0x100889e88` | 2,804 | 22 | 1 | 28 | `UPlaybackControlWindow` 21, (unqualified) 1 | [Finale](THIRD-PARTY.md#finale) 22 |
| 527 | [`WizardPickupMeasure.cpp`](source-files/527-WizardPickupMeasure.cpp.md) | `0x100889e88` | `0x10088a3b0` | 1,320 | 7 | 1 | 23 | (unqualified) 3, `WizardPickupMeasure` 2, `FinaleSetupPickupMeasInDocTest` 2 | [Finale](THIRD-PARTY.md#finale) 8 |
| 528 | [`ApplyHumanPlaybackDlg.cpp`](source-files/528-ApplyHumanPlaybackDlg.cpp.md) | `0x10088a3b0` | `0x10088bb00` | 5,968 | 34 | 12 | 31 | `fcdlg::ApplyHPDlg` 22, (unqualified) 11, `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>` 1 | [Finale](THIRD-PARTY.md#finale) 40 |
| 529 | [`timesignature.cpp`](source-files/529-timesignature.cpp.md) | `0x10088bb00` | `0x10088e83c` | 11,580 | 46 | 5 | 25 | `ENIGMAFILE` 19, `fcdlg::FCTimeSignature` 15, (unqualified) 9 | [Finale](THIRD-PARTY.md#finale) 52 |
| 530 | [`EXDATA.CPP`](source-files/530-EXDATA.CPP.md) | `0x10088e83c` | `0x1008a8804` | 106,440 | 333 | 10 | 108 | (unqualified) 21, `StaffSpec` 14, `EData` 11 | [Finale](THIRD-PARTY.md#finale) 337 |
| 531 | [`accidentals.cpp`](source-files/531-accidentals.cpp.md) | `0x1008a8804` | `0x1008aa2a4` | 6,816 | 29 | 8 | 27 | `fcdlg::FCAccidentalsPage` 20, (unqualified) 5, `std::__1::map<int, AccidentalType, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, AccidentalType>>>` 2 | [Finale](THIRD-PARTY.md#finale) 36 |
| 532 | [`ExtractParts.cpp`](source-files/532-ExtractParts.cpp.md) | `0x1008aa2a4` | `0x1008b4db4` | 43,792 | 148 | 11 | 34 | `FCFretGroup` 60, `FCFretboard` 28, `fcdlg::FCExtractPartsController` 18 | [Finale](THIRD-PARTY.md#finale) 163 |
| 533 | [`BrackSpecMarkup.cpp`](source-files/533-BrackSpecMarkup.cpp.md) | `0x1008b4db4` | `0x1008b9304` | 17,744 | 63 | 7 | 6 | `EGraphicsPath` 31, `BRACKSPEC` 12, (unqualified) 5 | [Finale](THIRD-PARTY.md#finale) 63 |
| 534 | [`FCPartVoicingMarkup.cpp`](source-files/534-FCPartVoicingMarkup.cpp.md) | `0x1008b9304` | `0x1008baf3c` | 7,224 | 40 | 9 | 13 | `FCPartVoicing` 17, `std::__1` 4, `FCPartVoicingTags` 2 | [Finale](THIRD-PARTY.md#finale) 40 |
| 535 | [`PiechaudHelpers.cpp`](source-files/535-PiechaudHelpers.cpp.md) | `0x1008baf3c` | `0x1008c00d8` | 20,892 | 86 | 5 | 46 | `piechaud` 81, (unqualified) 5 | [Finale](THIRD-PARTY.md#finale) 94 |
| 536 | [`TPROTS.CPP`](source-files/536-TPROTS.CPP.md) | `0x1008c00d8` | `0x1008c427c` | 16,804 | 61 | 19 | 43 | `ftool::TupletTool` 21, `ftool` 14, `ftool::TupletDragHelper` 7 | [Finale](THIRD-PARTY.md#finale) 66 |
| 537 | [`DCFFONT.CPP`](source-files/537-DCFFONT.CPP.md) | `0x1008c427c` | `0x1008c6fb0` | 11,572 | 82 | 2 | 42 | (unqualified) 72, `NullCharGlyphInfo` 9, `STGRAF` 1 | [Finale](THIRD-PARTY.md#finale) 84 |
| 538 | [`ConfigFiles.cpp`](source-files/538-ConfigFiles.cpp.md) | `0x1008c6fb0` | `0x1008d1390` | 41,952 | 111 | 21 | 47 | `boost::property_tree::detail::rapidxml::xml_document<char>` 29, (unqualified) 14, `boost::wrapexcept<boost::property_tree::ptree_bad_path>` 11 | [Boost](THIRD-PARTY.md#boost) 70, [Finale](THIRD-PARTY.md#finale) 41 |
| 539 | [`NEXTPLME.CPP`](source-files/539-NEXTPLME.CPP.md) | `0x1008d1390` | `0x1008d2b78` | 6,120 | 15 | 3 | 24 | `eplay::RepeatPlayManagerClass` 4, `eplay` 4, `FinVector<short>` 2 | [Finale](THIRD-PARTY.md#finale) 15 |
| 540 | [`FontOptions.cpp`](source-files/540-FontOptions.cpp.md) | `0x1008d2b78` | `0x1008d5044` | 9,420 | 35 | 11 | 71 | `FontOptions` 17, (unqualified) 5, `std::__1` 4 | [Finale](THIRD-PARTY.md#finale) 41 |
| 541 | [`SmartShapeMarkup.cpp`](source-files/541-SmartShapeMarkup.cpp.md) | `0x1008d5044` | `0x1008e21bc` | 53,624 | 211 | 39 | 133 | `std::__1` 36, `SmartShape` 28, `SSENTCNCTSTYLE` 11 | [Finale](THIRD-PARTY.md#finale) 214 |
| 542 | [`SADLG.CPP`](source-files/542-SADLG.CPP.md) | `0x1008e21bc` | `0x1008e6f04` | 19,784 | 43 | 9 | 22 | `edlg::STAFF_ATTR_DATA` 17, `edlg::STAFFLINES_DATA` 12, `edlg` 8 | [Finale](THIRD-PARTY.md#finale) 48 |
| 543 | [`FileDescMarkup.cpp`](source-files/543-FileDescMarkup.cpp.md) | `0x1008e6f04` | `0x1008e93ec` | 9,448 | 54 | 7 | 44 | `SmartMusic::AIOLIB` 18, `FILEDESC` 14, `FileDescTags` 6 | [Finale](THIRD-PARTY.md#finale) 54 |
| 544 | [`ECOLOR.CPP`](source-files/544-ECOLOR.CPP.md) | `0x1008e93ec` | `0x1008edd94` | 18,856 | 90 | 5 | 37 | `SSLINESTYLE` 48, `ECOLOR` 19, `ExportNativeGraphic` 11 | [Finale](THIRD-PARTY.md#finale) 95 |
| 545 | [`TestRegistry.cpp`](source-files/545-TestRegistry.cpp.md) | `0x1008edd94` | `0x1008f8808` | 43,636 | 211 | 9 | 33 | `TGRAPHIC` 53, `XGraphic` 49, `FBezier` 22 | [Boost](THIRD-PARTY.md#boost) 31, [CppUnitLite framework](THIRD-PARTY.md#cppunitlite) 5, [Finale](THIRD-PARTY.md#finale) 179 |
| 546 | [`PROCARAT.CPP`](source-files/546-PROCARAT.CPP.md) | `0x1008f8808` | `0x1008faef8` | 9,968 | 20 | 6 | 23 | (unqualified) 14, `TEXTSTYLE` 4, `FinaleFontCategoryTagsTest` 2 | [Finale](THIRD-PARTY.md#finale) 30 |
| 547 | [`pagespec.cpp`](source-files/547-pagespec.cpp.md) | `0x1008faef8` | `0x1008fc760` | 6,248 | 35 | 3 | 26 | `PageSpec` 24, (unqualified) 6, `FinaleGetLayoutSpaceTest` 2 | [Finale](THIRD-PARTY.md#finale) 37 |
| 548 | [`IMPORT.CPP`](source-files/548-IMPORT.CPP.md) | `0x1008fc760` | `0x1008fd9e8` | 4,744 | 21 | 12 | 22 | (unqualified) 20, `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>` 1 | [Finale](THIRD-PARTY.md#finale) 39 |
| 549 | [`STBOXES.CPP`](source-files/549-STBOXES.CPP.md) | `0x1008fd9e8` | `0x1009018b4` | 16,076 | 22 | 12 | 23 | `edlg` 13, (unqualified) 5, `edlg::TIESTUFF` 4 | [Finale](THIRD-PARTY.md#finale) 31 |
| 550 | [`juce_core.mm`](source-files/550-juce_core.mm.md) | `0x1009018b4` | `0x10090e2d0` | 51,740 | 376 | 12 | 107 | `juce::String` 40, `juce::File` 20, `juce::OutputStream` 20 | [JUCE](THIRD-PARTY.md#juce) 380 |
| 551 | [`TXDESDLG.CPP`](source-files/551-TXDESDLG.CPP.md) | `0x10090e2d0` | `0x10090e5d8` | 776 | 2 | 1 | 22 | `ftool::expr_tool` 1, (unqualified) 1 | [Finale](THIRD-PARTY.md#finale) 2 |
| 552 | [`AcciAmountMarkup.cpp`](source-files/552-AcciAmountMarkup.cpp.md) | `0x10090e5d8` | `0x100917510` | 36,664 | 121 | 5 | 25 | `FCFretInst` 43, (unqualified) 17, `edlg::MNDlgData` 13 | [Finale](THIRD-PARTY.md#finale) 123 |
| 553 | [`MarkupFileRead.cpp`](source-files/553-MarkupFileRead.cpp.md) | `0x100917510` | `0x10091a3d8` | 11,976 | 47 | 3 | 45 | `MarkupFileReader` 34, `XmlAttribute` 3, `MarkupElement` 2 | [Finale](THIRD-PARTY.md#finale) 48 |
| 554 | [`saveasaudio.cpp`](source-files/554-saveasaudio.cpp.md) | `0x10091a3d8` | `0x10091bafc` | 5,924 | 25 | 5 | 27 | `ALIGNED_TEXT_BLOCK` 18, (unqualified) 6, `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>` 1 | [Finale](THIRD-PARTY.md#finale) 29 |
| 555 | [`DotOffset.cpp`](source-files/555-DotOffset.cpp.md) | `0x10091bafc` | `0x10091c854` | 3,416 | 24 | 1 | 24 | `DotOffset` 23, (unqualified) 1 | [Finale](THIRD-PARTY.md#finale) 25 |
| 556 | [`PercNotation.cpp`](source-files/556-PercNotation.cpp.md) | `0x10091c854` | `0x100922c58` | 25,604 | 123 | 13 | 54 | (unqualified) 48, `PercMapRef` 11, `std::__1::vector<PercNoteTypeData, std::__1::allocator<PercNoteTypeData>>` 9 | [Finale](THIRD-PARTY.md#finale) 123 |
| 557 | [`TupletDefMarkup.cpp`](source-files/557-TupletDefMarkup.cpp.md) | `0x100922c58` | `0x100924df4` | 8,604 | 47 | 5 | 5 | `TupletDef` 37, `std::__1` 4, `VolumeMap` 3 | [Finale](THIRD-PARTY.md#finale) 47 |
| 558 | [`ChordKeydown.cpp`](source-files/558-ChordKeydown.cpp.md) | `0x100924df4` | `0x100928880` | 14,988 | 109 | 4 | 29 | `COMPTIMESIG` 20, (unqualified) 19, `ftool::chord_tool::EDIT_CHORD_INFO` 19 | [Finale](THIRD-PARTY.md#finale) 104, [MiniZip](THIRD-PARTY.md#minizip) 8 |
| 559 | [`REPORTS.CPP`](source-files/559-REPORTS.CPP.md) | `0x100928880` | `0x100940394` | 97,044 | 565 | 20 | 200 | `edraw` 23, `edraw::IMT_Attached_Table` 20, `edraw::MultiPoint_Attached_Table` 19 | [Finale](THIRD-PARTY.md#finale) 590 |
| 560 | [`DocumentOptions.cpp`](source-files/560-DocumentOptions.cpp.md) | `0x100940394` | `0x10094994c` | 38,328 | 218 | 11 | 148 | `DocumentOptions` 83, `fcdlg::FCCheckGraphicsDlg` 14, `ftool::lyric_tool` 13 | [Finale](THIRD-PARTY.md#finale) 223 |
| 561 | [`SEROTS.CPP`](source-files/561-SEROTS.CPP.md) | `0x10094994c` | `0x10095a9a0` | 69,716 | 114 | 23 | 74 | (unqualified) 45, `ftool::SimpleEntryTool` 36, `FCSimpleToolState` 6 | [Finale](THIRD-PARTY.md#finale) 139 |
| 562 | [`MultimeasureRestOptions.cpp`](source-files/562-MultimeasureRestOptions.cpp.md) | `0x10095a9a0` | `0x10095cb7c` | 8,668 | 53 | 12 | 28 | `MULTIMEASREST` 18, `MultimeasureRestOptions` 16, `std::__1` 9 | [Finale](THIRD-PARTY.md#finale) 58 |
| 563 | [`EESEARCH.CPP`](source-files/563-EESEARCH.CPP.md) | `0x10095cb7c` | `0x100976008` | 103,564 | 149 | 24 | 107 | (unqualified) 31, `egraf::DISPLIST_MOCK` 13, `edraw::EPageMgr_Mock` 6 | [Finale](THIRD-PARTY.md#finale) 161 |
| 564 | [`PercLayoutSelection.cpp`](source-files/564-PercLayoutSelection.cpp.md) | `0x100976008` | `0x1009763c8` | 960 | 5 | 1 | 21 | `edlg::DrumLibSelectDialog` 3, (unqualified) 2 | [Finale](THIRD-PARTY.md#finale) 5 |
| 565 | [`HPPrefNameMarkup.cpp`](source-files/565-HPPrefNameMarkup.cpp.md) | `0x1009763c8` | `0x100976e38` | 2,672 | 20 | 5 | 6 | `HPPrefName` 6, `TEXTSEGMENT` 5, `std::__1` 4 | [Finale](THIRD-PARTY.md#finale) 20 |
| 566 | [`XSELGRP.CPP`](source-files/566-XSELGRP.CPP.md) | `0x100976e38` | `0x10097c8e0` | 23,208 | 98 | 3 | 42 | `SelectionGroup` 54, (unqualified) 7, `GraphicDragHelper` 6 | [Finale](THIRD-PARTY.md#finale) 98 |
| 567 | [`FCMeasureAttributesDlgController.mm`](source-files/567-FCMeasureAttributesDlgController.mm.md) | `0x10097c8e0` | `0x10097fa28` | 12,616 | 49 | 48 | 21 | `FCMeasureAttributesDlgController` 40, (unqualified) 7, `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>` 1 | [Finale](THIRD-PARTY.md#finale) 54 |
| 568 | [`RETRANS.CPP`](source-files/568-RETRANS.CPP.md) | `0x10097fa28` | `0x100982550` | 11,048 | 20 | 6 | 40 | `FinVector<escrb::FQ_BEATS>` 4, `FinVector<escrb::FQ_CHOP>` 4, `escrb` 4 | [Finale](THIRD-PARTY.md#finale) 21 |
| 569 | [`MIDIPLAYER.CPP`](source-files/569-MIDIPLAYER.CPP.md) | `0x100982550` | `0x100984584` | 8,244 | 35 | 4 | 28 | `UEnigmaMidiPlayer` 13, `REMOVE_STUFF` 8, `FinVector<edb::eOtherKey>` 4 | [Finale](THIRD-PARTY.md#finale) 35 |
| 570 | [`TimeUpperMarkup.cpp`](source-files/570-TimeUpperMarkup.cpp.md) | `0x100984584` | `0x1009851dc` | 3,160 | 19 | 5 | 5 | `TIMEUPPER` 10, `std::__1` 4, `TimeUpperTags` 2 | [Finale](THIRD-PARTY.md#finale) 19 |
| 571 | [`EMenuCommands.cpp`](source-files/571-EMenuCommands.cpp.md) | `0x1009851dc` | `0x100988a18` | 14,396 | 9 | 6 | 23 | (unqualified) 9 | [Finale](THIRD-PARTY.md#finale) 36 |
| 572 | [`DRAWDTXT.CPP`](source-files/572-DRAWDTXT.CPP.md) | `0x100988a18` | `0x10098d360` | 18,760 | 96 | 1 | 36 | `TextExpression` 37, `TextExprDef` 28, (unqualified) 10 | [Finale](THIRD-PARTY.md#finale) 96 |
| 573 | [`NoteRestOptions.cpp`](source-files/573-NoteRestOptions.cpp.md) | `0x10098d360` | `0x10098f498` | 8,504 | 49 | 12 | 43 | `NoteRestOptions` 26, `std::__1` 9, `FCNoteColors` 5 | [Finale](THIRD-PARTY.md#finale) 54 |
| 574 | [`EventTrackingStrings.cpp`](source-files/574-EventTrackingStrings.cpp.md) | `0x10098f498` | `0x100999380` | 40,680 | 16 | 7 | 350 | `UsageTracking` 5, `std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>>>` 3, `std::__1::vector<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::allocator<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>>` 2 | [Finale](THIRD-PARTY.md#finale) 18 |
| 575 | [`BypassFxValueMarkup.cpp`](source-files/575-BypassFxValueMarkup.cpp.md) | `0x100999380` | `0x10099a9d0` | 5,712 | 64 | 9 | 3 | `NAMEPOS` 46, `BypassFxValue` 6, (unqualified) 5 | [Finale](THIRD-PARTY.md#finale) 68 |
| 576 | [`PlaybackRouteMarkup.cpp`](source-files/576-PlaybackRouteMarkup.cpp.md) | `0x10099a9d0` | `0x10099c694` | 7,364 | 30 | 7 | 12 | `PlaybackRoute` 12, `std::__1` 4, `std::__1::__tree<std::__1::__value_type<FinString, PATCH_TYPE>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, PATCH_TYPE>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, PATCH_TYPE>>>` 4 | [Finale](THIRD-PARTY.md#finale) 30 |
| 577 | [`KeyMapMarkup.cpp`](source-files/577-KeyMapMarkup.cpp.md) | `0x10099c694` | `0x10099e048` | 6,580 | 27 | 9 | 5 | `KEYMAP` 13, (unqualified) 5, `std::__1` 4 | [Finale](THIRD-PARTY.md#finale) 37 |
| 578 | [`CHROTS.CPP`](source-files/578-CHROTS.CPP.md) | `0x10099e048` | `0x1009a414c` | 24,836 | 114 | 12 | 44 | `ftool::chord_tool` 42, `ftool::chord_tool::ChordTool` 28, `EDLGAPIAccess` 14 | [Finale](THIRD-PARTY.md#finale) 126 |
| 579 | [`MidiExprsMarkup.cpp`](source-files/579-MidiExprsMarkup.cpp.md) | `0x1009a414c` | `0x1009a4bac` | 2,656 | 18 | 5 | 3 | `MidiExprs` 9, `std::__1` 4, `MidiExprsTags` 2 | [Finale](THIRD-PARTY.md#finale) 18 |
| 580 | [`MTEXT.CPP`](source-files/580-MTEXT.CPP.md) | `0x1009a4bac` | `0x1009a77b8` | 11,276 | 27 | 5 | 37 | `egraf::EGraphicsContext` 8, (unqualified) 5, `humanplayback::HP_DataFetcher_Entries` 2 | [Finale](THIRD-PARTY.md#finale) 27 |
| 581 | [`ChordSuffixPlayMarkup.cpp`](source-files/581-ChordSuffixPlayMarkup.cpp.md) | `0x1009a77b8` | `0x1009ab6c8` | 16,144 | 52 | 16 | 13 | (unqualified) 14, `TEXT_SEGMENT_LIST` 13, `CHSUFFIXPLAY` 7 | [Finale](THIRD-PARTY.md#finale) 66 |
| 582 | [`ARTIC.CPP`](source-files/582-ARTIC.CPP.md) | `0x1009ab6c8` | `0x1009b3ef4` | 34,860 | 212 | 12 | 44 | `eedit::ArticDefEdit` 90, `ArticAssign` 52, `ArticDefBase` 13 | [Finale](THIRD-PARTY.md#finale) 214 |
| 583 | [`PQUEUE.CPP`](source-files/583-PQUEUE.CPP.md) | `0x1009b3ef4` | `0x1009b4d18` | 3,620 | 21 | 3 | 7 | `eplay::FinPriorityQueue` 11, `FinVector<eplay::PQPLAYPACKET>` 4, `std::__1::vector<eplay::PQPLAYPACKET, std::__1::allocator<eplay::PQPLAYPACKET>>` 2 | [Finale](THIRD-PARTY.md#finale) 21 |
| 584 | [`LibPacket.CPP`](source-files/584-LibPacket.CPP.md) | `0x1009b4d18` | `0x1009c6798` | 72,320 | 353 | 12 | 192 | (unqualified) 16, `TEXTEXPRLIB` 16, `FONTNAMELIB` 12 | [Finale](THIRD-PARTY.md#finale) 357 |
| 585 | [`ScoreManagerDlgMac.mm`](source-files/585-ScoreManagerDlgMac.mm.md) | `0x1009c6798` | `0x1009d5a78` | 62,176 | 221 | 137 | 32 | `ScoreManagerInstrumentsViewController` 91, `fcdlg::FCPercMIDIMapEditorDlg` 51, `ScoreManagerDlgMacController` 10 | [Finale](THIRD-PARTY.md#finale) 224 |
| 586 | [`DetailsMarkup.cpp`](source-files/586-DetailsMarkup.cpp.md) | `0x1009d5a78` | `0x1009d7410` | 6,552 | 7 | 2 | 59 | `DetailsMarkupWriter` 4, (unqualified) 2, `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>` 1 | [Finale](THIRD-PARTY.md#finale) 7 |
| 587 | [`AudioFileSchema.cpp`](source-files/587-AudioFileSchema.cpp.md) | `0x1009d7410` | `0x1009d8f10` | 6,912 | 52 | 3 | 19 | `AudioFileSchema` 27, `AudioFileSchema::AudioFileClip` 12, `FinVector<std::__1::shared_ptr<AudioFileSchema::AudioFileClip>>` 3 | [Finale](THIRD-PARTY.md#finale) 51, [JUCE](THIRD-PARTY.md#juce) 1 |
| 588 | [`EDRAW.CPP`](source-files/588-EDRAW.CPP.md) | `0x1009d8f10` | `0x1009eafec` | 73,948 | 131 | 19 | 35 | `edraw::ArticDefDraw` 38, `std::__1` 31, (unqualified) 22 | [Finale](THIRD-PARTY.md#finale) 157 |
| 589 | [`SetupWizardScoreSettings.cpp`](source-files/589-SetupWizardScoreSettings.cpp.md) | `0x1009eafec` | `0x1009ebe64` | 3,704 | 20 | 2 | 25 | `fcdlg::SetupWizardScoreSettings` 18, `std::__1::map<UDurationPalette::PaletteButtonKey, short, std::__1::less<UDurationPalette::PaletteButtonKey>, std::__1::allocator<std::__1::pair<UDurationPalette::PaletteButtonKey const, short>>>` 1, (unqualified) 1 | [Finale](THIRD-PARTY.md#finale) 20 |
| 590 | [`EXUTILS.CPP`](source-files/590-EXUTILS.CPP.md) | `0x1009ebe64` | `0x1009f49ac` | 35,656 | 186 | 10 | 57 | (unqualified) 138, `ScoreManagerFileInfoController` 7, `InstalledFontManager` 5 | [Finale](THIRD-PARTY.md#finale) 189 |
| 591 | [`MergerLibrary.cpp`](source-files/591-MergerLibrary.cpp.md) | `0x1009f49ac` | `0x1009fa7b4` | 24,072 | 68 | 3 | 26 | `scoremerger::MergerLibrary` 52, `std::__1::vector<UniversalInstrumentProperty, std::__1::allocator<UniversalInstrumentProperty>>` 6, `Failure` 4 | [CppUnitLite framework](THIRD-PARTY.md#cppunitlite) 4, [Finale](THIRD-PARTY.md#finale) 65 |
| 592 | [`NamePosMarkup.cpp`](source-files/592-NamePosMarkup.cpp.md) | `0x1009fa7b4` | `0x1009fbce8` | 5,428 | 27 | 5 | 9 | `NAMEPOS` 18, `std::__1` 4, `NamePosTags` 2 | [Finale](THIRD-PARTY.md#finale) 27 |
| 593 | [`KeysAttribMarkup.cpp`](source-files/593-KeysAttribMarkup.cpp.md) | `0x1009fbce8` | `0x1009fcd2c` | 4,164 | 36 | 5 | 6 | `scoremerger::MergerDocInfo` 14, `KEYSATTRIB` 11, `std::__1` 4 | [Finale](THIRD-PARTY.md#finale) 36 |
| 594 | [`NonstandardKeySigDlg.cpp`](source-files/594-NonstandardKeySigDlg.cpp.md) | `0x1009fcd2c` | `0x100a03630` | 26,884 | 48 | 32 | 23 | `edlg` 32, `edlg::KEYFORMATSTUFF` 4, `edlg::KECLFStuff` 3 | [Finale](THIRD-PARTY.md#finale) 50 |
| 595 | [`TextSearchAndReplace.cpp`](source-files/595-TextSearchAndReplace.cpp.md) | `0x100a03630` | `0x100a054a8` | 7,800 | 20 | 3 | 8 | `textsearchandreplace::TextSearchAndReplace` 15, `std::__1::__shared_ptr_emplace<StringStyle, std::__1::allocator<StringStyle>>` 2, `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>` 1 | [Finale](THIRD-PARTY.md#finale) 20 |
| 596 | [`NumericGlobalHandler.cpp`](source-files/596-NumericGlobalHandler.cpp.md) | `0x100a054a8` | `0x100a27dc4` | 141,596 | 385 | 5 | 25 | `NumericGlobalHandler` 372, `fcdlg::FCSimpleTupletDialog` 8, (unqualified) 5 | [Finale](THIRD-PARTY.md#finale) 995 |
| 597 | [`BeatAttachment.cpp`](source-files/597-BeatAttachment.cpp.md) | `0x100a27dc4` | `0x100a2f694` | 30,928 | 89 | 9 | 62 | (unqualified) 29, `AttachmentLine` 7, `FinVector<DURATIONS>` 6 | [Finale](THIRD-PARTY.md#finale) 97 |
| 598 | [`FANDLG.CPP`](source-files/598-FANDLG.CPP.md) | `0x100a2f694` | `0x100a33468` | 15,828 | 36 | 7 | 46 | `FANSTUFF` 13, (unqualified) 6, `FANGRABBER` 4 | [Finale](THIRD-PARTY.md#finale) 37 |
| 599 | [`TextExprDefMarkup.cpp`](source-files/599-TextExprDefMarkup.cpp.md) | `0x100a33468` | `0x100a360b0` | 11,336 | 46 | 7 | 17 | `TextExprDef` 28, `std::__1` 4, `std::__1::__tree<std::__1::__value_type<FinString, EXPR_REHEARSAL_MARK_STYLE>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, EXPR_REHEARSAL_MARK_STYLE>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, EXPR_REHEARSAL_MARK_STYLE>>>` 4 | [Finale](THIRD-PARTY.md#finale) 46 |
| 600 | [`DCROTS.CPP`](source-files/600-DCROTS.CPP.md) | `0x100a360b0` | `0x100a3f508` | 37,976 | 76 | 15 | 52 | (unqualified) 28, `std::__1` 7, `FinVector<FixedFrameInfo>` 5 | [Finale](THIRD-PARTY.md#finale) 98 |
| 601 | [`EditJunctionDialog.cpp`](source-files/601-EditJunctionDialog.cpp.md) | `0x100a3f508` | `0x100a40afc` | 5,620 | 22 | 7 | 27 | `fcdlg::EditJunctionDialog` 15, (unqualified) 6, `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>` 1 | [Finale](THIRD-PARTY.md#finale) 22 |
| 602 | [`SsLineStyleMarkup.cpp`](source-files/602-SsLineStyleMarkup.cpp.md) | `0x100a40afc` | `0x100a49a74` | 36,728 | 116 | 20 | 23 | `SSLINESTYLE` 41, `std::__1` 16, `edlg` 5 | [Finale](THIRD-PARTY.md#finale) 119 |
| 603 | [`GridGuideOptions.cpp`](source-files/603-GridGuideOptions.cpp.md) | `0x100a49a74` | `0x100a4fa70` | 24,572 | 121 | 15 | 56 | `GridGuideOptions` 78, `std::__1::__function` 10, `std::__1` 8 | [Finale](THIRD-PARTY.md#finale) 123 |
| 604 | [`DirectoryContentsList.cpp`](source-files/604-DirectoryContentsList.cpp.md) | `0x100a4fa70` | `0x100a53958` | 16,104 | 59 | 9 | 13 | (unqualified) 21, `DirectoryContentsList` 10, `CSfntCmapSubtable` 6 | [Finale](THIRD-PARTY.md#finale) 44, [MiniZip](THIRD-PARTY.md#minizip) 15 |
| 605 | [`CLRMIDIM.CPP`](source-files/605-CLRMIDIM.CPP.md) | `0x100a53958` | `0x100a57af8` | 16,800 | 93 | 3 | 42 | `NamedPlaybackRoute` 21, `PlaybackRoute` 21, `eplay::PlaybackState` 20 | [Finale](THIRD-PARTY.md#finale) 93 |
| 606 | [`TextRepeatAssign.cpp`](source-files/606-TextRepeatAssign.cpp.md) | `0x100a57af8` | `0x100a68af4` | 69,628 | 364 | 20 | 71 | `StaffSpecBase` 85, `TextRepeatAssign` 49, `StaffSpec` 43 | [Boost](THIRD-PARTY.md#boost) 7, [Finale](THIRD-PARTY.md#finale) 363, [MiniZip](THIRD-PARTY.md#minizip) 14 |
| 607 | [`FretBoardMarkup.cpp`](source-files/607-FretBoardMarkup.cpp.md) | `0x100a68af4` | `0x100a6d23c` | 18,248 | 69 | 12 | 51 | `FCFretboard` 25, `std::__1` 13, `FinVector<NoteAlterWithTCD>` 5 | [Finale](THIRD-PARTY.md#finale) 69 |
| 608 | [`MusicSymbolOptions.cpp`](source-files/608-MusicSymbolOptions.cpp.md) | `0x100a6d23c` | `0x100a732b4` | 24,696 | 132 | 23 | 51 | `MusicSymbolOptions` 79, `RealizedInstalledFont` 10, `std::__1::__function` 9 | [Finale](THIRD-PARTY.md#finale) 138 |
| 609 | [`DocumentFontContextMap.cpp`](source-files/609-DocumentFontContextMap.cpp.md) | `0x100a732b4` | `0x100a73ba8` | 2,292 | 15 | 2 | 5 | `fcdlg::FCMusicSpacingPartsDlg` 8, `std::__1::__tree<std::__1::__value_type<short, std::__1::shared_ptr<IDocumentFontContext>>, std::__1::__map_value_compare<short, std::__1::__value_type<short, std::__1::shared_ptr<IDocumentFontContext>>, std::__1::less<short>, true>, std::__1::allocator<std::__1::__value_type<short, std::__1::shared_ptr<IDocumentFontContext>>>>` 3, `DocumentFontContextMap` 2 | [Finale](THIRD-PARTY.md#finale) 17 |
| 610 | [`TabAlterMarkup.cpp`](source-files/610-TabAlterMarkup.cpp.md) | `0x100a73ba8` | `0x100a777bc` | 15,380 | 58 | 11 | 7 | `GraphicSelection` 26, `TABALTER` 7, (unqualified) 6 | [Finale](THIRD-PARTY.md#finale) 61 |
| 611 | [`BookmarkMarkup.cpp`](source-files/611-BookmarkMarkup.cpp.md) | `0x100a777bc` | `0x100a78f70` | 6,068 | 31 | 5 | 6 | `BOOKMARK` 21, `std::__1` 4, `BookmarkTags` 2 | [Finale](THIRD-PARTY.md#finale) 31 |
| 612 | [`BEATCHRT.CPP`](source-files/612-BEATCHRT.CPP.md) | `0x100a78f70` | `0x100a7b1e8` | 8,824 | 48 | 4 | 11 | (unqualified) 20, `BEATCHART` 8, `BEATCHARTCONTROL` 5 | [Finale](THIRD-PARTY.md#finale) 48 |
| 613 | [`LYRICS.CPP`](source-files/613-LYRICS.CPP.md) | `0x100a7b1e8` | `0x100a7cfdc` | 7,668 | 41 | 5 | 26 | (unqualified) 15, `LYRDATA` 11, `LyricEntryInfo` 8 | [Finale](THIRD-PARTY.md#finale) 48 |
| 614 | [`RepeatEndingStart.cpp`](source-files/614-RepeatEndingStart.cpp.md) | `0x100a7cfdc` | `0x100a7e038` | 4,188 | 36 | 1 | 4 | `RepeatEndingStart` 33, (unqualified) 3 | [Finale](THIRD-PARTY.md#finale) 36 |
| 615 | [`TBROTS.CPP`](source-files/615-TBROTS.CPP.md) | `0x100a7e038` | `0x100a88488` | 42,064 | 134 | 32 | 53 | (unqualified) 42, `ftool::TextTool` 29, `EDIT_TEXT_BLOCK_SESSION` 12 | [Finale](THIRD-PARTY.md#finale) 139 |
| 616 | [`USTROTS.CPP`](source-files/616-USTROTS.CPP.md) | `0x100a88488` | `0x100a8cca0` | 18,456 | 96 | 10 | 46 | `FloatKeyTime` 23, `ftool::SelectionTool` 18, (unqualified) 9 | [Finale](THIRD-PARTY.md#finale) 96 |
| 617 | [`InstrumentJunctionDialog.cpp`](source-files/617-InstrumentJunctionDialog.cpp.md) | `0x100a8cca0` | `0x100a8dc00` | 3,936 | 19 | 7 | 26 | `fcdlg::InstrumentJunctionDialog` 12, (unqualified) 6, `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>` 1 | [Finale](THIRD-PARTY.md#finale) 19 |
| 618 | [`RPROTS.CPP`](source-files/618-RPROTS.CPP.md) | `0x100a8dc00` | `0x100a9f77c` | 72,572 | 147 | 66 | 56 | (unqualified) 36, `ftool::RepeatTool` 19, `ZipArchive` 15 | [Finale](THIRD-PARTY.md#finale) 160 |
| 619 | [`LearnedChordDefMarkup.cpp`](source-files/619-LearnedChordDefMarkup.cpp.md) | `0x100a9f77c` | `0x100aa136c` | 7,152 | 54 | 8 | 7 | `LearnedChordDef` 29, `fcdlg::FCStaffOptionsPage` 15, (unqualified) 5 | [Finale](THIRD-PARTY.md#finale) 57 |
| 620 | [`VolumeValueMarkup.cpp`](source-files/620-VolumeValueMarkup.cpp.md) | `0x100aa136c` | `0x100aa1e5c` | 2,800 | 28 | 5 | 6 | `fcdlg::FCSaveOptionsPage` 14, `VolumeValue` 6, `std::__1` 4 | [Finale](THIRD-PARTY.md#finale) 28 |
| 621 | [`DYEXPASG.CPP`](source-files/621-DYEXPASG.CPP.md) | `0x100aa1e5c` | `0x100ab5e98` | 81,980 | 369 | 38 | 101 | `FinUString` 87, `FinString` 49, `std::__1::basic_regex<char, std::__1::regex_traits<char>>` 45 | [Finale](THIRD-PARTY.md#finale) 372 |
| 622 | [`AugmentationDotOptions.cpp`](source-files/622-AugmentationDotOptions.cpp.md) | `0x100ab5e98` | `0x100ab825c` | 9,156 | 68 | 11 | 41 | `AugmentationDotOptions` 21, `std::__1::__function` 10, (unqualified) 9 | [Finale](THIRD-PARTY.md#finale) 74 |
| 623 | [`SETUPWIZ.CPP`](source-files/623-SETUPWIZ.CPP.md) | `0x100ab825c` | `0x100ab9b54` | 6,392 | 15 | 4 | 27 | (unqualified) 6, `fcdlg::SetupWizardDialog` 4, `UDurationPalette` 2 | [Finale](THIRD-PARTY.md#finale) 17 |
| 624 | [`PRNTMNUM.CPP`](source-files/624-PRNTMNUM.CPP.md) | `0x100ab9b54` | `0x100abbb20` | 8,140 | 15 | 4 | 23 | (unqualified) 11, `MeasNumbRegion` 4 | [Finale](THIRD-PARTY.md#finale) 15 |
| 625 | [`ChordDefMarkup.cpp`](source-files/625-ChordDefMarkup.cpp.md) | `0x100abbb20` | `0x100abcfa8` | 5,256 | 15 | 4 | 6 | `std::__1::__tree<std::__1::__value_type<FinString, CH_BASS_POS_MODE>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, CH_BASS_POS_MODE>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, CH_BASS_POS_MODE>>>` 4, `ChordDefTags` 3, `ChordBassPosMarkup` 3 | [Finale](THIRD-PARTY.md#finale) 15 |
| 626 | [`FretStyleMarkup.cpp`](source-files/626-FretStyleMarkup.cpp.md) | `0x100abcfa8` | `0x100ac3d68` | 28,096 | 127 | 18 | 29 | `egraf::GScaling` 30, `FCFretStyle` 30, `fcdlg::FCTiesOptionsPage` 24 | [Finale](THIRD-PARTY.md#finale) 144 |
| 627 | [`MultiMeasureRestsPage.cpp`](source-files/627-MultiMeasureRestsPage.cpp.md) | `0x100ac3d68` | `0x100ac499c` | 3,124 | 22 | 5 | 25 | `fcdlg::FCMultiMeasureRestsPage` 17, (unqualified) 5 | [Finale](THIRD-PARTY.md#finale) 25 |
| 628 | [`KEDIALOG.CPP`](source-files/628-KEDIALOG.CPP.md) | `0x100ac499c` | `0x100ac95d4` | 19,512 | 91 | 18 | 70 | `DialogControllerBase` 11, (unqualified) 9, `std::__1` 9 | [Finale](THIRD-PARTY.md#finale) 100 |
| 629 | [`CNVTSUBS.CPP`](source-files/629-CNVTSUBS.CPP.md) | `0x100ac95d4` | `0x100acce9c` | 14,536 | 70 | 3 | 23 | `FCFretStyle` 44, (unqualified) 15, `FCFretStyle_Pre25_3` 5 | [Finale](THIRD-PARTY.md#finale) 73 |
| 630 | [`TRANMASK.CPP`](source-files/630-TRANMASK.CPP.md) | `0x100acce9c` | `0x100acfabc` | 11,296 | 37 | 3 | 22 | `LTGRAF` 6, `MOVE_NOTE_DETAILS_TABLE` 6, `ENOTE` 5 | [Finale](THIRD-PARTY.md#finale) 38 |
| 631 | [`StaffSizeMarkup.cpp`](source-files/631-StaffSizeMarkup.cpp.md) | `0x100acfabc` | `0x100ad2d64` | 12,968 | 98 | 5 | 12 | `ChordSuffix` 39, `fcdlg::FCConvertNoteTypesDlg` 14, `LearnedChordDef` 12 | [Finale](THIRD-PARTY.md#finale) 98 |
| 632 | [`HP_Options_Dynamics.cpp`](source-files/632-HP_Options_Dynamics.cpp.md) | `0x100ad2d64` | `0x100ad379c` | 2,616 | 32 | 32 | 21 | `HP_Dynamics_Tab_Controller` 31, (unqualified) 1 | [Finale](THIRD-PARTY.md#finale) 32 |
| 633 | [`StaffTool.cpp`](source-files/633-StaffTool.cpp.md) | `0x100ad379c` | `0x100ad7694` | 16,120 | 46 | 7 | 27 | `ftool::StaffTool` 26, `std::__1` 7, `FinVector<STYLEINFO>` 5 | [Finale](THIRD-PARTY.md#finale) 50 |
| 634 | [`PageSpecMarkup.cpp`](source-files/634-PageSpecMarkup.cpp.md) | `0x100ad7694` | `0x100ad9004` | 6,512 | 28 | 9 | 6 | `PageSpec` 14, (unqualified) 5, `std::__1` 4 | [Finale](THIRD-PARTY.md#finale) 32 |
| 635 | [(after the last initializer)](source-files/635-after-last-initializer.md) | `0x100ad9004` | `0x100b098c8` | 185,732 | 347 | 104 | 221 | (unqualified) 284, `std::__1` 10, `FinaleSMInstrumentsMap` 7 | [Boost](THIRD-PARTY.md#boost) 7, [LLVM compiler-rt availability helpers](THIRD-PARTY.md#compiler-rt) 4, [CppUnitLite framework](THIRD-PARTY.md#cppunitlite) 2, [Finale](THIRD-PARTY.md#finale) 65, [JUCE](THIRD-PARTY.md#juce) 4, [LAME encoder](THIRD-PARTY.md#lame) 167, [LAME mpglib decoder](THIRD-PARTY.md#mpglib) 36, [ReplayGain analysis (in LAME)](THIRD-PARTY.md#replaygain) 7, [zlib](THIRD-PARTY.md#zlib) 56 |
