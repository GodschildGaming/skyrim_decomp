// Source exposure: mixed (the pinned image listing and its run-time type information; through hkVector4_b06940.h, CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpGskBaseAgent, hkpGskfAgent: EXE_RTTI
// unk08, unk40: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkVector4_b06940.h"

// The base; only what this constructor needs is declared.
class hkpGskBaseAgent
{
public:
    hkpGskBaseAgent(void* a_arg1, void* a_arg2, void* a_arg3);  // callee at 0xcc2ef0
    virtual ~hkpGskBaseAgent();

    std::uint8_t unk08[0x38];  // 08
};

class hkpGskfAgent : public hkpGskBaseAgent
{
public:
    hkpGskfAgent(void* a_arg1, void* a_arg2, void* a_arg3);
    ~hkpGskfAgent() override;

    hkEnum32 unk40;  // 40
};
