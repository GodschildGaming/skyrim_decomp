// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Pair734e10, Pair734e10::unk00, Pair734e10::objects, ObjectArray734e10, ObjectArray734e10::Clear, a_free: GUESS(low) STANDIN
// PairArray, PairArrayAllocator, PairArrayCount: from bscore/PairArray_58eb10.h, labelled there
#pragma once

#include <cstdint>

#include "PairArray_58eb10.h"

// An array of shared objects; its elements are released out of line.
class ObjectArray734e10 : public PairArrayAllocator, public PairArrayCount
{
public:
    ~ObjectArray734e10() { Clear(true); }

    void Clear(bool a_free);  // callee at 0x6bd610
};
static_assert(sizeof(ObjectArray734e10) == 0x18, "ObjectArray734e10 size");

struct Pair734e10
{
    std::uint64_t     unk00;    // 00
    ObjectArray734e10 objects;  // 08
};
static_assert(sizeof(Pair734e10) == 0x20, "the step between two elements");
