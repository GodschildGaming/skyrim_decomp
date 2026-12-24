// Source exposure: mixed (the pinned image listing and its run-time type information; through hkVector4_b06940.h, CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpBinaryAction, hkpDashpotAction: EXE_RTTI
// unk08, unk40, unk50, unk60, unk64: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkVector4_b06940.h"

// The base; only what this constructor needs is declared.
class hkpBinaryAction
{
public:
    hkpBinaryAction(void* a_arg1, void* a_arg2, void* a_arg3);  // callee at 0xc2e2e0
    virtual ~hkpBinaryAction();

    std::uint8_t unk08[0x38];  // 08
};

class hkpDashpotAction : public hkpBinaryAction
{
public:
    hkpDashpotAction(void* a_arg1, void* a_arg2, void* a_arg3);
    ~hkpDashpotAction() override;

    hkVector4 unk40;  // 40
    hkVector4 unk50;  // 50
    float     unk60;  // 60
    float     unk64;  // 64
};
