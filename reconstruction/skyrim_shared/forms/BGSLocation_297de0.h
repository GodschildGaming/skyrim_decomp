// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSLocation: EXE_RTTI; the template argument in the type descriptor of the factory class whose table holds the function
// ConcreteFormFactory: EXE_RTTI
// CreateImpl: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSLocation_297de0: STANDIN EXE_RTTI; a view of BGSLocation on the merged bases and members
// parent, owner, marker, firstHandle, flags, secondHandle, unknown6C, first, second, third, fourth, data, list, index, state, value, status, a_size: GUESS(low)
#pragma once

#include "../../bscore/MemoryManager.h"
#include "../../unmapped/support/BGSLocation_2980f0.h"
#include "ConcreteFormFactory.h"

#include <cstddef>

// The merged BGSLocation declares its constructor for the unit that compares it and has no
// allocation function. This view has the same layout, both of these, and the constructor body in place.
class BGSLocation_297de0 : public BGSLocationForm, public BGSLocationName, public BGSLocationKeywords
{
public:
    // Sets the form type and leaves the location without parent, owner, marker or references.
    BGSLocation_297de0()
    {
        formType = 0x68;
        state = 0;
        data = nullptr;
        parent = nullptr;
        marker = nullptr;
        owner = nullptr;
        firstHandle = BGSLocationNullHandle;
        secondHandle = BGSLocationNullHandle;
        flags = 0;
        status = 0;
        value = 0;
    }
    ~BGSLocation_297de0() override;

    // Forms live on the engine heap.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    void* parent;                // 48
    void* owner;                 // 50
    void* marker;                // 58
    unsigned firstHandle = 0;    // 60
    unsigned flags;              // 64
    unsigned secondHandle = 0;   // 68
    unsigned unknown6C;          // 6C
    BGSLocationArray<0> first;   // 70
    BGSLocationArray<1> second;  // 88
    void* data;                  // A0
    BGSLocationList list;        // A8
    BGSLocationArray<2> third;   // B0
    unsigned index = 0;          // C8
    unsigned state;              // CC
    BGSLocationArray<3> fourth;  // D0
    unsigned value;              // E8
    unsigned short status;       // EC
};
static_assert(sizeof(BGSLocation_297de0) == 0xF0, "the allocation size the factory requests");
