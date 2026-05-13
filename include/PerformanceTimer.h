#ifndef PERFORMANCETIMER_H
#define PERFORMANCETIMER_H

#include <chrono>

class PerformanceTimer {
public:
    void start() {
        startTime_ = std::chrono::high_resolution_clock::now();
    }

    void stop() {
        endTime_ = std::chrono::high_resolution_clock::now();
    }

    double elapsedSeconds() const {
        std::chrono::duration<double> elapsed = endTime_ - startTime_;
        return std::chrono::duration<double>(endTime_ - startTime_).count();
    }

private:
    std::chrono::time_point<std::chrono::high_resolution_clock> startTime_;
    std::chrono::time_point<std::chrono::high_resolution_clock> endTime_;
};

#endif // PERFORMANCETIMER_H
