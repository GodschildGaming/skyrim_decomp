// Source exposure: mixed (the pinned image listing and its run-time type information; the included headers bshavok/hkbNamedEventPayload_add460.h and bshavok/hkbNode.h, which draw on CommonLibSSE-NG declarations and CrashLogger PDB layouts, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// hkbNamedStringEventPayload_ae6a00: STANDIN EXE_RTTI; partial view of hkbNamedStringEventPayload (bshavok/hkbNamedStringEventPayload_ae49b0.h), which lacks a constructor for loaded data
// hkbNamedStringEventPayload_ae6a00::GetVtable, unk18, a_flag, buffer, flag: GUESS(low); only what the code uses is declared
// hkbNamedEventPayload: from bshavok/hkbNamedEventPayload_add460.h, labelled there
// hkStringPtr, hkFinishLoadedObjectFlag: from bshavok/hkbNode.h, labelled there
#pragma once

#include <cstdint>
#include <new>

#include "bshavok/hkbNamedEventPayload_add460.h"
#include "bshavok/hkbNode.h"

class hkbNamedStringEventPayload_ae6a00 : public hkbNamedEventPayload
{
public:
    // Rebuilds a loaded object: the base and then the second string are set up.
    hkbNamedStringEventPayload_ae6a00(hkFinishLoadedObjectFlag a_flag) :
        hkbNamedEventPayload(a_flag),
        unk18(a_flag)
    {}

    // Returns the table pointer of an object built in a local buffer; the object is not destroyed.
    static const void* GetVtable();  // compared: 0xae6a00

    hkStringPtr unk18;  // 18
};
static_assert(sizeof(hkbNamedStringEventPayload_ae6a00) == 0x20, "hkbNamedStringEventPayload_ae6a00 size");
