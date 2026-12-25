// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xfcbc80 Functionfcbc80
// Adapted bodies: none.
#include "FreeFunction_fcbc80.h"

// Copies g_initFcbc80 into all three 16-byte rows of a_obj.
void Functionfcbc80(Objfcbc80* a_obj)
{
    a_obj->row00 = g_initFcbc80;
    a_obj->row10 = g_initFcbc80;
    a_obj->row20 = g_initFcbc80;
}
