cmake_minimum_required(VERSION 3.28)
project(scfrw VERSION 1.0.0 DESCRIPTION "Simple Config File Read & Write Library")
include(GNUInstallDirs)
set(CMAKE_CXX_STANDARD 20)

add_subdirectory(src)
add_subdirectory(catch_tests)

enable_testing()


#set(SOURCE_FILES
#    src/scfrw.cpp
#    catch_tests/basic_test.cpp
#)
#
#set(HEADER_FILES
#    src/scfrw.h
#)
#
#add_library(scfrw SHARED ${HEADER_FILES} ${SOURCE_FILES})