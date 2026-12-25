// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// Obj1413370, Target1413370, target, Function1413370: GUESS(low) STANDIN; the original class is unknown
#pragma once

#include <cstddef>
#include <memory>

class Target1413370;

// Refers to a shared object without keeping it alive.
class Obj1413370
{
public:
    bool Function1413370() const;  // compared: 0x1413370

    std::weak_ptr<Target1413370> target;  // 00
};
static_assert(sizeof(Obj1413370) == 0x10, "Obj1413370 size");
