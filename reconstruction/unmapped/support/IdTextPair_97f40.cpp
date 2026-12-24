// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the parts are views on the classes of the merged Obj603ce0.h and FreeFunction_ce7ac0.h.
// SPDX-License-Identifier: CC0-1.0
// g_idTexts_3220c70: GUESS(low)
// 0x97f40 g_idTexts_3220c70 (initialiser)
// CI hash: 0x97f40 ??__Eg_idTexts_3220c70@@YAXXZ
// Adapted bodies: none.
#include "IdTextPair_97f40.h"

// Makes a table of four pairs at start-up; the teardown at 0x17934a0 destroys it.
// The function at 0x610850 searches this table for a key when its mode is 6, and returns the value of the pair.
static IdTextPair g_idTexts_3220c70[4] = {
    IdTextPair(100001718, IdText_97f40(1)),
    IdTextPair(100001773, IdText_97f40(1)),
    IdTextPair(100001851, IdText_97f40(1)),
    IdTextPair(100001908, IdText_97f40(1)),
};
