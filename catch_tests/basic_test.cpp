//
// Created by mrfibunacci on 30.07.25.
//
#include <iostream>
#include <catch2/catch_test_macros.hpp>

#include "../src/scfrw.h"


TEST_CASE("False path throws exception", "[scfrw_read]") {
    REQUIRE_THROWS(scfrw_read("wrong/path", "key"));
}

TEST_CASE("correct path does not throw exception", "[scfrw_read]") {
    scfrw_read("../catch_tests/example_configs/toml_config.toml", "key");
}
