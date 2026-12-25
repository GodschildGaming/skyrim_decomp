// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the layout follows the community declaration.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xdde680 GFxPlaceObjectUnpackedData::Filter::operator=
// CI hash: 0xdde680 ??4Filter@GFxPlaceObjectUnpackedData@@QEAAAEAU01@AEBU01@@Z
// Adapted bodies: none.
#include "GFxPlaceObjectUnpackedData_dde680.h"

// Copies the kind, the angle, the distance, the filter settings and the twenty color matrix values.
GFxPlaceObjectUnpackedData::Filter& GFxPlaceObjectUnpackedData::Filter::operator=(const Filter& a_other)
{
    filterType = a_other.filterType;
    angle = a_other.angle;
    distance = a_other.distance;
    blurFilterParams = a_other.blurFilterParams;
    for (std::uint32_t i = 0; i < 20; ++i) {
        colorMatrix[i] = a_other.colorMatrix[i];
    }
    return *this;
}
