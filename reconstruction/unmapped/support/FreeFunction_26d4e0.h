// Source exposure: mixed (FNV sibling; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and layout as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSEffectShaderData, BSEffectShaderData::baseTexture, BSEffectShaderData::paletteTexture, BSEffectShaderData::blockOutTexture: CRASHLOGGER_PDB(59818@2026.10.24); identified by size 0x88, count at 0 and the three owned pointers at 0x10
// Function26d4e0, BSEffectShaderData::refCount, BSEffectShaderData::unk04, BSEffectShaderData::unk28, a_property, a_data, held: GUESS(low)
// BSEffectShaderData::IncRef, BSEffectShaderData::DecRef: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 (similar body: NiPointer::~NiPointer)
// NiPointer::~NiPointer: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../bsshader/BSShaderProperty_14e7590.h"
#include "../../gamebryo/nimain/NiPointer.h"

// The shared settings of an effect shader; only the count and the owned textures are modelled.
class BSEffectShaderData
{
public:
    // Takes one reference.
    void IncRef()
    {
        // Counts are updated atomically across engine threads.
        _InterlockedIncrement(&refCount);
    }

    // Gives one reference back and returns the count that is left.
    long DecRef()
    {
        // Counts are updated atomically across engine threads.
        return _InterlockedDecrement(&refCount);
    }

    // volatile: changed only through the interlocked intrinsics
    volatile long refCount;                   // 00
    std::uint8_t unk04[0x0C];                 // 04
    NiPointer<NiRefObject> baseTexture;       // 10
    NiPointer<NiRefObject> paletteTexture;    // 18
    NiPointer<NiRefObject> blockOutTexture;   // 20
    std::uint8_t unk28[0x60];                 // 28
};
static_assert(sizeof(BSEffectShaderData) == 0x88, "BSEffectShaderData size");

// Gives a shader property a new effect shader data block and marks its render pass state as stale.
void Function26d4e0(BSShaderProperty* a_property, BSEffectShaderData* a_data);  // compared: 0x26d4e0
