// Source exposure: mixed (FNV sibling; the pinned image listing; the kind-of loop follows that sibling through bshavok/Unlock2fa190.h; community declarations through the included shared headers).
// Code origin: null-safe kind-of selection adapted from the merged bshavok/Unlock2fa190, which adapts the cited sibling; the rest original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function3fca90, IsKindOf3fca90: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); adapted bodies, through bshavok/Unlock2fa190.cpp
// kObjectProperty, a_object, a_type, a_body: GUESS(low)
// Objef2640, Objeaf40::g_unk3337690: GUESS(low) STANDIN; from unmapped/support/Objeaf40.h, a run-time type record with its name first and its base second
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1382
#pragma once

#include <cstdint>

#include "../../bshavok/bhkRigidBody_10568d0.h"
#include "Objeaf40.h"

// guess: the key of the property that holds the game object of a Havok object
constexpr std::uint32_t kObjectProperty = 2;

// Tells whether the object's type is a_type or derives from it.
inline bool IsKindOf3fca90(NiObject* a_object, const Objef2640* a_type)
{
    // the same record as NiRTTI, declared with its base pointer
    const Objef2640* type = reinterpret_cast<const Objef2640*>(a_object->GetRTTI());
    while (type) {
        if (type == a_type) {
            return true;
        }
        type = static_cast<const Objef2640*>(type->unk08);
    }
    return false;
}

NiObject* Function3fca90(hkReferencedObject* a_body);  // compared: 0x3fca90
