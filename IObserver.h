#pragma once
#include <string>
class IObserver {
public:
    virtual void update(const std::string& msg) = 0;
    virtual ~IObserver() = default;
};