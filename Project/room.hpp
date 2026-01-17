// .hpp files are interfaces. 
// Always declare structs/classes here, 
// then define them in .cpp files.

#ifndef HOUSE_HPP
#define HOUSE_HPP

#include <string>
#include "json.hpp"
using json = nlohmann::json;

class Room
{
public:
    Room(std::string name);

    NLOHMANN_DEFINE_TYPE_INTRUSIVE(Room, name)
private:
    std::string name;
};

#endif