add_library(finalerev-editing UndoHistory.cpp Selection.cpp NoteEntry.cpp)
target_include_directories(finalerev-editing PUBLIC "${CMAKE_CURRENT_SOURCE_DIR}")
# Commands read the internal musxdom model of a transaction; UI code sees only EditCommand values.
target_link_libraries(finalerev-editing PUBLIC finalerev-document finalerev-localization PRIVATE musx)
if(MSVC)
  target_compile_options(finalerev-editing PRIVATE /W4 /utf-8 /bigobj /Zc:__cplusplus /Zc:preprocessor)
  target_compile_definitions(finalerev-editing PRIVATE NOMINMAX)
else()
  target_compile_options(finalerev-editing PRIVATE -Wall -Wextra -Wpedantic)
endif()

if(BUILD_TESTING)
  # The portable editing regression group runs in the document test executable
  # (declared in app/document) so it reuses that harness and its fixtures.
  target_link_libraries(finalerev-document-tests PRIVATE finalerev-editing)
  target_include_directories(finalerev-document-tests PRIVATE "${CMAKE_CURRENT_SOURCE_DIR}")
  add_test(NAME editing-core COMMAND finalerev-document-tests --editing
    "${FINALEREV_DEPENDENCIES}/src/finale_mus_reader/tests/evidence/F2000/F2000-empty.mus"
    "${FINALEREV_DEPENDENCIES}/src/denigma/tests/data/inputs")
  if(FINALEREV_MUSX_FIXTURE)
    add_test(NAME editing-existing-musx COMMAND finalerev-document-tests --editing-gate "${FINALEREV_MUSX_FIXTURE}"
      "${CMAKE_BINARY_DIR}/editing-gate")
  endif()
endif()
