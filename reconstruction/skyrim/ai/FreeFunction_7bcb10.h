// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers, CrashLogger names, the public New Vegas sibling decompilation, the public Fallout 3 sibling decompilation through the included headers).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f50000_7_f4.cpp:169
// Adapted bodies: the members of ScopedRefPtr of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
// ScopedRefPtr: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Function7bcb10, ref: GUESS(low) STANDIN
#pragma once

#include "skyrim_shared/actors/Actor_694720.h"

// Holds a reference to an object for the length of a scope.
class ScopedRefPtr
{
public:
    ScopedRefPtr() : ref(nullptr) {}

    ~ScopedRefPtr()
    {
        if (ref) {
            ref->DecRefCount();
        }
    }

    ScopedRefPtr& operator=(TESObjectREFR* a_ref)
    {
        if (ref != a_ref) {
            if (a_ref) {
                a_ref->IncRefCount();
            }
            if (ref) {
                ref->DecRefCount();
            }
            ref = a_ref;
        }
        return *this;
    }

    TESObjectREFR* ref;  // 00
};

BSPointerHandle<TESObjectREFR> Function7bcb10(TESObjectREFR* a_ref, TESPackage* a_package);
