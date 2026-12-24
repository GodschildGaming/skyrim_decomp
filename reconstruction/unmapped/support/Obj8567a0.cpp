// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x8567a0 Obj8567a0::Function8567a0
// CI hash: 0x8567a0 ?Function8567a0@Obj8567a0@@QEAA_NAEBVBGSWorldLocation@@@Z
// 0x8568a0 Obj8567a0::Function8568a0
// CI hash: 0x8568a0 ?Function8568a0@Obj8567a0@@QEAAXAEBVBGSWorldLocation@@@Z
// Adapted bodies: none
#include "Obj8567a0.h"

// The shared allocator interface needs a body for its destructor here.
inline ResearchLayouts::IAllocatorFunctor::~IAllocatorFunctor() {}

// Goes through the places, dropping expired ones, and stops with false at the first that is near the given one.
bool Obj8567a0::Function8567a0(const BGSWorldLocation& a_location)
{
    for (std::uint32_t i = 0; i < entries.size.size; ++i) {
        const Entry8567a0& entry = entries.data[i];
        if (g_unk324430c - entry.time > kEntryLifetime) {
            entries.RemoveFast(i);
            --i;
        } else if (!(entry.location.GetDistanceSquared(a_location) >= kNearDistanceSquared)) {
            return false;
        }
    }
    return true;
}

// Records a place with the current time.
void Obj8567a0::Function8568a0(const BGSWorldLocation& a_location)
{
    const float    time = g_unk324430c;
    const float    x = a_location.Point.x;
    const float    y = a_location.Point.y;
    const float    z = a_location.Point.z;
    TESForm* const space = a_location.pSpace;
    entries.Append(x, y, z, space, time);
}
