#include <rac/resource.hpp>

const char* path;

char* ResourceNameToPath(const char* name) {
    char* e[] = {
        (char*)path,
        (char*)name
    };

    return TextJoin(e, 2, "");
}

void InitPath() {
    path = GetApplicationDirectory();
}

void ModelResource::load() {
    model = LoadModel(ResourceNameToPath(name));
}

void TextureResource::load() {
    tex = LoadTexture(ResourceNameToPath(name));
}
