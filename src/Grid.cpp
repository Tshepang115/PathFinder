#include "Grid.h"
#include <raylib.h>

Grid::Grid(int w ,int h , int t){

    this->Grid_height = h;
    this->Grid_width = w ;
    this->Line_thickness = t;

}


void Grid::Draw(){

    for(int x = 0  ; x < Grid_width ; ++x){

        for(int y = 0 ; y < Grid_height ; ++y){

            DrawRectangleLines(x*Line_thickness,y*Line_thickness ,Line_thickness ,Line_thickness ,BLACK );

        }

    }

}
