#include "IObserver.h"
#include "Logger.h"
class Director : public IObserver {
    public:
    void update (const std::string& msg) override {
        LOG_INFO("Director rcv msg from" + msg);
    }
};