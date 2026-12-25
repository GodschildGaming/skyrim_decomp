// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x78eee0 Obj78eee0::Function78eee0
// CI hash: 0x78eee0 ?Function78eee0@Obj78eee0@@SAXPEAUPoint78eee0@@IM@Z
// Adapted bodies: none.
#include "Obj78eee0.h"

// Stores the third coordinate of one point.
void Obj78eee0::Function78eee0(Point78eee0* a_points, std::uint32_t a_index, float a_value)
{
    a_points[a_index].z = a_value;
}
