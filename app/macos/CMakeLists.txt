find_library(APPKIT_FRAMEWORK AppKit REQUIRED)
find_library(UTI_FRAMEWORK UniformTypeIdentifiers REQUIRED)
add_executable(Fluidic MACOSX_BUNDLE FinaleAppDelegate.mm)
set_target_properties(Fluidic PROPERTIES
  OBJCXX_STANDARD 23 OBJCXX_STANDARD_REQUIRED YES OBJCXX_EXTENSIONS NO
  MACOSX_BUNDLE_INFO_PLIST "${CMAKE_CURRENT_SOURCE_DIR}/Info.plist.in"
  RUNTIME_OUTPUT_DIRECTORY "${CMAKE_BINARY_DIR}")
target_compile_options(Fluidic PRIVATE -fobjc-arc -Wall -Wextra)
target_link_libraries(Fluidic PRIVATE finalerev-document "${APPKIT_FRAMEWORK}" "${UTI_FRAMEWORK}")
