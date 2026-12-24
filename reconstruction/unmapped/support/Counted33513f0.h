// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Counted33513f0: GUESS(low) STANDIN; a class that keeps a live-object count, named after its counter; a partial view, only its counting base is declared
#pragma once

#include "InstanceCounted.h"

// Each object of this class counts itself in and out through its base. The counter is used, not only started: the
// base's destructor at 0x1303df0 (deleting form 0x1304370) takes an object out of it.
struct Counted33513f0 : public InstanceCounted<Counted33513f0>
{
    Counted33513f0();
    ~Counted33513f0() override;  // 00
};
