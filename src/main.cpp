#include "../header/Engine.hpp"
#include "../thirdparty/raylib/src/raylib.h"

int main() {
    SetConfigFlags(FLAG_VSYNC_HINT);
    InitWindow(800, 800, "Particle Simulator");

    while (!WindowShouldClose()) {
        BeginDrawing();
        ClearBackground(BLACK);
        EndDrawing();
        DrawFPS(10, 10);
    }

    CloseWindow();
    return 0;
}