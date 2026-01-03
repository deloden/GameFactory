#pragma once

namespace GameFactory
{
    class Time
    {
    public:
        static void init();
        static void update();

        static double deltaTime();
        static double fixedDeltaTime();

    private:
        static double s_deltaTime;
        static double s_fixedDeltaTime;
    };
}