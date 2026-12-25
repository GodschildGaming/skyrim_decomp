// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140cc0000_0_f4.cpp:6
// Adapted bodies: Clear follows the cited sibling.
// ShaderOwner1589eb0, ReleaseShaders, unk00, shaders: GUESS(low) STANDIN
// ShaderTable1589eb0, Clear, capacity, freeCount, lastFree, sentinel, allocator, entries: GUESS(low) STANDIN; a view of the engine's scatter table
// ShaderEntry1589eb0, key, shader, next, HeldShader1589eb0: GUESS(low) STANDIN
// ShaderReleaser1589eb0, Release, a_shader, g_shaderReleaser3331f40: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct HeldShader1589eb0;

// The renderer object that owns the shaders.
class ShaderReleaser1589eb0
{
public:
    void Release(HeldShader1589eb0* a_shader);  // callee at 0x1010470
};

extern ShaderReleaser1589eb0 g_shaderReleaser3331f40;  // data at 0x3331f40

// One place of the table; it is in use when it has a next entry.
struct ShaderEntry1589eb0
{
    std::uint32_t       key;     // 00
    HeldShader1589eb0*  shader;  // 08
    ShaderEntry1589eb0* next;    // 10
};

class ShaderTable1589eb0
{
public:
    // Releases the shaders and empties every place.
    void Clear()
    {
        ShaderEntry1589eb0* entry = entries;
        if (entry)
        {
            for (std::uint32_t left = capacity; left; ++entry)
            {
                --left;
                if (entry->next)
                {
                    g_shaderReleaser3331f40.Release(entry->shader);
                    entry->next = nullptr;
                }
            }
        }
        else
        {
            capacity = 0;
        }
        freeCount = capacity;
        lastFree = capacity;
    }

private:
    std::uint32_t       unk00;      // 00
    std::uint32_t       capacity;   // 04
    std::uint32_t       freeCount;  // 08
    std::uint32_t       lastFree;   // 0C
    ShaderEntry1589eb0* sentinel;   // 10
    void*               allocator;  // 18
    ShaderEntry1589eb0* entries;    // 20
};

class ShaderOwner1589eb0
{
public:
    void ReleaseShaders();

private:
    std::uint8_t       unk00[0x28];  // 00
    ShaderTable1589eb0 shaders;      // 28
};
