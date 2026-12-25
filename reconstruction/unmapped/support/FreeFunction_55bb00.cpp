// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x55bb00 Function55bb00
// Adapted bodies: none
#include "FreeFunction_55bb00.h"

// Returns true when mid60 or inner30 is null, or when bit 0 of inner30->flagF4 is clear.
bool Function55bb00(const Obj_55bb00* a_obj)
{
    const Mid_55bb00* mid = a_obj->mid60;
    if (!mid) {
        return true;
    }
    const Inner_55bb00* inner = mid->inner30;
    if (!inner) {
        return true;
    }
    return (inner->flagF4 & 1u) == 0u;
}
