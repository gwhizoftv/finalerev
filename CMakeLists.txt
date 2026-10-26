cmake_minimum_required(VERSION 3.25)

if(CMAKE_SOURCE_DIR STREQUAL CMAKE_BINARY_DIR)
  message(FATAL_ERROR "Use an out-of-source build: cmake --preset debug")
endif()

project(FinaleRev LANGUAGES CXX OBJC OBJCXX)

if(NOT CMAKE_SYSTEM_NAME STREQUAL "Darwin")
  message(FATAL_ERROR "This workspace currently requires macOS and Apple's SDK.")
endif()

include(CTest)

# Bootstrap verification only. Generate its tiny sources in the build directory
# so the application source tree and targets can be designed through coord.
if(BUILD_TESTING)
  find_library(FOUNDATION_FRAMEWORK Foundation REQUIRED)
  set(probe_dir "${CMAKE_CURRENT_BINARY_DIR}/toolchain-check")
  file(MAKE_DIRECTORY "${probe_dir}")
  file(WRITE "${probe_dir}/core.cpp" [[
#include <vector>
int native_value() {
    const std::vector<int> values{20, 22};
    return values[0] + values[1];
}
]])
  file(WRITE "${probe_dir}/foundation.m" [[
#import <Foundation/Foundation.h>
NSNumber *native_number(int value) { return @(value); }
]])
  file(WRITE "${probe_dir}/bridge.mm" [[
#import <Foundation/Foundation.h>
int native_value();
extern "C" NSNumber *native_number(int value);
int main() {
    @autoreleasepool {
        return [native_number(native_value()) intValue] == 42 ? 0 : 1;
    }
}
]])
  add_executable(finalerev-toolchain-check
    "${probe_dir}/core.cpp" "${probe_dir}/foundation.m" "${probe_dir}/bridge.mm")
  # C++17 matches existing extracted-header checks, not a future app decision.
  set_target_properties(finalerev-toolchain-check PROPERTIES
    CXX_STANDARD 17 CXX_STANDARD_REQUIRED YES CXX_EXTENSIONS NO
    OBJCXX_STANDARD 17 OBJCXX_STANDARD_REQUIRED YES OBJCXX_EXTENSIONS NO)
  target_compile_options(finalerev-toolchain-check PRIVATE -Wall -Wextra -Werror
    "$<$<COMPILE_LANGUAGE:OBJC,OBJCXX>:-fobjc-arc>")
  target_link_libraries(finalerev-toolchain-check PRIVATE "${FOUNDATION_FRAMEWORK}")
  add_test(NAME native-toolchain COMMAND finalerev-toolchain-check)
endif()
