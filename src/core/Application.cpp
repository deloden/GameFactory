#include <iostream>

#include "GameFactory/core/Application.h"
#include "GameFactory/core/Time.h"
#include "GameFactory/simulation/SimulationBuilder.h"

namespace GameFactory
{
    Application::Application()
        : m_isRunning(true)
        , m_timeAccumulator(0.0)
    {
    }

    void Application::run()
    {
        init();

        while (m_isRunning)
        {
            Time::update();
            m_timeAccumulator += Time::deltaTime();

            while (m_timeAccumulator >= Time::fixedDeltaTime())
            {
                fixedUpdate();
                m_timeAccumulator -= Time::fixedDeltaTime();
            }
        }

        shutdown();
    }

    void Application::init()
    {
        std::cout << "Init\n";
        Time::init();
        SimulationBuilder::build(m_simulation);
        m_simulation.init();
    }

    void Application::fixedUpdate()
    {
        m_simulation.fixedUpdate();
    }

    void Application::shutdown()
    {
        m_simulation.shutdown();
        std::cout << "Shutdown\n";
    }
}