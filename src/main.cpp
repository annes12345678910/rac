#include <raylib/raylib.h>

#include <rac/settings.hpp>

int main() {
    SetConfigFlags(FLAG_WINDOW_RESIZABLE);
    InitWindow(800, 600, "Rac");
    InitAudioDevice();

    while (!WindowShouldClose())
    {
        BeginDrawing();
        ClearBackground(RAYWHITE);
        EndDrawing();
    }
    
    CloseAudioDevice();
    CloseWindow();
    return 0;
}