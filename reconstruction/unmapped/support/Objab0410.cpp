// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written after the merged unit of 0xab03f0 (unmapped/support/Objab03f0); only the names differ.
// SPDX-License-Identifier: CC0-1.0
// 0xab0410 Objab0410::Functionab0410
// CI hash: 0xab0410 ?Functionab0410@Objab0410@@QEAAPEAUElementab0410@@H@Z
// Adapted bodies: the compared body, from its twin 0xab03f0 (unmapped/support/Objab03f0.cpp).
#include "Objab0410.h"

// Returns the address of the element at the index, without a range check.
Elementab0410* Objab0410::Functionab0410(std::int32_t a_index)
{
    return data + a_index;
}
