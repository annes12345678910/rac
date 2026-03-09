#include <rac/block.hpp>

struct GenericBlock : BlockType
{
    GenericBlock() {
        this->modelresource.name = "model/block";
    }
};
