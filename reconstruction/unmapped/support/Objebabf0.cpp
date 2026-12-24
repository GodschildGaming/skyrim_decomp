// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written after the merged unit of 0xc03c00 (unmapped/support/Objc03c00); the class and the imported function differ, and the import is declared by its name.
// SPDX-License-Identifier: CC0-1.0
// 0xebabf0 Objebabf0::Functionebabf0
// CI hash: 0xebabf0 ?Functionebabf0@Objebabf0@@QEAAHXZ
// Adapted bodies: the compared body, from its twin 0xc03c00 (unmapped/support/Objc03c00.cpp).
#include "Objebabf0.h"

// Signals the stored event and returns the result of the system call.
std::int32_t Objebabf0::Functionebabf0()
{
    return SetEvent(handle);
}
