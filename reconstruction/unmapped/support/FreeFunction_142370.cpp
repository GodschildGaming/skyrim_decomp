// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x142370 Function142370
// Adapted bodies: none.
#include "FreeFunction_142370.h"

// Returns the signed element distance between a_begin and a_end (element size 0x170).
std::ptrdiff_t Function142370(const Elem142370* a_begin, const Elem142370* a_end)
{
    return a_end - a_begin;
}
