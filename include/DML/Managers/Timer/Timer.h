#ifndef DML_TIMER_H
#define DML_TIMER_H

#include <chrono>
#include "DML/Global.h"

class Timer {
public:
    Timer();

    void init();
    void update();
    
    bool wait_for(std::chrono::milliseconds time);
    void restart();
    
    bool shouldUpdate() const;
    void consumeFrame();

private:
    std::chrono::steady_clock::time_point previous_time;
    std::chrono::microseconds lag{0};
    std::chrono::steady_clock::time_point wait_start;
};

#endif // DML_TIMER_H
