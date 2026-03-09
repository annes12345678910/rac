#include <raylib/raylib.h>

#include <rac/settings.hpp>
#include <rac/player.hpp>
#include <rac/blocks.hpp>

int winw;
int winh;

GenericBlock genericBlock;

Block ablock = {
    .type = &genericBlock,
};

int main() {
    InitPath();
    SetConfigFlags(FLAG_WINDOW_RESIZABLE);
    InitWindow(800, 600, "Rac");
    ablock.type->modelresource.load();
    ablock.type->textureresource.load();
    InitAudioDevice();

    while (!WindowShouldClose())
    {
        UpdateCamera(&camera, CAMERA_FIRST_PERSON);

        winw = GetScreenWidth();
        winh = GetScreenHeight();

        if (!IsKeyDown(KEY_M))
        {
            SetMousePosition(winw / 2, winh / 2);
        }

        BeginDrawing();
        ClearBackground(RAYWHITE);

        BeginMode3D(camera);

        DrawGrid(100, 1);
        ablock.draw();

        EndMode3D();

        EndDrawing();
    }
    
    CloseAudioDevice();
    CloseWindow();
    return 0;
}
