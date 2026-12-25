// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries through the included FixedText1271270.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// TextAllocator_1268db0, Construct, MovableText1268db0, a_target, a_other: GUESS(low) STANDIN
// FixedText1271270, Append, length, text: GUESS(low) STANDIN; declared in the included header
#pragma once

#include <new>
#include <utility>

#include "../buffers/FixedText1271270.h"

// A fixed text that can be moved.
class MovableText1268db0 : public FixedText1271270
{
public:
    // Copies the characters of a_other and leaves it empty.
    // noexcept: the target's exception data has a terminate state covering the copy.
    MovableText1268db0(MovableText1268db0&& a_other) noexcept
    {
        length = 0;
        text[0] = 0;
        Append(a_other.text, a_other.length);
        a_other.length = 0;
        a_other.text[0] = 0;
    }
};

// The allocator of a container of such texts. It has no state.
class TextAllocator_1268db0
{
public:
    void Construct(MovableText1268db0* a_target, MovableText1268db0&& a_other);
};
