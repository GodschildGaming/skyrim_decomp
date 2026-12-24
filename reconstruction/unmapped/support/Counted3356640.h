// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Counted3356640: GUESS(low) STANDIN; a class that keeps a live-object count, named after its counter; a partial view, only its counting base is declared
#pragma once

#include "InstanceCounted.h"

// Each object of this class counts itself in and out through its base. The counter is used, not only started: the
// base's destructor at 0x1461a40 (deleting form 0x1463040) takes an object out of it.
struct Counted3356640 : public InstanceCounted<Counted3356640>
{
    Counted3356640();
    ~Counted3356640() override;  // 00
};
