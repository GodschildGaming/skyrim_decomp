// Source exposure: mixed (the pinned image listing; through the included headers: sibling game-code names and bodies, 2013 map names, type information of the image, CrashLogger PDB names, community headers).
// Code origin: original; the element is written from the pinned image listing, the array comes from the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Element116ce60, unk00, a_other: GUESS(low) STANDIN; only what the compared function shows is known
// GRefCountImpl, GRefCountImpl::AddRef: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the object is of this class or derives from it
#pragma once

#include "BSTArray_ce0a20.h"

#include <cstdint>

// An object of the user interface library; it counts its references out of line.
class GRefCountImpl
{
public:
    void AddRef();  // callee at 0xcf31e0, declared only
};

// Holds one reference to an object. The original takes the reference before it stores the pointer. The compared insertion never
// destroys an element, so how the reference is given back is not known and no destructor is declared.
struct Element116ce60
{
    Element116ce60(const Element116ce60& a_other)
    {
        if (a_other.unk00) {
            a_other.unk00->AddRef();
        }
        unk00 = a_other.unk00;
    }

    GRefCountImpl* unk00;  // 00
};
static_assert(sizeof(Element116ce60) == 0x8, "the step between two elements");
