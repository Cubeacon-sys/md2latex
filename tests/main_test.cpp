// Copyright (C) 2026 Cubeacon

// This program is free software; you can redistribute it and/or modify
// it under the terms of the GNU General Public License as published by
// the Free Software Foundation; either version 2 of the License, or
// (at your option) any later version.

// This program is distributed in the hope that it will be useful,
// but WITHOUT ANY WARRANTY; without even the implied warranty of
// MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE. See the
// GNU General Public License for more details.

// You should have received a copy of the GNU General Public License
// along with this program; if not, write to the Free Software
// Foundation, Inc., 51 Franklin Street, Fifth Floor, Boston, MA 02110-1301 USA.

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
