// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x11a150 Rect11a150::Function11a150
// 0x134420 Rect11a150::Function134420
// 0x1387a0 Rect11a150::Function1387a0
// CI hash: 0x11a150 ?Function11a150@Rect11a150@@QEAAAEAV1@MMMM@Z
// CI hash: 0x134420 ?Function134420@Rect11a150@@QEAAXMM@Z
// CI hash: 0x1387a0 ?Function1387a0@Rect11a150@@QEAAAEAV1@XZ
// Adapted bodies: none.
#include "Rect11a150.h"

// Subtracts from the first two values, adds to the last two and returns this object: presumably grows the rectangle on each side.
Rect11a150& Rect11a150::Function11a150(float a_left, float a_top, float a_right, float a_bottom)
{
    unk00 -= a_left;
    unk08 += a_right;
    unk04 -= a_top;
    unk0C += a_bottom;
    return *this;
}

// Sets the first two values to zero and the last two to the arguments: presumably a rectangle at the origin.
void Rect11a150::Function134420(float a_width, float a_height)
{
    unk00 = 0.0f;
    unk04 = 0.0f;
    unk08 = a_width;
    unk0C = a_height;
}

// Adds 15 to the second value, takes 15 from the fourth and returns this object: presumably insets the top and bottom edges.
Rect11a150& Rect11a150::Function1387a0()
{
    unk04 += 15.0f;
    unk0C -= 15.0f;
    return *this;
}
