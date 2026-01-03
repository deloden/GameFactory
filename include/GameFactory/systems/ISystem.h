#pragma once

namespace GameFactory {

    class ISystem
    {
    public:
        virtual ~ISystem() = default;
        virtual void init() = 0;
        virtual void fixedUpdate() = 0;
        virtual void shutdown() = 0;
    };

}