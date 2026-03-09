#include <raylib/raylib.h>

float playerx;
float playerz;
float playery;

int health;

Camera3D camera = {
    .position = {0,2,0},
    .target = {1,0,0},
    .up = {0,1,0},
    .fovy = 60,
    .projection = CAMERA_PERSPECTIVE
};