// Source exposure: mixed (community headers; the image's run-time type information; community declarations through the included shared headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESNPC_3bf230: STANDIN EXE_RTTI; the merged TESNPC does not declare this setter or the inline constructor of the face data
// FaceData_3bf230: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the merged FaceData has no constructor
// morphs, parts, faceData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SetFaceMorph, GetOwnFaceData, g_defaultFaceData, kNumMorphs, kNumParts, kDefaultMorph, kDefaultPart, unk000, a_index, a_value: GUESS(low)
#pragma once

#include <cfloat>
#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"

struct FaceData_3bf230
{
    static constexpr std::uint32_t kNumMorphs = 19;
    static constexpr std::uint32_t kNumParts = 4;
    static constexpr float         kDefaultMorph = FLT_MAX;
    static constexpr std::int32_t  kDefaultPart = -1;

    // Every value starts as "take the default".
    FaceData_3bf230()
    {
        for (std::uint32_t i = 0; i < kNumMorphs; ++i) {
            morphs[i] = kDefaultMorph;
        }
        for (std::uint32_t i = 0; i < kNumParts; ++i) {
            parts[i] = kDefaultPart;
        }
    }

    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    float        morphs[kNumMorphs];  // 00
    std::int32_t parts[kNumParts];    // 4C
};
static_assert(sizeof(FaceData_3bf230) == 0x5C, "FaceData_3bf230 size");

// The values that every NPC without face data of its own shares.
extern FaceData_3bf230 g_defaultFaceData;  // 0x209c9d0

class TESNPC_3bf230
{
public:
    void SetFaceMorph(std::int32_t a_index, float a_value);  // compared: 0x3bf230

    // Replaces the shared default values by data of this NPC's own before the first change.
    FaceData_3bf230* GetOwnFaceData()
    {
        if (faceData == &g_defaultFaceData) {
            faceData = new FaceData_3bf230;
        }
        return faceData;
    }

    std::uint8_t     unk000[0x258];  // 000
    FaceData_3bf230* faceData;       // 258
};
static_assert(offsetof(TESNPC_3bf230, faceData) == 0x258, "TESNPC_3bf230::faceData offset");
