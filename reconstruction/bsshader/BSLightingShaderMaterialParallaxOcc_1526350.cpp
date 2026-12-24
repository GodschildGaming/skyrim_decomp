// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1526350 BSLightingShaderMaterialParallaxOcc_1526350::ComputeCRC32
// CI hash: 0x1526350 ?ComputeCRC32@BSLightingShaderMaterialParallaxOcc_1526350@@QEAAII@Z
// Adapted bodies: none.
#include "BSLightingShaderMaterialParallaxOcc_1526350.h"

// Hashes the texture's name, the two values and the base class's hash together.
std::uint32_t BSLightingShaderMaterialParallaxOcc_1526350::ComputeCRC32(std::uint32_t a_seed)
{
    HashedFields1526350 fields;
    if (texture) {
        HashName1526350(&fields.textureHash, texture->GetName(3), 0);
    } else {
        fields.textureHash = 0;
    }
    fields.first = first;
    fields.second = second;
    fields.baseHash = ComputeBaseCRC32(a_seed);

    std::uint32_t hash;
    HashBytes1526350(&hash, &fields, sizeof(fields));
    return hash;
}
