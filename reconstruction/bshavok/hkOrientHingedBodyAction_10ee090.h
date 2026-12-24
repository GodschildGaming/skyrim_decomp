// Source exposure: mixed (the pinned image listing and its run-time type information; through hkVector4_b06940.h, CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpUnaryAction, hkOrientHingedBodyAction: EXE_RTTI
// unk08, unk40, unk50, unk60, unk70, unk74, unk78, unk7C: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkVector4_b06940.h"

// The base; only what this constructor needs is declared.
class hkpUnaryAction
{
public:
    hkpUnaryAction(void* a_arg1, void* a_arg2);  // callee at 0xb500c0
    virtual ~hkpUnaryAction();

    std::uint8_t unk08[0x30];  // 08
};

class hkOrientHingedBodyAction : public hkpUnaryAction
{
public:
    hkOrientHingedBodyAction(void* a_arg1, const hkVector4& a_arg2, const hkVector4& a_arg3, float a_arg4, float a_arg5, void* a_arg6);
    ~hkOrientHingedBodyAction() override;

    hkVector4    unk40;  // 40
    hkVector4    unk50;  // 50
    hkVector4    unk60;  // 60
    float        unk70;  // 70
    float        unk74;  // 74
    std::uint8_t unk78[0x4];  // 78
    std::uint8_t unk7C;  // 7C
};
