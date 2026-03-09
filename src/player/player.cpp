#include <raylib/raylib.h>

long playerx;
long playerz;
long playery;

int health;

Camera3D camera = {
    .position = {0,1,0},
    .target = {1,0,0},
    .up = {0,1,0},
    .fovy = 60,
    .projection = CAMERA_PERSPECTIVE
};