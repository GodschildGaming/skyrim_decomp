// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// InputGuard_13e350, a_stream, ready: GUESS(low) STANDIN
#pragma once

#include <istream>

// Keeps an input stream ready for unformatted reading as long as it exists. The library's own sentry does the same, but its
// constructor takes one more argument, which this one does not have.
class InputGuard_13e350 : public std::istream::_Sentry_base
{
public:
    explicit InputGuard_13e350(std::istream& a_stream);

    bool ready;  // 08
};
static_assert(sizeof(InputGuard_13e350) == 0x10, "InputGuard_13e350 size");
