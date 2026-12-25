// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12c100 Point12c100::operator-=
// 0x12c130 Point12c100::operator=
// 0x12c700 Point12c100::operator+=
// CI hash: 0x12c100 ??ZPoint12c100@@QEAAAEAV0@AEBV0@@Z
// CI hash: 0x12c130 ??4Point12c100@@QEAAAEAV0@AEBV0@@Z
// CI hash: 0x12c700 ??YPoint12c100@@QEAAAEAV0@AEBV0@@Z
// Adapted bodies: none.
#include "Point12c100.h"

// Subtracts the other point from this one and returns this point.
// Both values of the other point are read before this point changes.
Point12c100& Point12c100::operator-=(const Point12c100& a_other)
{
    const float otherX = a_other.unk00;
    const float otherY = a_other.unk04;
    unk00 -= otherX;
    unk04 -= otherY;
    return *this;
}

// Copies both values of the other point and returns this point.
Point12c100& Point12c100::operator=(const Point12c100& a_other)
{
    const float otherX = a_other.unk00;
    const float otherY = a_other.unk04;
    unk00 = otherX;
    unk04 = otherY;
    return *this;
}

// Adds the other point to this one and returns this point.
// Both values of the other point are read before this point changes.
Point12c100& Point12c100::operator+=(const Point12c100& a_other)
{
    const float otherX = a_other.unk00;
    const float otherY = a_other.unk04;
    unk00 += otherX;
    unk04 += otherY;
    return *this;
}
