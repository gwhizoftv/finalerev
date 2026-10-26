cmake_minimum_required(VERSION 3.25)
project(openmusx-evaluation LANGUAGES C CXX)

if(CMAKE_SOURCE_DIR STREQUAL CMAKE_BINARY_DIR)
  message(FATAL_ERROR "Use an out-of-source build")
endif()

set(CMAKE_CXX_STANDARD 23)
set(CMAKE_CXX_STANDARD_REQUIRED YES)
set(CMAKE_CXX_EXTENSIONS NO)

# OPENMUSX_TOOLS: external tool root containing src/<git checkouts> and
# src-archives/<extracted archives>, provisioned by
# scripts/openmusx-evaluation.py provision. Nothing here downloads.
if(NOT OPENMUSX_TOOLS)
  message(FATAL_ERROR "openmusx-evaluation: -DOPENMUSX_TOOLS=<provisioned tool root> is required")
endif()
get_filename_component(OPENMUSX_TOOLS "${OPENMUSX_TOOLS}" ABSOLUTE)

function(openmusx_require_source id relpath)
  if(NOT EXISTS "${OPENMUSX_TOOLS}/${relpath}/CMakeLists.txt")
    message(FATAL_ERROR "openmusx-evaluation: provisioned source '${id}' missing or incomplete at ${OPENMUSX_TOOLS}/${relpath} (run provision; no download will be attempted)")
  endif()
endfunction()

openmusx_require_source(denigma "src/denigma")
openmusx_require_source(musxdom "src/musxdom")
openmusx_require_source(finale-mus-reader "src/finale-mus-reader")
openmusx_require_source(mnxdom "src/mnxdom")
openmusx_require_source(smufl-mapping "src/smufl-mapping")
openmusx_require_source(json-schema-validator "src/json-schema-validator")
openmusx_require_source(pugixml "src-archives/pugixml")
openmusx_require_source(nlohmann_json "src-archives/nlohmann_json")
openmusx_require_source(zlib "src-archives/zlib")
openmusx_require_source(freetype "src-archives/freetype")

# Bind every FetchContent name to the provisioned tree before denigma (and its
# nested mnxdom) declares anything. Denigma's FetchContent name for musxdom is
# "musx"; a MUSXDOM binding would be ignored.
set(FETCHCONTENT_FULLY_DISCONNECTED ON CACHE BOOL "" FORCE)
set(FETCHCONTENT_SOURCE_DIR_PUGIXML "${OPENMUSX_TOOLS}/src-archives/pugixml" CACHE PATH "" FORCE)
set(FETCHCONTENT_SOURCE_DIR_NLOHMANN_JSON "${OPENMUSX_TOOLS}/src-archives/nlohmann_json" CACHE PATH "" FORCE)
set(FETCHCONTENT_SOURCE_DIR_ZLIB "${OPENMUSX_TOOLS}/src-archives/zlib" CACHE PATH "" FORCE)
set(FETCHCONTENT_SOURCE_DIR_FREETYPE "${OPENMUSX_TOOLS}/src-archives/freetype" CACHE PATH "" FORCE)
set(FETCHCONTENT_SOURCE_DIR_JSON_SCHEMA_VALIDATOR "${OPENMUSX_TOOLS}/src/json-schema-validator" CACHE PATH "" FORCE)
set(FETCHCONTENT_SOURCE_DIR_MX "${OPENMUSX_TOOLS}/src/mx" CACHE PATH "" FORCE)

# Denigma local-path options are relative to its own source dir.
file(RELATIVE_PATH _rel_prefix "${OPENMUSX_TOOLS}/src/denigma" "${OPENMUSX_TOOLS}/src")
set(MUSX_LOCAL_PATH "${_rel_prefix}musxdom" CACHE STRING "" FORCE)
set(SMUFL_MAPPING_LOCAL_PATH "${_rel_prefix}smufl-mapping" CACHE STRING "" FORCE)
set(FINALE_MUS_READER_LOCAL_PATH "${OPENMUSX_TOOLS}/src/finale-mus-reader" CACHE PATH "" FORCE)
# MNXDOM_LOCAL_PATH is also relative to denigma's source dir; set it as a
# cache entry that denigma/src/formats/mnx reads. It computes the absolute
# path itself, so pass the same relative form via the preload-friendly var.
set(MNXDOM_LOCAL_PATH "${_rel_prefix}mnxdom" CACHE STRING "" FORCE)

# Do NOT set MUSX_USE_PUGIXML globally: denigma defines it only locally
# around its pugixml includes (src/core/musx_reader.h). A global ON makes
# musx.h include PugiXmlImpl.h in denigma's PCH without pugixml on that
# target's include path and the unmodified baseline fails to compile.
# The probe defines it locally in its own translation unit instead.
set(denigma_BUILD_CLI ON CACHE BOOL "" FORCE)
set(denigma_BUILD_TESTING OFF CACHE BOOL "" FORCE)
set(denigma_BUILD_WASM OFF CACHE BOOL "" FORCE)
set(denigma_BUILD_DOCS OFF CACHE BOOL "" FORCE)

add_subdirectory("${OPENMUSX_TOOLS}/src/denigma" "${CMAKE_BINARY_DIR}/denigma")

# Single-shared-musx proof: fail configure if the reader's fallback populated
# a second musxdom, or if musx is not the provisioned tree.
if(NOT TARGET musx)
  message(FATAL_ERROR "openmusx-evaluation: target 'musx' was not created by denigma")
endif()
get_target_property(_musx_srcdir musx SOURCE_DIR)
if(NOT _musx_srcdir STREQUAL "${OPENMUSX_TOOLS}/src/musxdom")
  message(FATAL_ERROR "openmusx-evaluation: musx SOURCE_DIR is '${_musx_srcdir}', expected provisioned '${OPENMUSX_TOOLS}/src/musxdom'")
endif()
if(musxdom_POPULATED)
  message(FATAL_ERROR "openmusx-evaluation: reader fallback populated a second musxdom")
endif()

add_executable(openmusx-evaluation-probe probe.cpp)
target_link_libraries(openmusx-evaluation-probe PRIVATE
  musx
  finale_mus_reader::finale_mus_reader
  denigma::enigmaxml
  denigma::mss
  denigma::musicxml
  pugixml
)
target_compile_features(openmusx-evaluation-probe PRIVATE cxx_std_23)

# Emit resolved evidence for the driver to copy into the run directory.
file(WRITE "${CMAKE_BINARY_DIR}/resolved-sources.txt"
  "musx=${_musx_srcdir}\ndenigma=${OPENMUSX_TOOLS}/src/denigma\nfinale_mus_reader=${OPENMUSX_TOOLS}/src/finale-mus-reader\n")

include(CTest)
if(BUILD_TESTING)
  add_test(NAME probe-help COMMAND openmusx-evaluation-probe --help)
endif()
