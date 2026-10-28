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
  PUBLIC finalerev-document finalerev-localization "${APPKIT_FRAMEWORK}"
  PRIVATE "${UTI_FRAMEWORK}")

add_executable(Fluidic MACOSX_BUNDLE main.mm)
foreach(language IN ITEMS es it)
  set(resource "${language}.lproj/InfoPlist.strings")
  target_sources(Fluidic PRIVATE "${resource}")
  set_source_files_properties("${resource}" PROPERTIES
    MACOSX_PACKAGE_LOCATION "Resources/${language}.lproj")
endforeach()
set_target_properties(Fluidic PROPERTIES
  OBJCXX_STANDARD 23 OBJCXX_STANDARD_REQUIRED YES OBJCXX_EXTENSIONS NO
  MACOSX_BUNDLE_INFO_PLIST "${CMAKE_CURRENT_SOURCE_DIR}/Info.plist.in"
  RUNTIME_OUTPUT_DIRECTORY "${CMAKE_BINARY_DIR}")
target_compile_options(Fluidic PRIVATE -fobjc-arc -Wall -Wextra)
target_link_libraries(Fluidic PRIVATE finalerev-macos-ui)
