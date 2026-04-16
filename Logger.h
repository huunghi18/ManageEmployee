#ifndef LOGGER_H
#define LOGGER_H

#include <iostream>
#include <fstream>
#include <string>
#include <ctime>
#include <mutex>

#define LOG_INFO(msg)       Logger::Instance().log(__func__,LOGLEVEL::INFO, msg)
#define LOG_DEBUG(msg)      Logger::Instance().log(__func__,LOGLEVEL::DEBUG, msg)
#define LOG_ERROR(msg)      Logger::Instance().log(__func__,LOGLEVEL::ERROR, msg)

enum class LOGLEVEL {
    DEBUG = 0,
    INFO = 1,
    ERROR = 2
};
class Logger {

private:
    std::mutex m_mutex;
    LOGLEVEL m_minLevel;
    std::ofstream  m_file;

    Logger() {
        m_minLevel = LOGLEVEL::DEBUG;
        m_file.open("log.txt",std::ios::app);
    };
    ~Logger() {
    if(m_file.is_open()) {
        m_file.close();
    }
}
std::string getTimeStamp()
{
    time_t timestamp;
    time(&timestamp);
    char buf[32];
    strftime(buf, sizeof(buf), "%Y-%m-%d %H:%M:%S", localtime(&timestamp));
    return std::string(buf);
}

public:
    Logger(const Logger&) = delete;
    Logger& operator=(const Logger&) = delete;

    static Logger& Instance() {
        static Logger instance;
        return instance;
    }

    void setLogLevel(LOGLEVEL level) {
        m_minLevel = level;
    }

    void log(const std::string &funcName, LOGLEVEL level, const std::string &msg)
    {
        if (level >= m_minLevel)
        {
            std::string prefix = "";
            switch (level)
            {
            case LOGLEVEL::DEBUG:
                prefix = "[DEBUG]";
                break;
            case LOGLEVEL::INFO:
                prefix = "[INFO]";
                break;
            case LOGLEVEL::ERROR:
                prefix = "[ERROR]";
                break;
            default:
                break;
            }
            std::lock_guard<std::mutex> lock(m_mutex);
            std::cout << getTimeStamp() << prefix << "[" << funcName << "] " << msg << std::endl;

            if (m_file.is_open())
            {
                try {
                    m_file << getTimeStamp() << prefix << "[" << funcName << "] " << msg << std::endl;
                }
                catch(const std::exception& e) {
                    std::cerr << "Cannot log to File: " << e.what() << std::endl;
                }
            }
        }
    }
};

#endif //LOGGER_H