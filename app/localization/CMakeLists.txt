add_library(finalerev-localization
  Localization.cpp EnglishText.cpp SpanishText.cpp ItalianText.cpp)
target_include_directories(finalerev-localization PUBLIC "${CMAKE_CURRENT_SOURCE_DIR}")
if(MSVC)
  target_compile_options(finalerev-localization PRIVATE /W4 /utf-8)
else()
  target_compile_options(finalerev-localization PRIVATE -Wall -Wextra -Wpedantic)
endif()
