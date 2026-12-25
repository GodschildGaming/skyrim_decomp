// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers; symbol-file names through the included headers; the public New Vegas sibling decompilation, the public Fallout 3 sibling decompilation through the included headers).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400f0000_8_o2.cpp:566
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400fdaf0.cpp:1
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/Sky.h:270 (name only)
// TES, Sky, Mode, Flags, sky, worldSpace, mode, flags, extLightingOverride, BGSLightingTemplate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kNone, kInterior, kSkyDomeOnly, kFull, kHideSky: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// lightingTemplate, cellFlags, kIsInteriorCell, kShowSky, kUseSkyLighting: GUESS(low) STANDIN; the community headers use these names for the same members of the full class
// ParticleObjectCache, AddTemporaryParticleObjectToCache, spModel, pspClones, pNext, pParticleCacheHead: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// SetMode: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// Clone: GUESS(low) STANDIN; the community headers use these names for the same members of the full class
// NiRefObject, NiPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in gamebryo/nimain/NiPointer.h
// MemoryManager, Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in bscore/MemoryManager.h
// AutoMemContext: SYMBOLS(fo4-pdb); declared in bscore/AutoMemContext.h
// TESObjectCELL1a3f40, TESWorldSpace1a3f40, NiAVObject1a8e70: GUESS(low) STANDIN; TESObjectCELL, TESWorldSpace and NiAVObject reduced to the members used here
// SetSkyModeForCell, SetHidden, HidesSky, IsInterior, ShowsSky, UsesSkyLighting: GUESS(low) STANDIN
// kParticleContext, kCloneCount: GUESS(low) STANDIN
// unk000, unk030, unk108, unk150, unk1C0: GUESS(low) STANDIN
#pragma once
#include <cstddef>
#include <cstdint>

#include "../bscore/AutoMemContext.h"
#include "../bscore/MemoryManager.h"
#include "../gamebryo/nimain/NiPointer.h"

class BGSLightingTemplate;

// A cell, reduced to its flag word.
class TESObjectCELL1a3f40
{
public:
    enum CellFlag : std::uint16_t
    {
        kIsInteriorCell = 1 << 0,
        kShowSky = 1 << 7,
        kUseSkyLighting = 1 << 8
    };

    bool IsInterior() const { return (cellFlags & kIsInteriorCell) != 0; }
    bool ShowsSky() const { return (cellFlags & kShowSky) != 0; }
    bool UsesSkyLighting() const { return (cellFlags & kUseSkyLighting) != 0; }

    std::uint8_t  unk000[0x40];  // 00
    std::uint16_t cellFlags;     // 40
};

// A world space, reduced to its lighting template.
class TESWorldSpace1a3f40
{
public:
    bool HidesSky() const;  // callee at 0x30dd90, reads one bit of the flags

    std::uint8_t         unk000[0x160];     // 000
    BGSLightingTemplate* lightingTemplate;  // 160
};

class Sky
{
public:
    enum Mode : std::uint32_t
    {
        kNone = 0,
        kInterior = 1,
        kSkyDomeOnly = 2,
        kFull = 3
    };

    enum Flags : std::uint32_t
    {
        kHideSky = 1 << 7
    };

    void SetMode(Mode a_mode);  // callee at 0x411660

    void SetHidden(bool a_hidden)
    {
        if (a_hidden)
        {
            flags |= kHideSky;
        }
        else
        {
            flags &= ~kHideSky;
        }
    }

    std::uint8_t         unk000[0x28];         // 000
    BGSLightingTemplate* extLightingOverride;  // 028
    std::uint8_t         unk030[0x18C];        // 030
    Mode                 mode;                 // 1BC
    std::uint8_t         unk1C0[0x1C];         // 1C0
    std::uint32_t        flags;                // 1DC
};
static_assert(offsetof(Sky, flags) == 0x1DC, "Sky flags offset");

class NiAVObject1a8e70 : public NiRefObject
{
public:
    NiAVObject1a8e70* Clone();  // callee at 0xedc850
};

class TES
{
public:
    // A particle model and the copies made of it.
    struct ParticleObjectCache
    {
        ParticleObjectCache()
        {
            spModel = nullptr;
            pspClones = nullptr;
            pNext = nullptr;
        }

        NiPointer<NiAVObject1a8e70>  spModel;    // 00
        NiPointer<NiAVObject1a8e70>* pspClones;  // 08
        ParticleObjectCache*         pNext;      // 10
    };
    static_assert(sizeof(ParticleObjectCache) == 0x18, "ParticleObjectCache size");

    void SetSkyModeForCell(const TESObjectCELL1a3f40* a_cell);
    void AddTemporaryParticleObjectToCache(NiAVObject1a8e70* a_object);

    std::uint8_t         unk000[0x100];       // 000
    Sky*                 sky;                 // 100
    std::uint8_t         unk108[0x40];        // 108
    TESWorldSpace1a3f40* worldSpace;          // 148
    std::uint8_t         unk150[0x140];       // 150
    ParticleObjectCache* pParticleCacheHead;  // 290
};
static_assert(offsetof(TES, worldSpace) == 0x148, "TES world space offset");
static_assert(offsetof(TES, pParticleCacheHead) == 0x290, "TES particle cache offset");
