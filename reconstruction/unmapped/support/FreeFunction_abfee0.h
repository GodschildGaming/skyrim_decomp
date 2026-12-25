// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// Functionabfee0, a_context, a_first, a_second, a_table, a_kind: GUESS(low)
// Objaa6680, Objaa6680::Clear: from unmapped/support/Objaa6680.h, labelled there
// Functionac0450: from unmapped/support/FreeFunction_ac0450.h, labelled there
#pragma once

#include "FreeFunction_ac0450.h"
#include "Objaa6680.h"

// Empties the table, then runs the pass of the given kind with it.
void Functionabfee0(void* a_context, void* a_first, void* a_second, Objaa6680* a_table, int a_kind);  // compared: 0xabfee0
