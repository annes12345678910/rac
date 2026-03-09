#include <raylib/raylib.h>
#include <rac/resource.hpp>

struct BlockType {
    ModelResource modelresource;
    
};

struct Block
{
    BlockType* type;
    void draw();
};
