// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Obj577d00, Base116f430: STANDIN GUESS(low); the classes are not identified
// Base116f430::~Base116f430, unk00: GUESS(low)
#pragma once

#include <cstdint>
#include <memory>

// The part of the element that owns resources; its destructor releases them.
class Base116f430
{
public:
    ~Base116f430();  // callee at 0x116f430

    std::uint8_t unk00[0x28];  // 00
};

// The array element. Its destructor only runs the one of its base, so none is declared.
class Obj577d00 : public Base116f430
{
};
static_assert(sizeof(Obj577d00) == 0x28, "Obj577d00 size");
