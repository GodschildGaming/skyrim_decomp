// Source exposure: binary-analysis (the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// HUDMeter, ActorValueMeter: EXE_RTTI
// unk08, unk48: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

// The base; only what this constructor needs is declared.
class HUDMeter
{
public:
    HUDMeter(void* a_arg1);  // callee at 0x937ba0
    virtual ~HUDMeter();

    std::uint8_t unk08[0x40];  // 08
};

class ActorValueMeter : public HUDMeter
{
public:
    ActorValueMeter(void* a_arg1, std::uint32_t a_arg2);
    ~ActorValueMeter() override;

    std::uint32_t unk48;  // 48
};
