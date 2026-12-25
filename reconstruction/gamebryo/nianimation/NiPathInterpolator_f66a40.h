// Source exposure: mixed (community declarations; the pinned image listing; sibling-build symbol names from fo4-pdb).
// Code origin: from the pinned image listing; the stand-ins and GetTotalLength follow the merged NiPathInterpolator_f656c0.h and .cpp; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: GetTotalLength, after gamebryo/nianimation/NiPathInterpolator_f656c0.cpp
// NiPathInterpolator, NiKeyBasedInterpolator, NiInterpolator, NiObject, NiRefObject: EXE_RTTI
// NiRefObject, NiObject, NiPointer, _refCount: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// partialLength, totalLength, pathData, percentData, flags, lastPathIdx, lastPctIdx, maxBankAngle, smoothing, followAxis, maxCurvature: SYMBOLS(fo4-pdb)
// NiPosData, NiFloatData, keyCount, GetTotalLength, Functionf66a40, kCVDataNeedsUpdate, count, index, segment, a_from, a_to, a_step, a_block, a_bytes, Functionf66bf0, Functioneaca30, Functioneac790, unk10, unk14, unk1A, unk24, unk4E, unk54, unk0C, unk18, unk20: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class NiRefObject
{
public:
    virtual ~NiRefObject();
    virtual void DeleteThis();

    std::uint32_t _refCount;  // 08
    std::uint32_t unk0C;      // 0C
};

class NiObject : public NiRefObject
{
};

// Smart pointer member; only its stored pointer is read here.
template <class T>
class NiPointer
{
public:
    T* _ptr;
};

// Position key data; only the key count is read here.
class NiPosData : public NiObject
{
public:
    std::uint32_t keyCount;   // 10
    std::uint32_t unk14;      // 14
    std::uint8_t  unk18[0x8]; // 18
};
static_assert(offsetof(NiPosData, keyCount) == 0x10, "keyCount offset");

class NiFloatData : public NiObject
{
};

// Releases a block from the engine heap.
void Functioneaca30(void* a_block);
// Allocates a block of the given byte size from the engine heap.
void* Functioneac790(std::size_t a_bytes);

class NiInterpolator : public NiObject
{
public:
    std::uint8_t unk10[8];  // 10
};

class NiKeyBasedInterpolator : public NiInterpolator
{
};

class NiPathInterpolator : public NiKeyBasedInterpolator
{
public:
    // Length of the path between two key indices, at the given step.
    float Functionf66bf0(std::uint32_t a_from, std::uint32_t a_to, float a_step);

    // Builds the running path lengths when none are cached yet and returns the total length.
    float GetTotalLength();

    // Brings the stored total length up to date when its flag asks for it.
    void Functionf66a40();

    std::uint16_t          flags;          // 18
    std::uint16_t          unk1A;          // 1A
    std::uint32_t          lastPathIdx;    // 1C
    std::uint32_t          lastPctIdx;     // 20
    std::uint32_t          unk24;          // 24
    NiPointer<NiPosData>   pathData;       // 28
    NiPointer<NiFloatData> percentData;    // 30
    float*                 partialLength;  // 38
    float                  totalLength;    // 40
    float                  maxBankAngle;   // 44
    float                  smoothing;      // 48
    std::int16_t           followAxis;     // 4C
    std::uint16_t          unk4E;          // 4E
    float                  maxCurvature;   // 50
    std::uint32_t          unk54;          // 54
};
static_assert(offsetof(NiPathInterpolator, pathData) == 0x28, "pathData offset");
static_assert(offsetof(NiPathInterpolator, partialLength) == 0x38, "partialLength offset");
static_assert(offsetof(NiPathInterpolator, totalLength) == 0x40, "totalLength offset");

// The flag that marks the cached path lengths as out of date.
constexpr std::uint16_t kCVDataNeedsUpdate = 1;

// Returns the total path length, first filling the per-key running lengths when no length is cached.
inline float NiPathInterpolator::GetTotalLength()
{
    if (!(totalLength >= 0.0f)) {
        std::uint32_t count = pathData._ptr ? pathData._ptr->keyCount : 0;
        Functioneaca30(partialLength);
        partialLength = static_cast<float*>(Functioneac790(count * sizeof(float)));
        partialLength[0] = 0.0f;
        for (std::uint32_t index = 0; index < count - 1; ++index) {
            float segment = Functionf66bf0(index, index + 1, 1.0f);
            partialLength[index + 1] = partialLength[index] + segment;
        }
        totalLength = partialLength[count - 1];
    }
    return totalLength;
}
