#include "Entity.hpp"

#include <iostream>
#include <map>

int main(){
    std::map<int,Entity> roster;
    roster[7] = Entity{7, "orc", 30};
    roster[2] = Entity{2, "bat", 8};
    roster[42] = Entity{42, "boss", 300};
    roster[13] = Entity{13, "rat", 4};

//Good note: if in map, the find is empty, it will return roster.end()

    auto it = roster.find(42);
    if (it != roster.end()){
        std::cout << "id 42: " + it->second.name + '\n';
    } 
    else{
        std::cout << "id 42: (not found)\n";
    }

    auto it2 = roster.find(99);
    if (it2 != roster.end()){
        std::cout << "id 99: " + it2->second.name + '\n';
    } 
    else{
        std::cout << "id 99: (not found)\n";
    }

    std::cout << "-- entities by id --\n";
    for (const auto& [id,e]: roster){
        std::cout << std::to_string(e.id) + " " + e.name + "\n";
    }

}