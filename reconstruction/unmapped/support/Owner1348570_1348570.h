// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Owner1348570, Function1348570, queue, unk00, a_owned: GUESS(low) STANDIN; the owner is unknown. The function fills virtual slot 0x20 of a table without type information, and is declared non-virtual because the other slots are unknown
// Queue1383340, Function1383340: GUESS(low) STANDIN; the member that presumably takes the object over
// Owned141d3d0: GUESS(low) STANDIN; declared in the included header
#pragma once

#include <cstddef>
#include <cstdint>
#include "Owner141d3d0_141d3d0.h"

// A member that takes objects over; its layout is not declared here.
class Queue1383340
{
public:
    void Function1383340(Owned141d3d0& a_owned);  // presumably stores the object and leaves a_owned empty
};

class Owner1348570
{
public:
    void Function1348570(Owned141d3d0 a_owned);  // compared: 0x1348570

    std::uint8_t unk00[0x750];  // 000
    Queue1383340 queue;         // 750
};
static_assert(offsetof(Owner1348570, queue) == 0x750, "Owner1348570::queue offset");
