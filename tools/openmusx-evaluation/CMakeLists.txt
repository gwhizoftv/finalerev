cmake_minimum_required(VERSION 3.22)

project(openmusx_evaluation VERSION 0.1.0 LANGUAGES C CXX)

set(CMAKE_CXX_STANDARD 23)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

find_package(Git REQUIRED)

if(OPENMUSX_TOOLS_ROOT)
    get_filename_component(OPENMUSX_TOOLS_ROOT "${OPENMUSX_TOOLS_ROOT}" ABSOLUTE)
    if(NOT DENIGMA_SOURCE_DIR)
        set(DENIGMA_SOURCE_DIR "${OPENMUSX_TOOLS_ROOT}/src/denigma")
    endif()
    if(NOT MUSXDOM_SOURCE_DIR)
        set(MUSXDOM_SOURCE_DIR "${OPENMUSX_TOOLS_ROOT}/src/musxdom")
    endif()
    if(NOT FINALE_MUS_READER_SOURCE_DIR)
        set(FINALE_MUS_READER_SOURCE_DIR "${OPENMUSX_TOOLS_ROOT}/src/finale-mus-reader")
    endif()
    if(NOT MNXDOM_SOURCE_DIR)
        set(MNXDOM_SOURCE_DIR "${OPENMUSX_TOOLS_ROOT}/src/mnxdom")
    endif()
    if(NOT SMUFL_MAPPING_SOURCE_DIR)
        set(SMUFL_MAPPING_SOURCE_DIR "${OPENMUSX_TOOLS_ROOT}/src/smufl-mapping")
    endif()
    if(NOT MX_SOURCE_DIR)
        set(MX_SOURCE_DIR "${OPENMUSX_TOOLS_ROOT}/src/mx")
    endif()
    if(NOT JSON_SCHEMA_VALIDATOR_SOURCE_DIR)
        set(JSON_SCHEMA_VALIDATOR_SOURCE_DIR "${OPENMUSX_TOOLS_ROOT}/src/json-schema-validator")
    endif()
    if(NOT PUGIXML_SOURCE_DIR)
        set(PUGIXML_SOURCE_DIR "${OPENMUSX_TOOLS_ROOT}/src-archives/pugixml")
    endif()
    if(NOT NLOHMANN_JSON_SOURCE_DIR)
        set(NLOHMANN_JSON_SOURCE_DIR "${OPENMUSX_TOOLS_ROOT}/src-archives/nlohmann_json")
    endif()
    if(NOT ZLIB_SOURCE_DIR)
        set(ZLIB_SOURCE_DIR "${OPENMUSX_TOOLS_ROOT}/src-archives/zlib")
    endif()
    if(NOT FREETYPE_SOURCE_DIR)
        set(FREETYPE_SOURCE_DIR "${OPENMUSX_TOOLS_ROOT}/src-archives/freetype")
    endif()
    if(NOT PUGIXML_ARCHIVE_PATH)
        set(PUGIXML_ARCHIVE_PATH "${OPENMUSX_TOOLS_ROOT}/archives/pugixml-1.15.tar.gz")
    endif()
    if(NOT NLOHMANN_JSON_ARCHIVE_PATH)
        set(NLOHMANN_JSON_ARCHIVE_PATH "${OPENMUSX_TOOLS_ROOT}/archives/json.tar.xz")
    endif()
    if(NOT ZLIB_ARCHIVE_PATH)
        set(ZLIB_ARCHIVE_PATH "${OPENMUSX_TOOLS_ROOT}/archives/zlib-1.3.1.tar.gz")
    endif()
    if(NOT FREETYPE_ARCHIVE_PATH)
        set(FREETYPE_ARCHIVE_PATH "${OPENMUSX_TOOLS_ROOT}/archives/freetype-2.14.1.tar.xz")
    endif()
    if(NOT F2000_EMPTY_MUS_PATH)
        set(F2000_EMPTY_MUS_PATH "${FINALE_MUS_READER_SOURCE_DIR}/tests/evidence/F2000/F2000-empty.mus")
    endif()
endif()

function(openmusx_verify_git_repo dep_id dir_var expected_commit expected_tree allow_mx_pathroot)
    set(repo_dir "${${dir_var}}")
    if(NOT repo_dir OR NOT EXISTS "${repo_dir}/CMakeLists.txt")
        message(FATAL_ERROR "OPENMUSX_SOURCE_GUARD: missing required Git source '${dep_id}' at '${repo_dir}'")
    endif()
    execute_process(
        COMMAND "${GIT_EXECUTABLE}" -C "${repo_dir}" rev-parse HEAD
        RESULT_VARIABLE head_rc
        OUTPUT_VARIABLE actual_head
        OUTPUT_STRIP_TRAILING_WHITESPACE
        ERROR_QUIET
    )
    if(NOT head_rc EQUAL 0 OR NOT actual_head STREQUAL "${expected_commit}")
        message(FATAL_ERROR "OPENMUSX_SOURCE_GUARD: Git source '${dep_id}' at '${repo_dir}' has HEAD '${actual_head}', expected '${expected_commit}'")
    endif()
    execute_process(
        COMMAND "${GIT_EXECUTABLE}" -C "${repo_dir}" rev-parse "HEAD^{tree}"
        RESULT_VARIABLE tree_rc
        OUTPUT_VARIABLE actual_tree
        OUTPUT_STRIP_TRAILING_WHITESPACE
        ERROR_QUIET
    )
    if(NOT tree_rc EQUAL 0 OR NOT actual_tree STREQUAL "${expected_tree}")
        message(FATAL_ERROR "OPENMUSX_SOURCE_GUARD: Git source '${dep_id}' at '${repo_dir}' has tree '${actual_tree}', expected '${expected_tree}'")
    endif()
    execute_process(
        COMMAND "${GIT_EXECUTABLE}" -C "${repo_dir}" status --porcelain --untracked-files=all
        RESULT_VARIABLE status_rc
        OUTPUT_VARIABLE status_out
        OUTPUT_STRIP_TRAILING_WHITESPACE
        ERROR_QUIET
    )
    if(NOT status_rc EQUAL 0)
        message(FATAL_ERROR "OPENMUSX_SOURCE_GUARD: git status failed for '${dep_id}' at '${repo_dir}'")
    endif()
    if(status_out)
        if(allow_mx_pathroot AND status_out STREQUAL "?? src/private/mxtest/file/PathRoot.h")
            # Expected configure-time file written by webern/mx when MX_API=ON
        else()
            message(FATAL_ERROR "OPENMUSX_SOURCE_GUARD: Git source '${dep_id}' at '${repo_dir}' is dirty: ${status_out}")
        endif()
    endif()
endfunction()

function(openmusx_verify_archive dep_id archive_var expected_sha256 src_var sentinel_rel expected_sentinel_sha256)
    set(archive_path "${${archive_var}}")
    set(src_dir "${${src_var}}")
    if(NOT archive_path OR NOT EXISTS "${archive_path}")
        message(FATAL_ERROR "OPENMUSX_SOURCE_GUARD: missing required archive '${dep_id}' at '${archive_path}'")
    endif()
    file(SHA256 "${archive_path}" actual_sha256)
    if(NOT actual_sha256 STREQUAL "${expected_sha256}")
        message(FATAL_ERROR "OPENMUSX_SOURCE_GUARD: archive '${dep_id}' at '${archive_path}' has SHA-256 '${actual_sha256}', expected '${expected_sha256}'")
    endif()
    if(NOT src_dir OR NOT EXISTS "${src_dir}/CMakeLists.txt")
        message(FATAL_ERROR "OPENMUSX_SOURCE_GUARD: missing extracted archive tree '${dep_id}' at '${src_dir}'")
    endif()
    if(sentinel_rel AND expected_sentinel_sha256)
        if(NOT EXISTS "${src_dir}/${sentinel_rel}")
            message(FATAL_ERROR "OPENMUSX_SOURCE_GUARD: missing sentinel '${sentinel_rel}' in '${dep_id}' at '${src_dir}'")
        endif()
        file(SHA256 "${src_dir}/${sentinel_rel}" actual_sentinel_sha256)
        if(NOT actual_sentinel_sha256 STREQUAL "${expected_sentinel_sha256}")
            message(FATAL_ERROR "OPENMUSX_SOURCE_GUARD: modified extracted source '${dep_id}' sentinel '${sentinel_rel}' has SHA-256 '${actual_sentinel_sha256}', expected '${expected_sentinel_sha256}'")
        endif()
    endif()
endfunction()

openmusx_verify_git_repo("denigma" DENIGMA_SOURCE_DIR "d76250e70c67a70a356182837f7e22b81b4f8deb" "fcb28dbf455e35fe049436a150ef4f61e05f018d" FALSE)
openmusx_verify_git_repo("musxdom" MUSXDOM_SOURCE_DIR "cfbc896e3375dda487266a43001b9a0a2c370bde" "9ec18a5fafb2aa287e1e92fb77eb053965d394bc" FALSE)
openmusx_verify_git_repo("finale-mus-reader" FINALE_MUS_READER_SOURCE_DIR "f4b1a33c668ca76cb9b3bd58cbbf9f5ff3eba167" "c0fc970713bc487a21f189c623260ee0ae4fb946" FALSE)
openmusx_verify_git_repo("mnxdom" MNXDOM_SOURCE_DIR "e21521f6802d4f801bac75e5a7c2daef714bf846" "45ca35dd42e9b1828a0169947fdf3c373fc509f9" FALSE)
openmusx_verify_git_repo("smufl-mapping" SMUFL_MAPPING_SOURCE_DIR "0d40955ab3d7acf7b171026d7fc15befd6d5b830" "80ad98f4afa340e5c246dd3315908e360e5d98ec" FALSE)
openmusx_verify_git_repo("mx" MX_SOURCE_DIR "0d3dba28a188c3273c24d52f1b15f7b63bcca765" "95d93a0d8e12f529f831bd067699406b8eb25951" TRUE)
openmusx_verify_git_repo("json-schema-validator" JSON_SCHEMA_VALIDATOR_SOURCE_DIR "c780404a84dd9ba978ba26bc58d17cb43fa7bc80" "f491bf4dcfd3eb5fdd1726bab33b2160a2b7e969" FALSE)

openmusx_verify_archive("pugixml" PUGIXML_ARCHIVE_PATH "655ade57fa703fb421c2eb9a0113b5064bddb145d415dd1f88c79353d90d511a" PUGIXML_SOURCE_DIR "src/pugixml.hpp" "2555f950fd080e02ff16f36698ddf8d4a46d3a484b9337b4cbfc6300043be734")
openmusx_verify_archive("nlohmann_json" NLOHMANN_JSON_ARCHIVE_PATH "42f6e95cad6ec532fd372391373363b62a14af6d771056dbfc86160e6dfff7aa" NLOHMANN_JSON_SOURCE_DIR "include/nlohmann/json.hpp" "88d7eb42b19599cab48856576dd4ea52538df72ad7c57200c50de98bda246458")
openmusx_verify_archive("zlib" ZLIB_ARCHIVE_PATH "9a93b2b7dfdac77ceba5a558a580e74667dd6fede4585b91eefb60f03b72df23" ZLIB_SOURCE_DIR "zlib.h" "8a5579af72ea4f427ff00a4150f0ccb3fc5c1e4379f726e101133b1ab9fc600c")
openmusx_verify_archive("freetype" FREETYPE_ARCHIVE_PATH "32427e8c471ac095853212a37aef816c60b42052d4d9e48230bab3bdf2936ccc" FREETYPE_SOURCE_DIR "CMakeLists.txt" "92547ea2f7999851dd90ec3152738fa013fcdc1d431cd4649257b57390ac80da")

if(NOT EXISTS "${MNXDOM_SOURCE_DIR}/third_party/w3c-mnx/mnx-schema.json" OR NOT EXISTS "${MNXDOM_SOURCE_DIR}/third_party/w3c-mnx/examples")
    message(FATAL_ERROR "OPENMUSX_SOURCE_GUARD: missing mnxdom schema or examples under '${MNXDOM_SOURCE_DIR}/third_party/w3c-mnx'")
endif()

if(NOT F2000_EMPTY_MUS_PATH OR NOT EXISTS "${F2000_EMPTY_MUS_PATH}")
    message(FATAL_ERROR "OPENMUSX_SOURCE_GUARD: missing legacy fixture F2000-empty.mus at '${F2000_EMPTY_MUS_PATH}'")
endif()
file(SHA256 "${F2000_EMPTY_MUS_PATH}" actual_f2000_sha256)
if(NOT actual_f2000_sha256 STREQUAL "1b80f1797e36762e76d981e8aa6f1103bb23db82726a7ac20b3743867ab2215a")
    message(FATAL_ERROR "OPENMUSX_SOURCE_GUARD: F2000-empty.mus SHA-256 '${actual_f2000_sha256}' != expected '1b80f1797e36762e76d981e8aa6f1103bb23db82726a7ac20b3743867ab2215a'")
endif()

# Enforce offline FetchContent and bind every direct and transitive dependency
set(FETCHCONTENT_FULLY_DISCONNECTED ON CACHE BOOL "Disable all FetchContent downloads" FORCE)
set(FETCHCONTENT_UPDATES_DISCONNECTED ON CACHE BOOL "Disable all FetchContent updates" FORCE)

set(FETCHCONTENT_SOURCE_DIR_MUSX "${MUSXDOM_SOURCE_DIR}" CACHE PATH "Pinned musxdom source dir" FORCE)
set(FETCHCONTENT_SOURCE_DIR_FINALE_MUS_READER "${FINALE_MUS_READER_SOURCE_DIR}" CACHE PATH "Pinned finale-mus-reader source dir" FORCE)
set(FETCHCONTENT_SOURCE_DIR_MNXDOM "${MNXDOM_SOURCE_DIR}" CACHE PATH "Pinned mnxdom source dir" FORCE)
set(FETCHCONTENT_SOURCE_DIR_SMUFL_MAPPING "${SMUFL_MAPPING_SOURCE_DIR}" CACHE PATH "Pinned smufl-mapping source dir" FORCE)
set(FETCHCONTENT_SOURCE_DIR_MX "${MX_SOURCE_DIR}" CACHE PATH "Pinned mx source dir" FORCE)
set(FETCHCONTENT_SOURCE_DIR_PUGIXML "${PUGIXML_SOURCE_DIR}" CACHE PATH "Pinned pugixml source dir" FORCE)
set(FETCHCONTENT_SOURCE_DIR_NLOHMANN_JSON "${NLOHMANN_JSON_SOURCE_DIR}" CACHE PATH "Pinned nlohmann_json source dir" FORCE)
set(FETCHCONTENT_SOURCE_DIR_ZLIB "${ZLIB_SOURCE_DIR}" CACHE PATH "Pinned zlib source dir" FORCE)
set(FETCHCONTENT_SOURCE_DIR_FREETYPE "${FREETYPE_SOURCE_DIR}" CACHE PATH "Pinned freetype source dir" FORCE)
set(FETCHCONTENT_SOURCE_DIR_JSON_SCHEMA_VALIDATOR "${JSON_SCHEMA_VALIDATOR_SOURCE_DIR}" CACHE PATH "Pinned json-schema-validator source dir" FORCE)

# Compute relative path from DENIGMA_SOURCE_DIR to MNXDOM_SOURCE_DIR so denigma's
# src/formats/mnx/CMakeLists.txt takes the MNXDOM_LOCAL_PATH branch and skips GitRefUtils.cmake
file(RELATIVE_PATH _openmusx_mnxdom_rel "${DENIGMA_SOURCE_DIR}" "${MNXDOM_SOURCE_DIR}")
set(MNXDOM_LOCAL_PATH "${_openmusx_mnxdom_rel}" CACHE STRING "Relative path from denigma to mnxdom" FORCE)

# Configure upstream options for consumer evaluation
set(denigma_BUILD_CLI ON CACHE BOOL "Build the Denigma CLI executable" FORCE)
set(denigma_BUILD_TESTING OFF CACHE BOOL "Disable Denigma internal test suite in consumer build" FORCE)
set(denigma_BUILD_DOCS OFF CACHE BOOL "Disable Denigma Doxygen build" FORCE)
set(musx_BUILD_TESTING OFF CACHE BOOL "Disable musxdom test suite" FORCE)
set(FINALE_MUS_READER_BUILD_TESTING OFF CACHE BOOL "Disable finale-mus-reader test suite" FORCE)
set(FINALE_MUS_READER_BUILD_REPORTING_TESTING OFF CACHE BOOL "Disable finale-mus-reader reporting test suite" FORCE)
set(mnxdom_BUILD_TESTING OFF CACHE BOOL "Disable mnxdom test suite" FORCE)
set(smufl_mapping_BUILD_TESTING OFF CACHE BOOL "Disable smufl-mapping test suite" FORCE)

add_subdirectory("${DENIGMA_SOURCE_DIR}" "${CMAKE_CURRENT_BINARY_DIR}/denigma-build")

# Verify single-target musx invariant and expected consumer targets
if(NOT TARGET musx)
    message(FATAL_ERROR "Expected shared 'musx' target was not created by denigma")
endif()
if(TARGET musxdom)
    message(FATAL_ERROR "Duplicate 'musxdom' target detected; finale-mus-reader entered its standalone fallback instead of sharing 'musx'")
endif()

get_target_property(_musx_target_source_dir musx SOURCE_DIR)
if(NOT _musx_target_source_dir STREQUAL "${MUSXDOM_SOURCE_DIR}")
    message(FATAL_ERROR "musx target SOURCE_DIR '${_musx_target_source_dir}' does not match pinned '${MUSXDOM_SOURCE_DIR}'")
endif()

foreach(_req_target IN ITEMS
        musx
        finale_mus_reader
        finale_mus_reader::finale_mus_reader
        denigma_core
        denigma::enigmaxml
        denigma::mss
        denigma::musicxml
        denigma::mnx
        denigma::svg
        denigma_input
        denigma)
    if(NOT TARGET ${_req_target})
        message(FATAL_ERROR "Required target '${_req_target}' was not defined")
    endif()
endforeach()

get_target_property(_fmr_source_dir finale_mus_reader SOURCE_DIR)
get_target_property(_fmr_link_libs finale_mus_reader LINK_LIBRARIES)
get_target_property(_fmr_iface_libs finale_mus_reader INTERFACE_LINK_LIBRARIES)
get_target_property(_musx_link_libs musx LINK_LIBRARIES)
get_target_property(_musx_compile_defs musx COMPILE_DEFINITIONS)
get_target_property(_musx_iface_defs musx INTERFACE_COMPILE_DEFINITIONS)
get_target_property(_musx_pch musx PRECOMPILE_HEADERS)
get_target_property(_denigma_core_link_libs denigma_core LINK_LIBRARIES)
get_target_property(_denigma_textmetrics_link_libs denigma_textmetrics LINK_LIBRARIES)
get_target_property(_denigma_textmetrics_defs denigma_textmetrics COMPILE_DEFINITIONS)
get_target_property(_mx_source_dir mx SOURCE_DIR)
get_target_property(_mx_core_link_libs mx_core LINK_LIBRARIES)

add_executable(openmusx-evaluation-probe
    probe.cpp
)

target_include_directories(openmusx-evaluation-probe PRIVATE
    "${DENIGMA_SOURCE_DIR}/include"
    "${DENIGMA_SOURCE_DIR}/src"
)

target_link_libraries(openmusx-evaluation-probe PRIVATE
    musx
    finale_mus_reader::finale_mus_reader
    denigma::enigmaxml
    denigma::mss
    denigma::musicxml
    denigma::mnx
    denigma::svg
    denigma_input
    denigma_minizip
    pugixml
    nlohmann_json::nlohmann_json
)

target_compile_definitions(openmusx-evaluation-probe PRIVATE
    OPENMUSX_PIN_DENIGMA_SHA="d76250e70c67a70a356182837f7e22b81b4f8deb"
    OPENMUSX_PIN_MUSXDOM_SHA="cfbc896e3375dda487266a43001b9a0a2c370bde"
    OPENMUSX_PIN_FINALE_MUS_READER_SHA="f4b1a33c668ca76cb9b3bd58cbbf9f5ff3eba167"
    OPENMUSX_PIN_MNXDOM_SHA="e21521f6802d4f801bac75e5a7c2daef714bf846"
    OPENMUSX_PIN_SMUFL_MAPPING_SHA="0d40955ab3d7acf7b171026d7fc15befd6d5b830"
    OPENMUSX_PIN_MX_SHA="0d3dba28a188c3273c24d52f1b15f7b63bcca765"
    OPENMUSX_PIN_JSON_SCHEMA_VALIDATOR_SHA="c780404a84dd9ba978ba26bc58d17cb43fa7bc80"
    OPENMUSX_MUSX_TARGET_SOURCE_DIR="${_musx_target_source_dir}"
    OPENMUSX_FMR_TARGET_SOURCE_DIR="${_fmr_source_dir}"
    OPENMUSX_DENIGMA_SOURCE_DIR="${DENIGMA_SOURCE_DIR}"
    OPENMUSX_MX_SOURCE_DIR="${_mx_source_dir}"
    OPENMUSX_PUGIXML_SOURCE_DIR="${PUGIXML_SOURCE_DIR}"
)

file(WRITE "${CMAKE_CURRENT_BINARY_DIR}/cmake-target-evidence.txt"
"musx_SOURCE_DIR=${_musx_target_source_dir}
musx_LINK_LIBRARIES=${_musx_link_libs}
musx_COMPILE_DEFINITIONS=${_musx_compile_defs}
musx_INTERFACE_COMPILE_DEFINITIONS=${_musx_iface_defs}
musx_PRECOMPILE_HEADERS=${_musx_pch}
finale_mus_reader_SOURCE_DIR=${_fmr_source_dir}
finale_mus_reader_LINK_LIBRARIES=${_fmr_link_libs}
finale_mus_reader_INTERFACE_LINK_LIBRARIES=${_fmr_iface_libs}
denigma_core_LINK_LIBRARIES=${_denigma_core_link_libs}
denigma_textmetrics_LINK_LIBRARIES=${_denigma_textmetrics_link_libs}
denigma_textmetrics_COMPILE_DEFINITIONS=${_denigma_textmetrics_defs}
mx_SOURCE_DIR=${_mx_source_dir}
mx_core_LINK_LIBRARIES=${_mx_core_link_libs}
")

enable_testing()

add_test(
    NAME openmusx-probe-self-test
    COMMAND $<TARGET_FILE:openmusx-evaluation-probe> --self-test
)

add_test(
    NAME openmusx-probe-legacy-mus
    COMMAND $<TARGET_FILE:openmusx-evaluation-probe> --legacy-mus "${F2000_EMPTY_MUS_PATH}"
)

add_test(
    NAME openmusx-probe-const-barrier
    COMMAND $<TARGET_FILE:openmusx-evaluation-probe> --verify-const-barrier
        "${CMAKE_CXX_COMPILER}"
        "${MUSXDOM_SOURCE_DIR}/src"
        "${PUGIXML_SOURCE_DIR}/src"
        "${CMAKE_CURRENT_BINARY_DIR}/const-barrier-check"
)
