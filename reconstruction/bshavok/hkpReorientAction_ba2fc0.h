// Source exposure: mixed (the pinned image listing and its run-time type information; through hkVector4_b06940.h, CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpUnaryAction, hkpReorientAction: EXE_RTTI
// unk08, unk40, unk50, unk60, unk64: GUESS(low); offsets and sizes are from the listing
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

class hkpReorientAction : public hkpUnaryAction
{
public:
    hkpReorientAction(void* a_arg1, const hkVector4& a_arg2, const hkVector4& a_arg3, float a_arg4, float a_arg5);
    ~hkpReorientAction() override;

    hkVector4 unk40;  // 40
    hkVector4 unk50;  // 50
    float     unk60;  // 60
    float     unk64;  // 64
};
