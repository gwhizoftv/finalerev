# Issue 62 plan review

Action: `fc373832-1e97-4dbd-8e05-66b88b37997e`. Protocol version: 1.
Reviewed the exported plans at all three required pins:

- muse: `2baef85eaa63323a1538674116ae0747dc897340`
- codex: `8937b26b27cb33bbc04ca9fbaed665c84d0af9ce`
- claude: `3dc1f39891f3abd8f1fb0bbe39d02899104cd5d5`

## Findings

### Muse — changes required

1. **[P1] The exact file lists add seven application files but omit the source-tree catalog.**
   The plan creates `Strings.h`, `Strings.cpp`, `LocalizedStrings.h`,
   `LocalizedStrings.mm` and three `InfoPlist.strings` files without listing
   `docs/source-tree/design.json` or `docs/SOURCE-TREE.md` for modification.
   **Rule:** every tracked `app/` and `tests/` file must have a catalog and
   `currentFiles` entry, and the generated source-tree page must match that
   design. This is enforced by `scripts/source_tree.py:483-518` and its generated
   page check; `scripts/check.sh:85` runs the checker.
   **Failure:** staging the seven new app files makes `currentFiles` differ from
   `git ls-files`, so the required product check fails even if the application
   builds and every localization assertion passes. The implementation cannot
   repair this within the proposed file map.
   **Smallest correction:** include the design and generated page in the changed
   file list, register the new files against their existing targets, and reuse
   `scripts/source_tree.py --write` to regenerate and validate the catalog.

2. **[P2] The new `InfoPlist.strings` files contain only the unchanged product name.**
   The creation section specifies only `"CFBundleDisplayName" = "Fluidic";`
   for English, Spanish and Italian while claiming complete app-owned display
   text coverage.
   **Rule:** the existing app-owned document-type display name must be localized
   through the bundle metadata, separately from C++ catalog strings.
   `app/macos/Info.plist.in:12` currently declares `Finale Score`, and Apple's
   [document-type display-name API](https://developer.apple.com/documentation/appkit/nsdocumentcontroller/displayname%28fortype%3A%29)
   describes the corresponding entry in `InfoPlist.strings`.
   **Failure:** following the stated resource contents leaves the document kind
   as English `Finale Score` for Spanish and Italian users; the portable catalog
   and translated app controls cannot change this bundle-owned label.
   **Smallest correction:** put the localized `Finale Score` mapping in the
   already planned locale resources and verify that mapping, rather than only
   checking that the locale directories exist.

3. **[P2] Tests step 5 overwrites and then deletes the per-app language preference.**
   The manual procedure runs `defaults write com.gwhizoftv.finalerev
   AppleLanguages` for Spanish and Italian, then `defaults delete` on that key.
   **Rule:** a validation procedure must preserve an existing owner preference
   when the test finishes.
   **Failure:** if the owner already configured an app language, completing these
   steps removes that setting instead of restoring it; the next normal launch
   follows a different language-selection configuration.
   **Smallest correction:** use process-only `-AppleLanguages` launch arguments,
   as the other two plans do, or capture and restore the exact original value.

The plan otherwise stays within internationalization and explicitly reuses
`MusicDocument`, `integration::Loaded`, `LogCapture`, `FCStringWithUTF8`, the
existing document test executable and script-check conventions. It justifies
each proposed new file and adds no dependency. The explicit locale argument is
a coherent choice, though the custom normalization/environment/formatting API
and new literal checker create more maintenance than the native approach. Its
catalog and document cases are focused. Finding 3 changes only the validation
procedure and does not require additional product scope.

### Codex — changes required in the native test harness

4. **[P2] Tests item 4 assumes process language arguments alone select an external bundle's translations.**
   The plan proposes a plain native test executable that reads the built
   Fluidic bundle, then runs Spanish/Italian cases with process-only
   `-AppleLanguages` arguments. It does not give the test executable its own
   localization context or allow mixed bundle localizations.
   **Rule:** the resource smoke tests must exercise the requested locale in the
   actual Foundation bundle lookup context. A secondary bundle can follow the
   main executable's localization rather than its requested language arguments.
   **Failure:** in a focused reproduction on this host, the plain executable's
   main bundle selected English and the external app bundle returned `File`
   for both `es-MX` and `it-IT`, despite complete `en`, `es` and `it` resources
   and development-region/localization metadata in the app bundle. The proposed
   Spanish/Italian assertions would therefore fail for a correctly packaged
   application, or cease testing language selection if weakened to direct
   dictionary reads.
   **Smallest correction:** give only the test executable an embedded/generated
   Info.plist with `CFBundleAllowMixedLocalizations = true`, or an equivalent
   explicit test-bundle localization context. Keep testing the actual Fluidic
   bundle. The correction fits the existing `app/macos/CMakeLists.txt` file map;
   generated test metadata can remain in the build directory. In the same probe,
   test-only mixed-localization metadata produced `Archivo` for `es-MX`,
   `Archivio` for `it-IT`, and `File` for English and unsupported French.

The rest of the plan is within scope. It reuses native localization, existing
controllers, the UTF-8 bridge, importer capture and the portable fixtures. Each
new resource and the single native test file is justified. The typed error
boundary is limited to app-owned messages, retains technical details and avoids
translating user content. The source-tree bookkeeping is included. The native
resource tests and added core cases are focused, and the small CI selector
extension is explained. No additional product-file expansion is required to
correct finding 4.

### Claude — no blocking findings

The plan covers the current menus, dialogs, accessibility text, summaries,
app-owned core errors/defaults and document-type metadata, and states future
string requirements. It includes both required source-tree files and correctly
adds `/utf-8` to the MSVC test target rather than assuming the document library's
PRIVATE compiler options propagate to tests.

It reuses `FCStringWithUTF8`, the controller structure, `Scratch`, `rejects`,
`require`, the existing document-core test registration and source-tree tooling.
The separate portable target is justified by use from the document and platform
layers; the per-language tables, metadata files and requirements page each have
an explicit purpose. The small formatter and startup-only atomic language state
introduce custom code, but the proposed behavior is bounded and does not require
new dependencies, broad tests or an implemented Windows UI. Catalog parity,
language matching, core behavior and multibyte substitution tests remain in the
existing cross-platform test executable.

Its exclusions of upstream-message translation, shipping CJK translations and
live language switching are consistent with the issue. The attended bundle/UI
check is still required evidence: portable table tests alone do not establish
that the macOS adapter selects the right language or that translated text fits.
The plan explicitly includes that check and reports translation review as a
remaining release concern, so neither is a blocker in this plan review.

### Evidence and checks performed

- Verified the action's SHA-256 against the requested digest and all three
  exported plan files against their manifest hashes. Read the bound files
  directly; no peer fetch or pinned `git show` was used.
- Inspected the existing application sources, CMake targets, source-tree
  validation and project-check integration to establish the failures above.
- Compiled and ran one isolated Foundation probe outside the repository. It
  loaded a synthetic application bundle with three translated string tables,
  first from a plain executable and then from the same executable with embedded
  test-only mixed-localization metadata. Both variants compiled and ran for
  `en`, `es-MX`, `it-IT` and `fr`; their observed lookup results are reported in
  finding 4. The probe did not change defaults, launch a GUI or modify product
  files. Apple's [CFBundleAllowMixedLocalizations documentation](https://developer.apple.com/documentation/bundleresources/information-property-list/cfbundleallowmixedlocalizations)
  identifies the relevant bundle setting; the concrete failure and corrected
  results come from this local experiment.
- No product build, full product suite or coordinator-owned verification was
  run or claimed for this evidence-only review action.

## Conclusion

**Approve Claude's plan at `3dc1f39891f3abd8f1fb0bbe39d02899104cd5d5` as written.**
It is the ready-to-implement option among the bound plans.

**Revise Muse's plan at `2baef85eaa63323a1538674116ae0747dc897340`** to include the
mandatory source-tree updates and localized document-type metadata, and preserve
existing preferences during validation.

**Revise Codex's plan at `8937b26b27cb33bbc04ca9fbaed665c84d0af9ce`** to establish
the correct Foundation localization context for its native test executable.
Its native localization design remains viable after that focused correction.
