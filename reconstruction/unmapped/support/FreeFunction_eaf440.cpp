// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged twin unmapped/support/FreeFunction_eaf400.cpp (0xeaf400) to the pinned image listing of this function.
// SPDX-License-Identifier: CC0-1.0
// 0xeaf440 Functioneaf440
// CI hash: 0xeaf440 ?Functioneaf440@@YAXP6A_NPEBD@Z@Z
// Adapted bodies: the compared body, from its twin 0xeaf400 (reconstruction/unmapped/support/FreeFunction_eaf400.cpp).
#include "FreeFunction_eaf440.h"

// Sets the callback that creates directories; null restores the default one.
void Functioneaf440(Callbackeaf440 a_callback)
{
    g_callback20ce970 = (a_callback == nullptr) ? CreateDirectory_eadeb0 : a_callback;
}
