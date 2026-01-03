#pragma once

#include <string>

namespace GameFactory {

    enum class EntityType
    {
        Unknown = 0,
        Furnace,
        Conveyor,
        Chest
    };

    struct EntityPrototype
    {
        std::string name;    
        EntityType type;      

        bool isStatic;        
        bool canMove;         

        int width;            
        int height;

        char renderChar;     
    };

}
