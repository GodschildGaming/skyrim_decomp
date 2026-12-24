// Source exposure: mixed (the pinned image listing and its run-time type information; through hkVector4_b06940.h, CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpBinaryAction, hkpAngularDashpotAction: EXE_RTTI
// g_vector19ba510, unk08, unk40, unk50, unk54: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkVector4_b06940.h"

extern const hkVector4 g_vector19ba510;

// The base; only what this constructor needs is declared.
class hkpBinaryAction
{
public:
    hkpBinaryAction(void* a_arg1, void* a_arg2, void* a_arg3);  // callee at 0xc2e2e0
    virtual ~hkpBinaryAction();

    std::uint8_t unk08[0x38];  // 08
};

class hkpAngularDashpotAction : public hkpBinaryAction
{
public:
    hkpAngularDashpotAction(void* a_arg1, void* a_arg2, void* a_arg3);
    ~hkpAngularDashpotAction() override;

    hkVector4 unk40;  // 40
    float     unk50;  // 50
    float     unk54;  // 54
};
