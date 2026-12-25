// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpAllCdPointCollector: EXE_RTTI STANDIN; only what these functions need is declared
// hkpAllCdPointCollector::AddCdPoint, hkpAllCdPointCollector::hits: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

class hkpAllCdPointCollector : public hkpCdPointCollector
{
public:
    void AddCdPoint(const hkpCdPoint& a_point) override;

    hkArray<hkpRootCdPoint> hits;  // 10
};
