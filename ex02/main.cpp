#include <iostream>
#include <set>

int main(){
    std::set<int> spawn;

    spawn.insert(7);
    spawn.insert(2);
    spawn.insert(7);
    spawn.insert(42);
    spawn.insert(13);
    spawn.insert(2);
    spawn.insert(42);

    std::cout << "-- spawned (unique,sorted) -- \n";

    int count = 0;
    for (const auto& id :spawn){
        std::cout <<std::to_string(id) + '\n';
        count ++;
    }
    std::cout << "count: " + std::to_string(count) + '\n';

    std::string result =  spawn.count(42) ? "yes" :  "no";


    std::cout << "is 42 spawned? " + result + '\n';

    std::string result2 =  spawn.count(99) ? "yes" :  "no";


    std::cout << "is 99 spawned? " + result2 + '\n';


}