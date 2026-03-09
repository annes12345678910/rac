#include <raylib/raylib.h>
#include <rac/block.hpp>

void Block::draw() {
    Model* e = &type->modelresource.model;
    e->materials[0].maps[MATERIAL_MAP_DIFFUSE].texture = type->textureresource.tex;
    DrawModel(*e, {(float)x + 0.5f,(float)y + 0.5f,(float)z + 0.5f}, 0.5, WHITE);
}
