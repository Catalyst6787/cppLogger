#ifndef LOGGER_HPP
#define LOGGER_HPP

#include "Colors.hpp"
#include <ostream>

#define LOG_LEVEL_DEBUG 0
#define LOG_LEVEL_INFO  1
#define LOG_LEVEL_WARN  2
#define LOG_LEVEL_ERR   3
#define LOG_LEVEL_CRIT  4
#define LOG_LEVEL_NONE  5

#ifndef LOG_LEVEL
  #define LOG_LEVEL LOG_LEVEL_DEBUG
#endif

enum logLevel {
  DEBUG,
  INFO,
  WARN,
  ERR,  // something is wrong but the program continues
  CRIT, // something is so wrong the program terminates
  LOGLEVEL_COUNT
};

class LogSink {
private:
  LogSink(const LogSink&);
  LogSink &operator=(const LogSink&);
public:
  std::ostream &_out;
  logLevel _level;
  
  LogSink(logLevel level, std::ostream &out);
};

class LogLine {
  LogSink &_sink;

private:
  static const char *const s_logLevels[LOGLEVEL_COUNT];
  static const char *const s_logColors[LOGLEVEL_COUNT];

  LogLine(const LogLine&);
  LogLine &operator=(const LogLine&);

public:

  LogLine(LogSink &sink);
  ~LogLine();

  template <typename T>
  LogLine &operator<<(const T &val) {
    _sink._out << val;
    return *this;
  }
};

class Logger {
private:
  Logger();
  Logger(const Logger&);
  Logger &operator=(const Logger&);

  LogSink debugSink;
  LogSink infoSink;
  LogSink warnSink;
  LogSink errSink;
  LogSink critSink;
public:
  static Logger& instance();

  LogLine debug();
  LogLine info();
  LogLine warn();
  LogLine err(); 
  LogLine crit();
};

#endif
