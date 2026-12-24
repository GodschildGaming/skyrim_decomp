// Source exposure: binary-analysis (the pinned image listing).
// Code origin: reconstructed from the pinned image listing; the body is adapted from the twin 0x8141b0. The object layout comes from FreeFunction_813af0.h.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: the compared body, from its twin 0x8141b0 (reconstruction/gamebryo/nimain/Owner8141b0.cpp).
// Obj813af0, Ctrl813af0, ctrl, refCount, Destroy: GUESS(low); declared in the included header
// Obj813d30, Function813d30: GUESS(low) STANDIN; the owner is inferred from the counted pointer at 0x50, no caller was found
#pragma once

#include "FreeFunction_813af0.h"

// View of Obj813af0: the merged declaration has the counted pointer but lacks this function.
class Obj813d30 : public Obj813af0
{
public:
    void Function813d30();  // compared: 0x813d30
};
