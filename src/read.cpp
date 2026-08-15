#include "../include/read.h"
#include <sstream>

std::string readStreamToString(std::istream& input){
  std::ostringstream buf;
  buf << input.rdbuf();
  return buf.str();
}
