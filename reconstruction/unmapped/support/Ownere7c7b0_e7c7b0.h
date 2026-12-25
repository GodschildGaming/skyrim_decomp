// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged 0xe7cfd0 (unmapped/support/Ownere7cfd0_e7cfd0), whose table types it uses; here the hash comes from the payload.
// SPDX-License-Identifier: CC0-1.0
// Ownere7c7b0, Ownere7c7b0::Functione7c7b0, a_allocator, a_value: GUESS(low) STANDIN; the owner is taken to be the table of 0xe7cfd0 because both grow it through the same callee
// Ownere7cfd0, Valuee7cfd0, Entrye7cfd0, Headere7cfd0, Calleee82200: GUESS(low) STANDIN; from unmapped/support/Ownere7cfd0_e7cfd0.h, labelled there
#pragma once

#include "Ownere7cfd0_e7cfd0.h"

// The same table, seen by the insertion that finds the hash inside the payload.
class Ownere7c7b0 : public Ownere7cfd0
{
public:
    void Functione7c7b0(void* a_allocator, const Valuee7cfd0* a_value);  // compared: 0xe7c7b0; inserts a payload under the hash it carries, growing the table when it is missing or too full
};
static_assert(sizeof(Ownere7c7b0) == 0x8, "Ownere7c7b0 size");
