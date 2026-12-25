// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Obj125cc80, Reset, a_block, old: GUESS(low) STANDIN; original owner is unknown
// Obj125ccd0, Free, block: GUESS(low) STANDIN; from Obj125ccd0.h
#pragma once

#include "Obj125ccd0.h"

// The owner of one memory block; the merged Obj125ccd0 lacks this member.
class Obj125cc80 : public Obj125ccd0
{
public:
    // noexcept: the exception data has one terminate state, which covers the call to Free
    void Reset(void* a_block) noexcept;  // compared: 0x125cc80
};
