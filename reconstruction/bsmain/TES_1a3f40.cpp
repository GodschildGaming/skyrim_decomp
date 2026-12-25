// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers; symbol-file names through the included headers; the public New Vegas sibling decompilation, the public Fallout 3 sibling decompilation through the included headers).
// Code origin: adapted from the cited sibling bodies and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400f0000_8_o2.cpp:566
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400fdaf0.cpp:1
// 0x1a3f40 TES::SetSkyModeForCell
// CI hash: 0x1a3f40 ?SetSkyModeForCell@TES@@QEAAXPEBVTESObjectCELL1a3f40@@@Z
// 0x1a8e70 TES::AddTemporaryParticleObjectToCache
// CI hash: 0x1a8e70 ?AddTemporaryParticleObjectToCache@TES@@QEAAXPEAVNiAVObject1a8e70@@@Z
// Adapted bodies: SetSkyModeForCell, AddTemporaryParticleObjectToCache and ParticleObjectCache follow the cited functions of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
// Adapted bodies: operatornew (operator new) is treated as adapted; the sibling sources cited in this header have a body of the same shape.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400872f0.cpp:10
#include "TES_1a3f40.h"
namespace
{
// Memory context of the cached particle objects.
constexpr std::uint32_t kParticleContext = 0x5F;

// The model itself and two copies.
constexpr int kCloneCount = 3;
}

// The game's heap operators: both take their memory from the process allocator.
inline void* operator new(std::size_t a_size)
{
    return MemoryManager::Instance().Allocate(a_size, 0, false);
}

// The same for arrays.
inline void* operator new[](std::size_t a_size)
{
    return MemoryManager::Instance().Allocate(a_size, 0, false);
}

// Picks the sky mode of an interior cell from its flags and that of an exterior from the world space, and applies it.
void TES::SetSkyModeForCell(const TESObjectCELL1a3f40* a_cell)
{
    if (sky->mode == Sky::kNone)
    {
        return;
    }
    Sky::Mode mode = Sky::kFull;
    if (a_cell && a_cell->IsInterior())
    {
        if (!a_cell->ShowsSky())
        {
            mode = Sky::kInterior;
        }
        else if (!a_cell->UsesSkyLighting())
        {
            mode = Sky::kSkyDomeOnly;
        }
    }
    bool hidden = false;
    BGSLightingTemplate* lighting = nullptr;
    if (mode == Sky::kFull && worldSpace)
    {
        hidden = worldSpace->HidesSky();
        lighting = worldSpace->lightingTemplate;
        if (lighting)
        {
            // A world space with its own lighting is lit like an interior.
            mode = hidden ? Sky::kInterior : Sky::kSkyDomeOnly;
        }
    }
    sky->SetHidden(hidden);
    sky->extLightingOverride = lighting;
    sky->SetMode(mode);
}

// Puts a particle model and two copies of it into the cache unless it is there already.
void TES::AddTemporaryParticleObjectToCache(NiAVObject1a8e70* a_object)
{
    if (!a_object)
    {
        return;
    }

    AutoMemContext context(kParticleContext);
    for (ParticleObjectCache* cache = pParticleCacheHead; cache; cache = cache->pNext)
    {
        if (cache->spModel == a_object)
        {
            return;
        }
    }

    ParticleObjectCache* cache = new ParticleObjectCache;
    cache->spModel = a_object;
    cache->pNext = pParticleCacheHead;
    pParticleCacheHead = cache;

    cache->pspClones = new NiPointer<NiAVObject1a8e70>[kCloneCount];
    cache->pspClones[0] = a_object;
    for (int i = 1; i < kCloneCount; ++i)
    {
        cache->pspClones[i] = a_object->Clone();
    }
}
