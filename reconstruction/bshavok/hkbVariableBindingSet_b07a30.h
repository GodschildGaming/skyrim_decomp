// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbVariableBindingSet: EXE_RTTI STANDIN; only what these functions need is declared
// FindBindingForMember: GUESS(low); offsets and sizes are from the listing
// Bases left out: hkbVariableBindingSet (hkReferencedObject)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

class hkbVariableBindingSet
{
public:
    void* FindBindingForMember(const char* a_memberPath) const;  // callee at 0xaffa70
};
