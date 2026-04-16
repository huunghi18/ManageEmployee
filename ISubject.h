#pragma once

#include <vector>
#include <string>
#include "IObserver.h"

class ISubject {
protected:
    virtual void attach(IObserver* observer) = 0;
    virtual void detach(IObserver* observer) = 0;
    virtual void notify(const std::string& msg) = 0;
};
 