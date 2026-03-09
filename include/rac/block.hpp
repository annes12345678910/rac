#include <raylib/raylib.h>
#include <rac/resource.hpp>

struct BlockType {
    ModelResource modelresource;
    TextureResource textureresource;
    BoundingBox box;
};

struct Block
{
    BlockType* type;
    int x = 0;
    int y = 0;
    int z = 0;
    void draw();
};
