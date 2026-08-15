#include <catch2/catch_test_macros.hpp>
#include <sstream>
#include "../include/read.h"

TEST_CASE("readStreamToString function test", "[stream]") {
  
  SECTION("Reading standard ascii one line input") {
    std::stringstream input("Hello World and Hello World again!");
    std::string output = readStreamToString(input);
    
    REQUIRE(output == "Hello World and Hello World again!");
  }

  SECTION("Reading newline characters") {
    std::stringstream input("1st line\n2nd line\n3rd line\n");
    std::string output = readStreamToString(input);
    
    REQUIRE(output == "1st line\n2nd line\n3rd line\n");
  }

  SECTION("Empty input") {
    std::stringstream input("");
    std::string output = readStreamToString(input);

    REQUIRE(output.empty());
    REQUIRE(output.length() == 0);
  }
}
