// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the table type is the one that the merged unit unmapped/support/ScatterTable_393b20.h declares.
// SPDX-License-Identifier: CC0-1.0
// g_table209a290: GUESS(low); the same object as g_movementTypes209a290 in the merged unit skyrim_shared/forms/BGSMovementType_393700.h, whose type for it has no destructor
// g_chainEnd209a250: GUESS(low)
#pragma once

#include "ScatterTable_393b20.h"

// The marker that ends every chain of this table type; its address is 0x209a250.
extern std::uint8_t g_chainEnd209a250[4];

// The movement types by name.
extern ScatterTable_393b20 g_table209a290;  // address 0x209a290
