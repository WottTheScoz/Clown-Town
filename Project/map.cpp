#include <iostream>
#include <vector>
#include "map.hpp"
using namespace std;

// Creates a new matrix made of empty rooms; this acts as a map.
void Map::createNewMap(int row, int col)
{
    Room nullRoom("");
    vector<vector<Room>> newMap(row, vector<Room>(col, nullRoom));
    Map::map = newMap;
}