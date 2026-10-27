add_library(finalerev-core core/MusicDocument.cpp integration/MusxImport.cpp)
target_include_directories(finalerev-core PUBLIC "${CMAKE_CURRENT_SOURCE_DIR}/core")
target_link_libraries(finalerev-core PRIVATE musx finale_mus_reader::finale_mus_reader denigma::enigmaxml pugixml)
if(MSVC)
  target_compile_options(finalerev-core PRIVATE /W4 /utf-8 /bigobj /Zc:__cplusplus /Zc:preprocessor)
  target_compile_definitions(finalerev-core PRIVATE NOMINMAX)
else()
  target_compile_options(finalerev-core PRIVATE -Wall -Wextra -Wpedantic)
endif()

if(APPLE)
  find_library(APPKIT_FRAMEWORK AppKit REQUIRED)
  find_library(UTI_FRAMEWORK UniformTypeIdentifiers REQUIRED)
  add_executable(FinaleRev MACOSX_BUNDLE macos/FinaleAppDelegate.mm)
  set_target_properties(FinaleRev PROPERTIES
    OBJCXX_STANDARD 23 OBJCXX_STANDARD_REQUIRED YES OBJCXX_EXTENSIONS NO
    MACOSX_BUNDLE_INFO_PLIST "${CMAKE_CURRENT_SOURCE_DIR}/macos/Info.plist.in"
    RUNTIME_OUTPUT_DIRECTORY "${CMAKE_BINARY_DIR}")
  target_compile_options(FinaleRev PRIVATE -fobjc-arc -Wall -Wextra)
  target_link_libraries(FinaleRev PRIVATE finalerev-core "${APPKIT_FRAMEWORK}" "${UTI_FRAMEWORK}")
endif()

if(BUILD_TESTING)
  add_executable(finalerev-core-tests "${PROJECT_SOURCE_DIR}/tests/MusicDocumentTests.cpp")
  target_link_libraries(finalerev-core-tests PRIVATE finalerev-core denigma_minizip)
  target_include_directories(finalerev-core-tests PRIVATE "${FINALEREV_DEPENDENCIES}/src/denigma/src")
  add_test(NAME document-core COMMAND finalerev-core-tests
    "${FINALEREV_DEPENDENCIES}/src/finale_mus_reader/tests/evidence/F2000/F2000-empty.mus")
  set(FINALEREV_MUSX_FIXTURE "" CACHE FILEPATH "Optional existing controlled MUSX fixture (never copied into Git)")
  if(FINALEREV_MUSX_FIXTURE)
    add_test(NAME document-existing-musx COMMAND finalerev-core-tests --existing "${FINALEREV_MUSX_FIXTURE}")
  endif()
endif()
