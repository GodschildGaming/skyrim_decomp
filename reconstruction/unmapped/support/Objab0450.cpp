// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written after the merged unit of 0xab03f0 (unmapped/support/Objab03f0); the element size differs.
// SPDX-License-Identifier: CC0-1.0
// 0xab0450 Objab0450::Functionab0450
// CI hash: 0xab0450 ?Functionab0450@Objab0450@@QEAAPEAUElementab0450@@H@Z
// Adapted bodies: the compared body, from its twin 0xab03f0 (unmapped/support/Objab03f0.cpp).
#include "Objab0450.h"

// Returns the address of the element at the index, without a range check.
Elementab0450* Objab0450::Functionab0450(std::int32_t a_index)
{
    return data + a_index;
}
