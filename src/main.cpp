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

#include <iostream>
#include <fstream>
#include <string>
#include "../include/read.h"

int main(int argc, char* argv[]) {
  // Read File
  if (argc < 2) {
    std::cerr << "Usage: " << argv[0] << " <filename\n";
    return 1;
  }
  
  std::ifstream file(argv[1]);
  
  if (!file.is_open()) {
    std::cerr << "Error: Could not open file '" << argv[1] << "'\n";
    return 1;
  }

  std::string file_contents = readStreamToString(file);
  
  std::cout << file_contents;
  return 0;
}
