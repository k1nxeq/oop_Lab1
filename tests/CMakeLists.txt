add_executable(tests test.cpp)

target_link_libraries(tests gtest_main largest_divisible)

include(GoogleTest)
gtest_discover_tests(tests)