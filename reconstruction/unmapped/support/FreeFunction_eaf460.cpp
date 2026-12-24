// Source exposure: mixed (the pinned image listing and, through bssystem/BSFile_eaded0.h, its RTTI).
// Code origin: adapted from the merged twin unmapped/support/FreeFunction_eaf400.cpp (0xeaf400) to the pinned image listing of this function.
// SPDX-License-Identifier: CC0-1.0
// 0xeaf460 Functioneaf460
// CI hash: 0xeaf460 ?Functioneaf460@@YAXP6A_NPEBD@Z@Z
// Adapted bodies: the compared body, from its twin 0xeaf400 (reconstruction/unmapped/support/FreeFunction_eaf400.cpp).
#include "FreeFunction_eaf460.h"

// Sets the callback that tests for a directory; null restores the default one, BSFile::Functioneaded0.
void Functioneaf460(Callbackeaf460 a_callback)
{
    g_callback20ce978 = (a_callback == nullptr) ? BSFile::Functioneaded0 : a_callback;
}
