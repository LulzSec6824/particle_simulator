#include "../header/Engine.hpp"
#include "../thirdparty/raylib/src/raylib.h"
#include <memory>

int main() {
    SetConfigFlags(FLAG_VSYNC_HINT);
    InitWindow(800, 800, "Particle Simulator");

    std::unique_ptr<Engine> e = std::make_unique<Engine>();

    while (!WindowShouldClose()) {
        PollInputEvents();
        BeginDrawing();

        if (IsMouseButtonDown(MOUSE_BUTTON_LEFT)) {
            e->updateInput(ParticleType::SAND);
        }
        if (IsMouseButtonDown(MOUSE_RIGHT_BUTTON)) {
            e->updateInput(ParticleType::STONE);
        }

        e->updateEvent();
        e->updateRender();

        ClearBackground(BLACK);
        EndDrawing();
        DrawFPS(10, 10);
    }

    CloseWindow();
    return 0;
}