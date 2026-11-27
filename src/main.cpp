#include <raylib.h>
#include <raymath.h>
#include "Grid.hpp"

const int window_h = 600 ;
const int window_w = 800 ;

int main(){

    InitWindow(window_w,window_h ,"PATHFINDER" );

    SetTargetFPS(60);

    Grid Grid(16,12,50);


    Vector2 Mouse_position;

    while(!WindowShouldClose()){
        BeginDrawing();

        Mouse_position = GetMousePosition();

        int row = Mouse_position.y/50;

        int col = Mouse_position.x/50;




        ClearBackground(RAYWHITE);

        Grid.Draw();


        EndDrawing();
    }

    CloseWindow();


    return 0;
}
