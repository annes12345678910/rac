#include <raylib/raylib.h>

long playerx;
long playerz;
long playery;

int health;

Camera3D camera = {
    .fovy = 60,
    .position = {0,0,0},
    .target = {1,0,0},
    .up = {0,1,0},
    .projection = CAMERA_PERSPECTIVE
};
