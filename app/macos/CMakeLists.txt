find_library(APPKIT_FRAMEWORK AppKit REQUIRED)
find_library(UTI_FRAMEWORK UniformTypeIdentifiers REQUIRED)
add_library(finalerev-macos-ui STATIC
  FinaleAppDelegate.mm FCMacDocumentController.mm MusicWindowController.mm
  FinaleLaunchDialog.mm ApplicationMenus.mm)
set_target_properties(finalerev-macos-ui PROPERTIES
  OBJCXX_STANDARD 23 OBJCXX_STANDARD_REQUIRED YES OBJCXX_EXTENSIONS NO)
target_include_directories(finalerev-macos-ui PUBLIC "${CMAKE_CURRENT_SOURCE_DIR}")
target_compile_options(finalerev-macos-ui PRIVATE -fobjc-arc -Wall -Wextra)
target_link_libraries(finalerev-macos-ui
  PUBLIC finalerev-document finalerev-editing finalerev-localization "${APPKIT_FRAMEWORK}"
  PRIVATE "${UTI_FRAMEWORK}")

# Bundle localizations of Info.plist metadata; app text lives in finalerev-localization.
set(localized_plist_strings es.lproj/InfoPlist.strings it.lproj/InfoPlist.strings)
foreach(strings IN LISTS localized_plist_strings)
  get_filename_component(locale_dir "${strings}" DIRECTORY)
  set_source_files_properties("${strings}" PROPERTIES MACOSX_PACKAGE_LOCATION "Resources/${locale_dir}")
endforeach()
add_executable(Fluidic MACOSX_BUNDLE main.mm ${localized_plist_strings})
set_target_properties(Fluidic PROPERTIES
  OBJCXX_STANDARD 23 OBJCXX_STANDARD_REQUIRED YES OBJCXX_EXTENSIONS NO
  MACOSX_BUNDLE_INFO_PLIST "${CMAKE_CURRENT_SOURCE_DIR}/Info.plist.in"
  RUNTIME_OUTPUT_DIRECTORY "${CMAKE_BINARY_DIR}")
target_compile_options(Fluidic PRIVATE -fobjc-arc -Wall -Wextra)
target_link_libraries(Fluidic PRIVATE finalerev-macos-ui)

# ICU is statically linked on macOS; ship the pinned dependency notices.
add_custom_command(TARGET Fluidic POST_BUILD
  COMMAND "${CMAKE_COMMAND}" -E copy_if_different
    "${FINALEREV_DEPENDENCIES}/src/icu/LICENSE"
    "$<TARGET_BUNDLE_DIR:Fluidic>/Contents/Resources/ICU-LICENSE.txt" VERBATIM)

# Opt-in adapter check: needs a window server, so it is local acceptance, not routine CI.
option(FINALEREV_APPKIT_EDITING_TESTS "Build and register the AppKit editing adapter test" OFF)
if(BUILD_TESTING AND FINALEREV_APPKIT_EDITING_TESTS)
  add_executable(finalerev-macos-ui-tests "${PROJECT_SOURCE_DIR}/tests/MacEditingTests.mm")
  set_target_properties(finalerev-macos-ui-tests PROPERTIES
    OBJCXX_STANDARD 23 OBJCXX_STANDARD_REQUIRED YES OBJCXX_EXTENSIONS NO)
  target_compile_options(finalerev-macos-ui-tests PRIVATE -fobjc-arc -Wall -Wextra)
  target_link_libraries(finalerev-macos-ui-tests PRIVATE finalerev-macos-ui)
  add_test(NAME macos-editing-adapter COMMAND finalerev-macos-ui-tests)
endif()
