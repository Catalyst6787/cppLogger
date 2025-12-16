#include "Logger.hpp"
#include "Strip.hpp"
#include <iostream>

int main() {
  int percent = 12;
  LOG_DEBUG << "Server started";
  LOG_INFO << "info";
  LOG_WARN << "Disk almost full: " << percent;
  LOG_ERR << "this is an error " << 12 << 'a' << " ok!!"; 
  LOG_CRIT << "CRITICAL ERROR SOS!!!!";
}
