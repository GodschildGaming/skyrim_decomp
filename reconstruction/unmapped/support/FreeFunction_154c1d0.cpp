// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x154c1d0 Function154c1d0
// Adapted bodies: none.
#include "FreeFunction_154c1d0.h"

struct Vec4_154c1d0
{
    float x;
    float y;
    float z;
    float w;
};
static_assert(sizeof(Vec4_154c1d0) == 0x10, "Vec4_154c1d0 size");

// Clears a 16-byte slot in a_obj->data08 and writes the three default float components.
void Function154c1d0(Obj154c1d0* a_obj)
{
    const std::uint8_t offset = g_table154c1d0->offset54;
    void* const raw = a_obj->data08 + offset;
    std::uint64_t* const words = static_cast<std::uint64_t*>(raw);
    words[0] = 0u;
    words[1] = 0u;
    Vec4_154c1d0* const vec = static_cast<Vec4_154c1d0*>(raw);
    vec->x = g_defX154c1d0;
    vec->y = g_defY154c1d0;
    vec->z = g_defZ154c1d0;
}
