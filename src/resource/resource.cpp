#include <rac/resource.hpp>

const char* path;

char* ResourceNameToPath(const char* name) {

    TraceLog(LOG_INFO, TextFormat("%s", path));
    return (char*)TextFormat("%sassets/%s", path, name);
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
