// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0xa84090 Functiona84090
// CI hash: 0xa84090 ?Functiona84090@@YA_NPEBUValuea84090@@@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "FreeFunction_a84090.h"

// Reports whether a value of kind 0, 6 or 7 has a count of zero; other kinds report false.
bool Functiona84090(const Valuea84090* a_value)
{
    if (a_value->kind == 0) {
        return Counta84090(a_value) == 0;
    }
    // guess: a second check for another family of kinds
    if (a_value->kind == 6 || a_value->kind == 7) {
        return Counta84090(a_value) == 0;
    }
    return false;
}
