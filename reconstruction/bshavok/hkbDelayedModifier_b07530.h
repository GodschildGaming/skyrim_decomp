// Source exposure: binary-analysis (the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbModifierWrapper, hkbDelayedModifier: EXE_RTTI
// unk08, unk58, unk5C, unk60, unk64: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

// The base; only what this constructor needs is declared.
class hkbModifierWrapper
{
public:
    hkbModifierWrapper(const hkbModifierWrapper& a_rhs);  // callee at 0xb07380
    virtual ~hkbModifierWrapper();

    std::uint8_t unk08[0x50];  // 08
};

class hkbDelayedModifier : public hkbModifierWrapper
{
public:
    hkbDelayedModifier(const hkbDelayedModifier& a_rhs);
    ~hkbDelayedModifier() override;

    std::uint32_t unk58;  // 58
    std::uint32_t unk5C;  // 5C
    std::uint32_t unk60;  // 60
    std::uint8_t  unk64;  // 64
};
