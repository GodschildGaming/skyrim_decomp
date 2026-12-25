// Source exposure: mixed (FNV sibling and F3 sibling, named by the origin check only and not opened; the pinned image listing and its RTTI; through hkbNode.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts; CrashLogger PDB names).
// Code origin: adapted from the merged bshavok/hkbNode.h (the two node constructors); the rest is an original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/hkBool.h:14 resembles hkBool::hkBool (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00920000_o2_2.cpp:4425 resembles hkBool::hkBool (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: the constructors of the two node classes, from bshavok/hkbNode.h. The origin check reports hkBool::hkBool as similar to the two sibling files named here; they were not opened while drafting and nothing was adapted from them.
// BSSynchronizedClipGenerator: EXE_RTTI STANDIN; the RTTI name of the vtable this constructor installs, declared straight on the node class (the base hkbGenerator is not modelled)
// hkBool, m_bool: CRASHLOGGER_PDB(59818@2026.10.24)
// hkbBindable_bb0630, hkbNode_bb0630: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); hkbBindable and hkbNode there, with their members
// Referencebb0630, ptr, a_value, unk48, unk70: GUESS(low); the members named by offset
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkbNode.h"

// The merged hkbNode.h keeps areBindablesCached as a plain bool. Here it is a class of its own with a constructor, as in the
// PDB layout, so the two node classes are declared again.
struct hkBool
{
    hkBool(bool a_value) { m_bool = a_value; }

    bool m_bool;  // 00
};

class hkbBindable_bb0630 : public hkReferencedObject
{
public:
    // Used on an object that was loaded from a file: only what is not saved is reset.
    hkbBindable_bb0630(hkFinishLoadedObjectFlag a_flag) : hkReferencedObject(a_flag), areBindablesCached(false) {}

    void*                      variableBindingSet;  // 10
    hkbBindable::BindableArray cachedBindables;     // 18
    hkBool                     areBindablesCached;  // 28
};

class hkbNode_bb0630 : public hkbBindable_bb0630
{
public:
    // Used on an object that was loaded from a file: the string sees the flag, the node id is reset.
    hkbNode_bb0630(hkFinishLoadedObjectFlag a_flag) : hkbBindable_bb0630(a_flag), name(a_flag), id(-1) {}

    std::uint64_t userData;    // 30
    hkStringPtr   name;        // 38
    std::int16_t  id;          // 40
    std::uint8_t  cloneState;  // 42
};
static_assert(sizeof(hkbNode_bb0630) == 0x48, "hkbNode size");

// guess: a counted reference of which only the empty state is made here.
struct Referencebb0630
{
    Referencebb0630() { ptr = nullptr; }

    void* ptr;  // 00
};

// A partial view: the members past 0x78 are not declared.
class BSSynchronizedClipGenerator : public hkbNode_bb0630
{
public:
    BSSynchronizedClipGenerator(hkFinishLoadedObjectFlag a_flag);  // compared: 0xbb0630

    std::uint64_t   unk48[5];  // 48, not touched here
    Referencebb0630 unk70;     // 70
};
static_assert(offsetof(BSSynchronizedClipGenerator, unk70) == 0x70, "unk70 offset");
