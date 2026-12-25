// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names; through the included shared headers, CommonLibSSE-NG declarations and CrashLogger PDB layouts).
// Code origin: written from the pinned image listing; the form follows the merged BSLookAtModifier::BSLookAtModifier (reconstruction/bshavok/BSLookAtModifier_bba060.cpp), the members follow the merged reconstruction/bshavok/hkbSequence_b1a510.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbSequence: STANDIN EXE_RTTI; the class of the table that the constructor stores
// hkbSequence::hkbSequence, a_flag: GUESS(low); CrashLogger lists the function as a constructor of this class
// unk50, unk98, unkA0, unkA8, unkB0, unkC0, unkD0, unkE0, unkF0, unkF4: GUESS(low); named by offset, as in bshavok/hkbSequence_b1a510.h
// hkbModifier, hkReferencedObject, hkFinishLoadedObjectFlag: from bshavok/hkbModifier.h and bshavok/hkbNode.h, labelled there
// hkHeapArray: from bshavok/hkHeapArray_b96a60.h, labelled there
// LoadedReferenceae0040, LoadedReferenceae0040::object: STANDIN GUESS(low); stands for the hkRefPtr of bshavok/hkRefPtr.h, which has no constructor
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkHeapArray_b96a60.h"
#include "bshavok/hkbModifier.h"

// A pointer that holds a reference on a Havok object and starts empty.
template <class T>
class LoadedReferenceae0040
{
public:
    // Starts without an object, whatever the loaded data says.
    LoadedReferenceae0040() : object(nullptr) {}

    T* object;  // 00
};

// A modifier, presumably one that plays a sequence. The merged class in hkbSequence_b1a510.h declares only the copy constructor, and its
// arrays have no constructor that empties them.
class hkbSequence : public hkbModifier
{
public:
    // Rebuilds a sequence that was loaded in place.
    explicit hkbSequence(hkFinishLoadedObjectFlag a_flag);  // compared: 0xae0040

    std::uint64_t                             unk50[9];  // 50, kept as loaded
    std::uint64_t                             unk98;     // 98, kept as loaded
    LoadedReferenceae0040<hkReferencedObject> unkA0;     // A0
    LoadedReferenceae0040<hkReferencedObject> unkA8;     // A8
    hkHeapArray<void*>                        unkB0;     // B0
    hkHeapArray<void*>                        unkC0;     // C0
    hkHeapArray<void*>                        unkD0;     // D0
    hkHeapArray<void*>                        unkE0;     // E0
    std::uint32_t                             unkF0;     // F0, kept as loaded
    std::uint8_t                              unkF4;     // F4, kept as loaded
};
static_assert(offsetof(hkbSequence, unkA0) == 0xA0, "hkbSequence::unkA0 offset");
static_assert(offsetof(hkbSequence, unkB0) == 0xB0, "hkbSequence::unkB0 offset");
static_assert(offsetof(hkbSequence, unkE0) == 0xE0, "hkbSequence::unkE0 offset");
static_assert(sizeof(hkbSequence) == 0xF8, "hkbSequence size");
