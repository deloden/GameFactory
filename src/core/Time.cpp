#include "GameFactory/core/Time.h"
#include <chrono>

namespace GameFactory
{
    double Time::s_deltaTime = 0.0;
    double Time::s_fixedDeltaTime = 1.0 / 60.0;

    static std::chrono::high_resolution_clock::time_point s_lastTime;

    void Time::init()
    {
        s_lastTime = std::chrono::high_resolution_clock::now();
    }

    void Time::update()
    {
        auto now = std::chrono::high_resolution_clock::now();
        std::chrono::duration<double> diff = now - s_lastTime;
        s_lastTime = now;

        s_deltaTime = diff.count();
    }

    double Time::deltaTime()
    {
        return s_deltaTime;
    }

    double Time::fixedDeltaTime()
    {
        return s_fixedDeltaTime;
    }
}