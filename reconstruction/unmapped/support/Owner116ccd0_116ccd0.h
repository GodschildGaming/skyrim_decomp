// Source exposure: mixed (the pinned image listing; the included header of 0x116ede0 draws on community declarations).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// UIMessage: from skyrim/interface/IMenu_116ede0.h, labelled there
// Owner116ccd0, Owner116ccd0::Unk_00 to Unk_05, Owner116ccd0::Function116ccd0, unk08, items, count, unk334, head: GUESS(low) STANDIN; a bounded queue of 100 message pointers, only what the code uses is declared
// a_out, kQueueCapacity: GUESS(low); placeholder names
// result: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

#include "skyrim/interface/IMenu_116ede0.h"

class Owner116ccd0
{
public:
    // Number of message pointers the ring buffer holds.
    static constexpr std::uint32_t kQueueCapacity = 100;

    // Slots before the one that is compared; not reconstructed here.
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();

    // Takes the oldest message pointer out of the queue into a_out and returns true; returns false
    // and leaves a_out alone when the queue is empty.
    virtual bool Function116ccd0(UIMessage** a_out);  // 06

    std::uint64_t unk08;                  // 08
    UIMessage* items[kQueueCapacity];     // 10
    std::int32_t count;                   // 330
    std::uint32_t unk334;                 // 334
    std::uint32_t head;                   // 338
};
