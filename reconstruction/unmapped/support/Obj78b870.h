// Source exposure: mixed (community declarations through bscore/BSTSmartPointer.h; CrashLogger function boundaries through leaves/IntrusiveRefRelease.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Obj78b870, Obj78b870::~Obj78b870, Obj78b870::unk00, Obj78b870::unk08, Obj78b870::unk10: GUESS(low) STANDIN; one record of the array at 0x3245568; its purpose is unknown
// SharedData78b870, SharedData78b870::inner, SharedData78b870::unk09: GUESS(low) STANDIN; a counted object without a virtual destructor
// BSTSmartPointer, BSIntrusiveRefCounted, CountedObject: from bscore/BSTSmartPointer.h, labelled there
// IntrusiveRefRelease::Inner_71c030: from leaves/IntrusiveRefRelease.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTSmartPointer.h"
#include "leaves/IntrusiveRefRelease.h"

class SharedData78b870 : public BSIntrusiveRefCounted
{
public:
    IntrusiveRefRelease::Inner_71c030 inner;        // 08
    std::uint8_t                      unk09[0x27];  // 09
};
static_assert(sizeof(SharedData78b870) == 0x30, "SharedData78b870 size");

class Obj78b870
{
public:
    // Gives back both references; the members do it.
    ~Obj78b870();  // compared: 0x78b870

    std::uint64_t                     unk00;  // 00
    BSTSmartPointer<CountedObject>    unk08;  // 08
    BSTSmartPointer<SharedData78b870> unk10;  // 10
};
static_assert(offsetof(Obj78b870, unk08) == 0x08, "Obj78b870::unk08 offset");
static_assert(offsetof(Obj78b870, unk10) == 0x10, "Obj78b870::unk10 offset");
static_assert(sizeof(Obj78b870) == 0x18, "Obj78b870 size");
