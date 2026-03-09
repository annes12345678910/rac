#include <raylib/raylib.h>
#include <rac/block.hpp>

void Block::draw() {
    DrawModel(type->modelresource.model, {(float)x,(float)y,(float)z}, 1, WHITE);
}
