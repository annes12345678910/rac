#include <raylib/raylib.h>

#include <rac/settings.hpp>
#include <rac/player.hpp>

int winw;
int winh;

int main() {
    SetConfigFlags(FLAG_WINDOW_RESIZABLE);
    InitWindow(800, 600, "Rac");
    InitAudioDevice();

    while (!WindowShouldClose())
    {
        UpdateCamera(&camera, CAMERA_FIRST_PERSON);

        winw = GetScreenWidth();
        winh = GetScreenHeight();

        SetMousePosition(winw / 2, winh / 2);

        BeginDrawing();
        ClearBackground(RAYWHITE);

        BeginMode3D(camera);

        DrawGrid(100, 1);

        EndMode3D();

        EndDrawing();
    }
    
    CloseAudioDevice();
    CloseWindow();
    return 0;
}
