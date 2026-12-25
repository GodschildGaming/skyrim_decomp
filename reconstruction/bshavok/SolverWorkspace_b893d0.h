// Source exposure: mixed (the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ReleasedHeapArray_b893d0, allocator: GUESS(low) STANDIN
// SolverWorkspace_b893d0, unk00, unk08, unk0C, unk10, buffer, bufferSize, unk24, unk28, unk88, unk98, unkA0, unkA8, unkB0, unkB8, unkC0, unkC1: GUESS(low) STANDIN; the work data of a constraint solver, the class is not known
// SolverInput_b893d0, Functionb893d0, Functionb89320, Functionb8a7d0, a_input, a_buffer, a_bufferSize, a_workspace: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkBool.h"
#include "bshavok/hkHeapArray_b96a60.h"

// What the solver has to work on; its layout is not needed here.
struct SolverInput_b893d0;

// A heap array that only gives its storage back when it is destroyed.
template <class T>
class ReleasedHeapArray_b893d0 : public hkHeapArray<T>
{
public:
    ~ReleasedHeapArray_b893d0()
    {
        if ((this->_capacityAndFlags & 0x80000000) == 0) {
            Allocator20bce08& allocator = Global20bce08::unk;
            allocator.BufFree(this->_data, (this->_capacityAndFlags & 0x3FFFFFFF) * static_cast<std::int32_t>(sizeof(T)));
        }
    }
};

// The work data of one solver run: where its buffer lies and how large it is.
struct SolverWorkspace_b893d0
{
    SolverWorkspace_b893d0() :
        unk0C(1),
        unk10(1),
        buffer(nullptr),
        bufferSize(0),
        unk24(0),
        unk98(0),
        unkA0(0),
        unkA8(0),
        unkB0(0),
        unkB8(0),
        unkC0(false),
        unkC1(false)
    {}

    std::uint64_t                        unk00;       // 00
    std::int32_t                         unk08;       // 08
    std::int32_t                         unk0C;       // 0C
    std::int32_t                         unk10;       // 10
    void*                                buffer;      // 18
    std::int32_t                         bufferSize;  // 20
    std::int32_t                         unk24;       // 24
    std::uint64_t                        unk28[12];   // 28
    ReleasedHeapArray_b893d0<std::uint64_t> unk88;    // 88
    std::uint64_t                        unk98;       // 98
    std::int32_t                         unkA0;       // A0
    std::uint64_t                        unkA8;       // A8
    std::int32_t                         unkB0;       // B0
    std::uint64_t                        unkB8;       // B8
    hkBool                               unkC0;       // C0
    hkBool                               unkC1;       // C1
};
static_assert(offsetof(SolverWorkspace_b893d0, buffer) == 0x18, "SolverWorkspace_b893d0::buffer offset");
static_assert(offsetof(SolverWorkspace_b893d0, unk88) == 0x88, "SolverWorkspace_b893d0::unk88 offset");
static_assert(offsetof(SolverWorkspace_b893d0, unkC0) == 0xC0, "SolverWorkspace_b893d0::unkC0 offset");

// Divides a buffer among the parts of a workspace and returns the size it takes. Without a buffer it only measures.
std::int32_t Functionb893d0(const SolverInput_b893d0* a_input, void* a_buffer, std::int32_t a_bufferSize, SolverWorkspace_b893d0* a_workspace);  // callee at 0xb893d0

std::int32_t Functionb89320(const SolverInput_b893d0* a_input);  // compared: 0xb89320
std::int32_t Functionb8a7d0(const SolverInput_b893d0* a_input);  // compared: 0xb8a7d0
