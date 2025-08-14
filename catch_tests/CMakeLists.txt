find_package(Catch2 3 REQUIRED)

include_directories(${TEST_SOURCE_DIRECTORY}/src)

add_executable(catch_tests_run basic_test.cpp)
target_link_libraries(catch_tests_run scfrw Catch2::Catch2WithMain)

include(Catch)
catch_discover_tests(catch_tests_run)