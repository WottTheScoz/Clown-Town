#ifndef MAP_HPP
#define MAP_HPP

#include <vector>
#include "room.hpp"

class Map 
{
public:
    void createNewMap(int row, int col);
    //void addRoom(const Room& room);

private:
    std::vector<std::vector<Room>> map;
};

#endif