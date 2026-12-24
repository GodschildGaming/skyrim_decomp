// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the table type is the one that the merged unit unmapped/support/ScatterTable_20ebf0.h declares.
// SPDX-License-Identifier: CC0-1.0
// g_table2079550: GUESS(low); named after its address
// g_chainEnd2079624: GUESS(low)
#pragma once

#include "ScatterTable_20ebf0.h"

// The marker that ends every chain of this table type; its address is 0x2079624.
extern std::uint8_t g_chainEnd2079624[4];

// A table from a string to an eight-byte value.
extern ScatterTable_20ebf0 g_table2079550;  // address 0x2079550
