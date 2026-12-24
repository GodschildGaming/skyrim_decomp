// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionce48e0, Shared_ce48e0, unknown, references, Handle_ce48e0, owner, value: GUESS(low)
#pragma once

#include <intrin.h>

struct Shared_ce48e0
{
    void* unknown;
    long references;
};

struct Handle_ce48e0
{
    Shared_ce48e0* owner;
    void* value;
};

extern "C" Handle_ce48e0* Functionce48e0(Handle_ce48e0* dest, Handle_ce48e0* source);
