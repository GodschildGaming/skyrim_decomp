// Source exposure: mixed (the pinned image listing; community declarations; sibling source).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 (similar body: NiPoint3::operator=)
// NiPoint3, x, y, z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPoint3::operator=: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// g_pointOrigin331c458: GUESS(low); a point shared by several units
// GetOriginPointfe1a40, a_point: GUESS(low); the first two parameters are never read, so their types are not known
#pragma once

struct NiPoint3
{
    NiPoint3& operator=(const NiPoint3& a_other)
    {
        x = a_other.x;
        y = a_other.y;
        z = a_other.z;
        return *this;
    }

    float x;  // 0
    float y;  // 4
    float z;  // 8
};
static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

extern const NiPoint3 g_pointOrigin331c458;

void GetOriginPointfe1a40(const void*, const void*, NiPoint3& a_point);  // compared: 0xfe1a40
