// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x15ec150 Function15ec150
// CI hash: 0x15ec150 ?Function15ec150@@YAXPEAURect15ec150@@MM@Z
// Adapted bodies: none.
#include "FreeFunction_15ec150.h"

// Translate both corners by the same displacement.
void Function15ec150(Rect15ec150* rect, float dx, float dy)
{
    rect->left += dx;
    rect->right += dx;
    rect->top += dy;
    rect->bottom += dy;
}
