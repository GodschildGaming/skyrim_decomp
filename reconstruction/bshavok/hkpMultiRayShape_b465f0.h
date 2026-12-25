// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, hkClass_b05680.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpMultiRayShape: EXE_RTTI
// g_class32624f0, Ray, start, end, CalcContentStatistics, rays, g_raysName: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkClass_b05680.h"

// Texts of the game, referred to and not repeated here.
extern const char g_raysName[];  // data at 0x19eb340

// The descriptions of classes that are passed on.
extern const hkClass g_class32624f0;

struct Ray
{
    hkVector4 start;  // 00
    hkVector4 end;    // 10
};

class hkpMultiRayShape : public hkpShape
{
public:
    virtual void CalcContentStatistics(hkStatisticsCollector* a_collector, const hkClass* a_class) const;

    hkArray<Ray> rays;  // 20
};
