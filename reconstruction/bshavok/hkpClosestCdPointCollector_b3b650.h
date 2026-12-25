// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpClosestCdPointCollector: EXE_RTTI STANDIN; only what these functions need is declared
// AddCdPoint, hit, unweldedNormal: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

class hkpClosestCdPointCollector : public hkpCdPointCollector
{
public:
    void AddCdPoint(const hkpCdPoint& a_point) override;

    hkpRootCdPoint hit;             // 10
    hkVector4      unweldedNormal;  // 50
};
