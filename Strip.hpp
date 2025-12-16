#ifndef STRIP_HPP
#define STRIP_HPP

// #include "Logger.hpp"

#define LOG_LEVEL_DEBUG 0
#define LOG_LEVEL_INFO  1
#define LOG_LEVEL_WARN  2
#define LOG_LEVEL_ERR   3
#define LOG_LEVEL_CRIT  4

#ifndef LOG_LEVEL
  #define LOG_LEVEL LOG_LEVEL_DEBUG
#endif

#define LOG(level) (Logger::instance().level())

#define LOG_LEVEL_ENABLED(level) ((level) >= LOG_LEVEL)

#if LOG_LEVEL_ENABLED(LOG_LEVEL_DEBUG)
  #define LOG_DEBUG LOG(debug)
#else
  #define LOG_DEBUG if (true) {} else LOG(debug)
#endif

#if LOG_LEVEL_ENABLED(LOG_LEVEL_INFO)
  #define LOG_INFO LOG(info)
#else
  #define LOG_INFO if (true) {} else LOG(info)
#endif

#if LOG_LEVEL_ENABLED(LOG_LEVEL_WARN)
  #define LOG_WARN LOG(warn)
#else
  #define LOG_WARN if (true) {} else LOG(warn)
#endif

#if LOG_LEVEL_ENABLED(LOG_LEVEL_ERR)
  #define LOG_ERR LOG(err)
#else
  #define LOG_ERR if (true) {} else LOG(err)
#endif

#if LOG_LEVEL_ENABLED(LOG_LEVEL_CRIT)
  #define LOG_CRIT LOG(crit)
#else
  #define LOG_CRIT if (true) {} else LOG(crit)
#endif

#endif
