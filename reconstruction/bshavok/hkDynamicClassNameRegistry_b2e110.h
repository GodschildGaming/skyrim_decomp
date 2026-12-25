// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, ClassRegistryMap_b2e110.h, hkClassNameRegistry_b2e110.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkDynamicClassNameRegistry: EXE_RTTI STANDIN; only what these functions need is declared
// GetClasses: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "ClassRegistryMap_b2e110.h"
#include "hkClassNameRegistry_b2e110.h"

class hkDynamicClassNameRegistry : public hkClassNameRegistry
{
public:
    void GetClasses(hkArray<const void*>& a_classesOut) const override;
};
