// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the unit has the form of its twin 0x97f40 (unmapped/support/IdTextPair_97f40, same change), with this table's own numbers and address.
// SPDX-License-Identifier: CC0-1.0
// g_idTexts_3220b70: GUESS(low)
// 0x980a0 g_idTexts_3220b70 (initialiser)
// CI hash: 0x980a0 ??__Eg_idTexts_3220b70@@YAXXZ
// Adapted bodies: the definition of the table, from its twin 0x97f40.
#include "IdTextPair_980a0.h"

// Makes a table of four pairs at start-up; the teardown at 0x17934e0 destroys it.
// The function at 0x610850 searches this table for a key when its mode is neither 3 nor 6, and returns the value of the pair.
static IdTextPair g_idTexts_3220b70[4] = {
    IdTextPair(4036198, IdText_97f40(2)),
    IdTextPair(4078141, IdText_97f40(2)),
    IdTextPair(4135487, IdText_97f40(2)),
    IdTextPair(4233881, IdText_97f40(2)),
};
