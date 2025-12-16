#include "Logger.hpp"
#include "Colors.hpp"
#include <iostream>

const char *const LogLine::s_logLevels[LOGLEVEL_COUNT] = {
    "[DBUG]",
    "[INFO]",
    "[WARN]",
    "[ERRO]",
    "[CRIT]"
};

const char *const LogLine::s_logColors[LOGLEVEL_COUNT] = {
    BLU,
    GRN,
    YEL,
    RED,
    BHRED
};

LogSink::LogSink(logLevel level, std::ostream &out)
    : _out(out), _level(level) {}

LogLine::LogLine(LogSink &sink) : _sink(sink) {
_sink._out << s_logColors[_sink._level]
           << s_logLevels[_sink._level] << ": ";
}

LogLine::~LogLine() {
    _sink._out << reset << '\n';
}

Logger::Logger()
    : debugSink(DEBUG, std::cerr), infoSink(INFO, std::cout), warnSink(WARN, std::cerr),
      errSink(ERR, std::cerr), critSink(CRIT, std::cerr) {}

LogLine Logger::debug() { return LogLine(debugSink); }
LogLine Logger::info()  { return LogLine(infoSink);  }
LogLine Logger::warn()  { return LogLine(warnSink);  }
LogLine Logger::err()   { return LogLine(errSink);   }
LogLine Logger::crit()  { return LogLine(critSink);  }

Logger& Logger::instance() {
  static Logger inst;
  return inst;
}
