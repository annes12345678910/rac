#include <raylib/raylib.h>
#include <rac/resource.hpp>

struct BlockType {
    ModelResource modelresource;
    BoundingBox box;
};

struct Block
{
    BlockType* type;
    int x;
    int y;
    int z;
    void draw();
};
