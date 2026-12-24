// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the table type is the one that the merged unit unmapped/support/ScatterTable_20eb30.h declares.
// SPDX-License-Identifier: CC0-1.0
// g_table20795f8: GUESS(low); named after its address
// g_chainEnd2079620: GUESS(low)
#pragma once

#include "ScatterTable_20eb30.h"

// The marker that ends every chain of this table type; its address is 0x2079620.
extern std::uint8_t g_chainEnd2079620[4];

// A table from a string to an eight-byte value.
extern ScatterTable_20eb30 g_table20795f8;  // address 0x20795f8
