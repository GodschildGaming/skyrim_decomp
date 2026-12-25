// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xce7930 IdText_97f40::IdText_97f40
// CI hash: 0xce7930 ??0IdText_97f40@@QEAA@I@Z
// Adapted bodies: none.
#include "IdText_97f40_ce7930.h"

// Keeps the number and writes it as text; the value for no number is written as zero.
IdText_97f40::IdText_97f40(unsigned a_id)
{
    id = a_id;
    FormatText127190(&text, g_format1b58508, a_id != ~0u ? a_id : 0);
}
