// Source exposure: mixed (the pinned image listing; names from the included bscore/AutoMemContext.h, labelled there; FO4 PDB names).
// Code origin: original reconstruction from the pinned image listing; the counted object comes from unmapped/support/Owner10ad2b0_10ad2b0.h. The counterpart that adds the reference is the merged Obj10deda0 (0x10deda0).
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: the release of the counted object, from its twin 0x10ad2b0 (reconstruction/unmapped/support/Owner10ad2b0_10ad2b0.cpp).
// AutoMemContext: SYMBOLS(fo4-pdb); from bscore/AutoMemContext.h, labelled there
// Owner10dedd0, ReleaseHeldObject, Holder10dedd0, GetHolder_b9ddf0, unk00, counted18, proxy, a_proxy: GUESS(low) STANDIN; the classes are not identified, only what the function uses
// Counted10ad2b0: GUESS(low) STANDIN; from unmapped/support/Owner10ad2b0_10ad2b0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "unmapped/support/Owner10ad2b0_10ad2b0.h"

// A partial view of the object that names the counted one.
struct Holder10dedd0
{
    std::uint64_t   unk00[3];   // 00
    Counted10ad2b0* counted18;  // 18
};
static_assert(offsetof(Holder10dedd0, counted18) == 0x18, "Holder10dedd0::counted18 offset");

Holder10dedd0* GetHolder_b9ddf0(void* a_proxy);

// A partial view of the owner.
class Owner10dedd0
{
public:
    // Drops one reference on the counted object.
    void ReleaseHeldObject();  // compared: 0x10dedd0

    std::uint64_t unk00[2];  // 00
    void*         proxy;     // 10
};
static_assert(offsetof(Owner10dedd0, proxy) == 0x10, "Owner10dedd0::proxy offset");
