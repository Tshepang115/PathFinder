#pragma once
#include <vector>

class Grid{

private:
    int Grid_width ;

    int Grid_height;

    int Line_thickness;

    std::vector<std::vector<int>> Grid_occupied;


public:

    Grid(int w ,int h , int t);

    void Draw();

    void Initialise_Grid();




};
