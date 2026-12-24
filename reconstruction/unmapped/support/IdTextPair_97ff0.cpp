// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the unit has the form of its twin 0x97f40 (unmapped/support/IdTextPair_97f40, same change), with this table's own numbers and address.
// SPDX-License-Identifier: CC0-1.0
// g_idTexts_3220d70: GUESS(low)
// 0x97ff0 g_idTexts_3220d70 (initialiser)
// CI hash: 0x97ff0 ??__Eg_idTexts_3220d70@@YAXXZ
// Adapted bodies: the definition of the table, from its twin 0x97f40.
#include "IdTextPair_97ff0.h"

// Makes a table of four pairs at start-up; the teardown at 0x17934c0 destroys it.
// The function at 0x610850 searches this table for a key when its mode is 3, and returns the value of the pair.
static IdTextPair g_idTexts_3220d70[4] = {
    IdTextPair(3537, IdText_97f40(22)),
    IdTextPair(7100, IdText_97f40(3)),
    IdTextPair(45952, IdText_97f40(20)),
    IdTextPair(51069, IdText_97f40(5)),
};
