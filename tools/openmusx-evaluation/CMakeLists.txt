# Issue-46 evaluation consumer. Not part of the root FinaleRev build.
# Configure only through scripts/openmusx-evaluation.py, which generates the
# -C preload from the verified source lock (OPENMUSX_SOURCES, OPENMUSX_COMMITS
# and every FETCHCONTENT_SOURCE_DIR_<NAME>).
cmake_minimum_required(VERSION 3.25)
project(openmusx_evaluation LANGUAGES C CXX)

if(NOT OPENMUSX_SOURCES)
  message(FATAL_ERROR "openmusx: configure with -C <run>/provisioned.cmake from openmusx-evaluation.py")
endif()

# Fail closed before any FetchContent call: every locked source must exist and
# every Git source must be at its pin. Never fall back to a download.
find_program(OPENMUSX_GIT git REQUIRED)
foreach(entry IN LISTS OPENMUSX_SOURCES)
  string(REPLACE "=" ";" pair "${entry}")
  list(GET pair 0 name)
  list(GET pair 1 path)
  if(NOT IS_DIRECTORY "${path}" OR NOT EXISTS "${path}/CMakeLists.txt")
    message(FATAL_ERROR "openmusx: missing provisioned source ${name}: ${path}")
  endif()
endforeach()
foreach(entry IN LISTS OPENMUSX_COMMITS)
  string(REPLACE "=" ";" pair "${entry}")
  list(GET pair 0 name)
  list(GET pair 1 expected)
  string(TOUPPER "${name}" upper)
  execute_process(COMMAND "${OPENMUSX_GIT}" -C "${FETCHCONTENT_SOURCE_DIR_${upper}}" rev-parse HEAD
    OUTPUT_VARIABLE actual OUTPUT_STRIP_TRAILING_WHITESPACE RESULT_VARIABLE status ERROR_QUIET)
  if(NOT status EQUAL 0 OR NOT actual STREQUAL expected)
    message(FATAL_ERROR "openmusx: ${name} at ${FETCHCONTENT_SOURCE_DIR_${upper}} is '${actual}', locked ${expected}")
  endif()
endforeach()

include(FetchContent)
# Denigma's own pins are CACHE FORCE; the FETCHCONTENT_SOURCE_DIR_<NAME>
# preload, not a tag override, selects these exact trees.
FetchContent_Declare(denigma GIT_REPOSITORY https://github.com/openmusx/denigma.git
  GIT_TAG d76250e70c67a70a356182837f7e22b81b4f8deb)
FetchContent_MakeAvailable(denigma)

# One model library: Denigma's musx target from the provisioned musxdom, used by
# the reader through its existing-target branch. The reader's own musxdom
# fallback (4f29939) must never be populated.
if(NOT TARGET musx)
  message(FATAL_ERROR "openmusx: Denigma did not create the musx target")
endif()
get_target_property(musx_source musx SOURCE_DIR)
file(REAL_PATH "${musx_source}" musx_source)
file(REAL_PATH "${FETCHCONTENT_SOURCE_DIR_MUSX}" musx_expected)
if(NOT musx_source STREQUAL musx_expected)
  message(FATAL_ERROR "openmusx: musx SOURCE_DIR ${musx_source} is not ${musx_expected}")
endif()
FetchContent_GetProperties(musxdom)
if(musxdom_POPULATED)
  message(FATAL_ERROR "openmusx: the reader's musxdom fallback was populated")
endif()
file(GLOB subbuilds LIST_DIRECTORIES true "${CMAKE_BINARY_DIR}/_deps/*-subbuild")
if(subbuilds)
  message(FATAL_ERROR "openmusx: FetchContent created download sub-builds: ${subbuilds}")
endif()

add_executable(openmusx-evaluation-probe probe.cpp)
target_compile_features(openmusx-evaluation-probe PRIVATE cxx_std_23)
# The codec is the header-only score_encoder.h in Denigma's source tree; no
# target exports it, so reuse it by include path rather than copying it.
target_include_directories(openmusx-evaluation-probe PRIVATE "${denigma_SOURCE_DIR}/src/score_encoder")
target_link_libraries(openmusx-evaluation-probe PRIVATE
  musx finale_mus_reader::finale_mus_reader denigma::enigmaxml denigma::musicxml denigma::mss
  pugixml nlohmann_json::nlohmann_json denigma_minizip)
target_compile_options(openmusx-evaluation-probe PRIVATE -Wall -Wextra -Werror)

file(WRITE "${CMAKE_BINARY_DIR}/openmusx-resolved.json" "{\n")
foreach(target IN ITEMS musx finale_mus_reader denigma denigma_format_enigmaxml denigma_mss denigma_musicxml mnxdom mx pugixml)
  if(TARGET ${target})
    get_target_property(dir ${target} SOURCE_DIR)
    file(APPEND "${CMAKE_BINARY_DIR}/openmusx-resolved.json" "  \"${target}\": \"${dir}\",\n")
  endif()
endforeach()
file(APPEND "${CMAKE_BINARY_DIR}/openmusx-resolved.json" "  \"musx_expected\": \"${musx_expected}\"\n}\n")

# Expected-failure compile reproducer for the const MusxInstance handle. It is
# generated in the build tree, excluded from all, and built only by its test.
file(WRITE "${CMAKE_BINARY_DIR}/const_violation.cpp" [[
#include "musx/musx.h"
void assignThroughHandle(const musx::dom::MusxInstance<musx::dom::others::Measure>& measure)
{
    measure->width = 1;
}
]])
add_library(openmusx-const-violation STATIC EXCLUDE_FROM_ALL "${CMAKE_BINARY_DIR}/const_violation.cpp")
target_link_libraries(openmusx-const-violation PRIVATE musx)
target_compile_features(openmusx-const-violation PRIVATE cxx_std_23)

enable_testing()
set(probe $<TARGET_FILE:openmusx-evaluation-probe>)
set(fixture_musx "${OPENMUSX_LEGACY_FIXTURE_DIR}/-finale27/${OPENMUSX_LEGACY_FIXTURE_NAME}.musx")
set(fixture_xml "${CMAKE_BINARY_DIR}/fixture.enigmaxml")
add_test(NAME codec-symmetry COMMAND ${probe} selftest codec)
add_test(NAME legacy-mus-import COMMAND ${probe} mus "${OPENMUSX_LEGACY_FIXTURE}")
add_test(NAME fixture-extract COMMAND ${probe} extract "${fixture_musx}" "${fixture_xml}")
add_test(NAME fixture-load COMMAND ${probe} load "${fixture_xml}")
add_test(NAME fixture-mss COMMAND ${probe} mss "${fixture_xml}" "${CMAKE_BINARY_DIR}/fixture-mss")
add_test(NAME fixture-musicxml COMMAND ${probe} musicxml "${fixture_xml}" "${CMAKE_BINARY_DIR}/fixture-musicxml")
set_tests_properties(fixture-extract PROPERTIES FIXTURES_SETUP fixture_xml)
set_tests_properties(fixture-load fixture-mss fixture-musicxml PROPERTIES FIXTURES_REQUIRED fixture_xml)
add_test(NAME const-handle-control COMMAND ${probe} selftest const "${OPENMUSX_LEGACY_FIXTURE}")
add_test(NAME const-handle-reproducer
  COMMAND "${CMAKE_COMMAND}" --build "${CMAKE_BINARY_DIR}" --target openmusx-const-violation)
set_tests_properties(const-handle-reproducer PROPERTIES PASS_REGULAR_EXPRESSION "cannot assign to return value because function 'operator->' returns a const value")
