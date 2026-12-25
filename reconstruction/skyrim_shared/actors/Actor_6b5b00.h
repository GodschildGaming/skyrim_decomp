// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Actor_6b5b00, StateBase_6b5b00, RefBase_6b5b00, Process_6b5b00, CachedValue_6b5b00: GUESS(low) STANDIN
// Function6b5b00, GetValue6b5b00, ComputeValue6b5b00, IsStale, value, unk04, flags, unk00, cached, unk08, process: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct CachedValue_6b5b00
{
    // Reports whether the cached value has not been filled in.
    bool IsStale() const { return (flags & 1) == 0; }

    float         value;        // 00
    std::uint8_t  unk04[0x28];  // 04
    std::uint8_t  flags;        // 2C
};
static_assert(offsetof(CachedValue_6b5b00, flags) == 0x2C, "flags offset");

struct Process_6b5b00
{
    std::uint8_t        unk00[0x50];  // 00
    CachedValue_6b5b00* cached;       // 50
};
static_assert(offsetof(Process_6b5b00, cached) == 0x50, "cached offset");

class RefBase_6b5b00
{
public:
    virtual ~RefBase_6b5b00();

    std::uint8_t unk08[0xB8];  // 08
};
static_assert(sizeof(RefBase_6b5b00) == 0xC0, "RefBase_6b5b00 size");

class StateBase_6b5b00
{
public:
    virtual float Function6b5b00();

    std::uint8_t unk08[0x30];  // 08
};
static_assert(sizeof(StateBase_6b5b00) == 0x38, "StateBase_6b5b00 size");

// Partial view: the second base sits at 0xC0 and the override receives a pointer to it.
class Actor_6b5b00 : public RefBase_6b5b00, public StateBase_6b5b00
{
public:
    float Function6b5b00() override;
    float ComputeValue6b5b00();

    // Returns the value cached on the process when it is filled in, otherwise computes it.
    float GetValue6b5b00()
    {
        if (process && process->cached && !process->cached->IsStale()) {
            return process->cached->value;
        }
        return ComputeValue6b5b00();
    }

    Process_6b5b00* process;  // F8
};
static_assert(sizeof(Actor_6b5b00) == 0x100, "Actor_6b5b00 partial view size");
