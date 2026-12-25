// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1423f0000_1_o2.cpp:238
// 0xe53ae0 IMEStyleOwnere53ae0::UniteStyle
// CI hash: 0xe53ae0 ?UniteStyle@IMEStyleOwnere53ae0@@QEAAXAEBUIMEStyle@@@Z
// Adapted bodies: follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "IMEStyleOwnere53ae0_e53ae0.h"

// Looks that the given style leaves out keep their old value.
void IMEStyleOwnere53ae0::UniteStyle(const IMEStyle& a_style)
{
    style.Unite(a_style);
}
