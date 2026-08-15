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
