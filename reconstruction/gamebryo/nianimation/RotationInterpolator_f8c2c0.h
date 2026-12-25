// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// RotationInterpolator_f8c2c0, KeyInterpolator_f63730, RotationKey_f8c2c0, RotationValue_f8c2c0, KeyData_f8c2c0, a_source, a_data, a_count, GetRotationKeys, count, keys, data, rotationKeys, rotationKeyCount, time, value, w, x, y, z, startRotation, Unk00, unk00, unk08, unk12, unk40: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct RotationValue_f8c2c0
{
    float w;  // 00
    float x;  // 04
    float y;  // 08
    float z;  // 0C
};

struct RotationKey_f8c2c0
{
    float                time;   // 00
    RotationValue_f8c2c0 value;  // 04
};

// The key frames; only the rotation keys are used here.
struct KeyData_f8c2c0
{
    std::uint8_t        unk00[0x10];       // 00
    std::uint16_t       rotationKeyCount;  // 10
    std::uint8_t        unk12[0x16];       // 12
    RotationKey_f8c2c0* rotationKeys;      // 28
};
static_assert(offsetof(KeyData_f8c2c0, rotationKeys) == 0x28, "rotation keys offset");

// The base class; it plays key frames.
class KeyInterpolator_f63730
{
public:
    explicit KeyInterpolator_f63730(KeyData_f8c2c0* a_data);  // callee at 0xf63730

    virtual void Unk00();

    // Returns the rotation keys and their count; none without key data.
    const RotationKey_f8c2c0* GetRotationKeys(std::uint32_t& a_count) const
    {
        if (data) {
            a_count = data->rotationKeyCount;
            return data->rotationKeys;
        }
        a_count = 0;
        return nullptr;
    }

    std::uint8_t    unk08[0x30];  // 08
    KeyData_f8c2c0* data;         // 38
    std::uint64_t   unk40;        // 40
};
static_assert(offsetof(KeyInterpolator_f63730, data) == 0x38, "key data offset");
static_assert(sizeof(KeyInterpolator_f63730) == 0x48, "KeyInterpolator_f63730 size");

// Also remembers the rotation of the first key.
class RotationInterpolator_f8c2c0 : public KeyInterpolator_f63730
{
public:
    explicit RotationInterpolator_f8c2c0(const KeyInterpolator_f63730* a_source);

    RotationValue_f8c2c0 startRotation;  // 48
};
static_assert(offsetof(RotationInterpolator_f8c2c0, startRotation) == 0x48, "start rotation offset");
