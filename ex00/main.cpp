#include "Entity.hpp"

#include <iostream>
#include <vector>

int main(){
    std::vector<Entity> entities;
    entities.reserve(4);
    entities.push_back(Entity{7, "orc", 30});
    entities.push_back(Entity{2, "bat", 8});
    entities.push_back(Entity{42, "boss", 300});
    entities.push_back(Entity{13, "rat", 4});

        std::cout << "-- roster --\n";
    for (const auto& e : entities){
        std::cout << std::to_string(e.id) + " " + e.name + " (hp " + std::to_string(e.hp) + ")\n";
    }

    for (auto it = entities.begin();it !=entities.end();){
        if ((*it).hp<= 5){
            it = entities.erase(it);
        }
        else{
            it++;
        }
    }



    std::cout << "-- survivors --\n";
    for (const auto& e : entities){
        std::cout << std::to_string(e.id) + " " + e.name + " (hp " + std::to_string(e.hp) + ")\n";
    }

}