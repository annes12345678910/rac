#include <raylib/raylib.h>

extern const char* path;

char* ResourceNameToPath(const char* name);
void InitPath();

struct ModelResource
{
    const char* name;
    Model model;

    void load();
};

struct TextureResource
{
    const char* name;
    Texture2D tex;

    void load();
};
