// Source exposure: mixed (community declarations; the pinned image listing; sibling-build symbol names from fo4-pdb).
// Code origin: from the pinned image listing; the controller layout and GetTotalLength follow the merged NiPathController_f83060.h and .cpp; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: GetTotalLength, after gamebryo/nianimation/NiPathController_f83060.cpp
// NiPathController, NiTimeController: EXE_RTTI
// NiRefObject, NiObject, NiPointer, NiPosData, NiFloatData, keyCount, kCVDataNeedsUpdate, Functioneaca30, Functioneac790: from NiPathInterpolator_f66a40.h, labelled there
// partialLength, totalLength, pathData, percentData, flags, lastPathIdx, lastPctIdx, maxBankAngle, smoothing, followAxis, maxCurvature: SYMBOLS(fo4-pdb)
// GetTotalLength, Functionf841c0, Functionf84370, count, index, segment, a_from, a_to, a_step, unk10, unk4A, unk054, unk7E, unk84: GUESS(low)
#pragma once

#include "NiPathInterpolator_f66a40.h"

class NiTimeController : public NiObject
{
public:
    std::uint8_t unk10[0x38];  // 10
};

class NiPathController : public NiTimeController
{
public:
    // Length of the path between two key indices, at the given step.
    float Functionf84370(std::uint32_t a_from, std::uint32_t a_to, float a_step);

    // Builds the running path lengths when none are cached yet and returns the total length.
    float GetTotalLength();

    // Brings the stored total length up to date when its flag asks for it.
    void Functionf841c0();

    std::uint16_t          flags;          // 48
    std::uint16_t          unk4A;          // 4A
    std::uint32_t          lastPathIdx;    // 4C
    std::uint32_t          lastPctIdx;     // 50
    std::uint32_t          unk054;         // 54
    NiPointer<NiPosData>   pathData;       // 58
    NiPointer<NiFloatData> percentData;    // 60
    float*                 partialLength;  // 68
    float                  totalLength;    // 70
    float                  maxBankAngle;   // 74
    float                  smoothing;      // 78
    std::int16_t           followAxis;     // 7C
    std::uint16_t          unk7E;          // 7E
    float                  maxCurvature;   // 80
    std::uint32_t          unk84;          // 84
};
static_assert(offsetof(NiPathController, pathData) == 0x58, "pathData offset");
static_assert(offsetof(NiPathController, partialLength) == 0x68, "partialLength offset");
static_assert(offsetof(NiPathController, totalLength) == 0x70, "totalLength offset");

// Returns the total path length, first filling the per-key running lengths when no length is cached.
inline float NiPathController::GetTotalLength()
{
    if (!(totalLength >= 0.0f)) {
        std::uint32_t count = pathData._ptr ? pathData._ptr->keyCount : 0;
        Functioneaca30(partialLength);
        partialLength = static_cast<float*>(Functioneac790(count * sizeof(float)));
        partialLength[0] = 0.0f;
        for (std::uint32_t index = 0; index < count - 1; ++index) {
            float segment = Functionf84370(index, index + 1, 1.0f);
            partialLength[index + 1] = partialLength[index] + segment;
        }
        totalLength = partialLength[count - 1];
    }
    return totalLength;
}
