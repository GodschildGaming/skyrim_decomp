// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the matched twin 0xcf9770 (reconstruction/bsinput/BSInputDeviceManager_cf9770.cpp); offsets and types from this function's own listing. The object layout comes from the merged Obj12a3830.h.
// SPDX-License-Identifier: CC0-1.0
// Obj12a3810, Obj12a3810::Function12a3810: GUESS(low) STANDIN; the owner class is not identified
#pragma once

#include <cstddef>
#include <cstdint>

#include "Obj12a3830.h"

// Obj12a3830.h declares the pointer and the flag; its function makes the same test before it calls on.
class Obj12a3810 : public Obj12a3830
{
public:
    bool Function12a3810();  // compared: 0x12a3810
};
