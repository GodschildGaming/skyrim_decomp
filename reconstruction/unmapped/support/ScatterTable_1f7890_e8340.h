// Source exposure: mixed (the pinned image listing; community names through the included header of 0x1f7890).
// Code origin: original reconstruction from the pinned image listing; the table class comes from the merged header. The form of the unit follows this author's own unit for 0x1f460, bsscript/BSTScatterTableBase_1f460, in the same change.
// SPDX-License-Identifier: CC0-1.0
// ScatterTable_1f7890: GUESS(low); the merged class of the table with the destructor at 0x1f7890
// g_table20cf730, g_sentinel207914c: GUESS(low); named after their addresses, what the table holds is not worked out here
#pragma once

#include <cstdint>

#include "ScatterTable_1f7890.h"

// Marks the end of a chain of entries.
extern std::uint8_t g_sentinel207914c[];

// The functions at 0xfe0290, 0xfe0350 and 0xfe0410 use this table.
// The merged StaticObjectWrappers.h names the same address StaticData20cf730, as storage without a type.
extern ScatterTable_1f7890 g_table20cf730;
