#include "GameFactory/systems/ConsoleRenderSystem.h"
#include "GameFactory/world/EntityPrototype.h"

#include <iostream>
#include <vector>
#include <string>

#ifdef _WIN32
#include <windows.h>
#else
#include <unistd.h>
#endif

namespace GameFactory {

    static void clearConsole()
    {
#ifdef _WIN32
        system("cls");
#else
        system("clear");
#endif
    }

    ConsoleRenderSystem::ConsoleRenderSystem(World& world)
        : m_world(world)
    {
    }

    void ConsoleRenderSystem::init()
    {
        std::cout << "ConsoleRenderSystem started\n";
    }

    void ConsoleRenderSystem::fixedUpdate()
    {
        ++m_tick;

        if (m_tick % 5 != 0)
            return;

        clearConsole();

        const int width = m_world.getGrid().getWidth();
        const int height = m_world.getGrid().getHeight();

        std::vector<std::string> buffer(
            height,
            std::string(width, '.')
        );

        for (const auto& entity : m_world.getEntities())
        {
            if (!entity.prototype)
                continue;

            if (entity.x >= 0 && entity.x < width &&
                entity.y >= 0 && entity.y < height)
            {
                buffer[entity.y][entity.x] = entity.prototype->renderChar;
            }
        }

        for (int y = 0; y < height; ++y)
        {
            std::cout << buffer[y] << '\n';
        }

        std::cout << "\nTick: " << m_tick << '\n';
    }

    void ConsoleRenderSystem::shutdown()
    {
        std::cout << "ConsoleRenderSystem shutdown\n";
    }

}
