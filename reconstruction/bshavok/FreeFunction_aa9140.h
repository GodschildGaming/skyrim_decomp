// Source exposure: mixed (CrashLogger PDB names through bshavok/hkClass.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functionaa9140, a_context, a_object, a_class, a_visitor, hasVtable: GUESS(low); the merged unit unmapped/support/Objaa8980 calls it as Calleeaa9140
// Visitoraa9140, Visitoraa9140::Slot00 to Visitoraa9140::Slot04, a_flags: GUESS(low) STANDIN
// hkClass: from bshavok/hkClass.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkClass.h"

class Visitoraa9140
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03(void* a_context, void* a_object, std::int32_t a_flags);                          // 03
    virtual void Slot04(const hkClass* a_class, void* a_context, void* a_object, std::int32_t a_flags);  // 04
};

void Functionaa9140(void* a_context, void* a_object, const hkClass* a_class, Visitoraa9140* a_visitor);  // compared: 0xaa9140
