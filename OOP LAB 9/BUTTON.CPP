#include <raylib.h>
#include<iostream>
using namespace  std;


const int SCREEN_WIDTH = 800;  // 800 pixel wide
const int SCREEN_HEIGHT = 600; // 600 pixel height

int main() {
    InitWindow(SCREEN_WIDTH, SCREEN_HEIGHT, "TETRIS");
    SetTargetFPS(60);

    Texture2D background = LoadTexture("image.png");

   
    Rectangle playButton = { SCREEN_WIDTH / 2-40, SCREEN_HEIGHT / 2-60, 150, 50 }; // width 150 and Heigth 50  ...Where the button is on screen
    Color buttonColor = WHITE;         //  variables of type Color
    Color textColor = DARKBLUE;  

    while (!WindowShouldClose()) {
        Vector2 mouse = GetMousePosition(); // Vector2 is a struct holds a 2D point or direction with x and y coordinate
        bool isHovered = CheckCollisionPointRec(mouse, playButton);

        BeginDrawing();
        ClearBackground(RAYWHITE);

        DrawTexture(background, 0, 0, WHITE);

        DrawRectangleRec(playButton, isHovered ? LIGHTGRAY : buttonColor);   // draws a filled rectangle

      
        const char* hello = "Play Game";   // creates a string in button
        int textWidth = MeasureText(hello, 20);  // how wide (in pixels) 
        DrawText(hello, playButton.x + (playButton.width - textWidth) / 2, playButton.y + 15, 20, textColor);

        // if (isHovered && IsMouseButtonPressed(MOUSE_LEFT_BUTTON)) {
        //     DrawText("BUTTON CLICKED!", 300, 300, 30, RED);
        // }

        EndDrawing();
    }

    UnloadTexture(background);
    CloseWindow();
    return 0;
}
