// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written after the merged unit of 0xc03c00 (unmapped/support/Objc03c00); the class and the imported function differ, and the import is declared by its name.
// SPDX-License-Identifier: CC0-1.0
// 0xec1fa0 Objec1fa0::Functionec1fa0
// CI hash: 0xec1fa0 ?Functionec1fa0@Objec1fa0@@QEAAHXZ
// Adapted bodies: the compared body, from its twin 0xc03c00 (unmapped/support/Objc03c00.cpp).
#include "Objec1fa0.h"

// Resets the stored event and returns the result of the system call.
std::int32_t Objec1fa0::Functionec1fa0()
{
    return ResetEvent(handle);
}
