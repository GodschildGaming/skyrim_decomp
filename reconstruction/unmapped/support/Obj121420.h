// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Obj121420, Function121420, Iterator121420, Iterator121420::current, Element121420, g_first369adc8, a_current: GUESS(low) STANDIN; original owner is unknown
#pragma once

#include <cstddef>
#include <cstdint>

struct Element121420;

// guess: the first element of a static array of pointers.
extern Element121420* g_first369adc8;  // at 0x369adc8

struct Iterator121420
{
    explicit Iterator121420(Element121420* a_current) :
        current(a_current)
    {}

    Element121420* current;  // 00
};

class Obj121420
{
public:
    Iterator121420 Function121420() const;
};
