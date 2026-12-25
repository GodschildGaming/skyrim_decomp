// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0x43df10 Entry43df10::Entry43df10
// CI hash: 0x43df10 ??0Entry43df10@@QEAA@XZ
// Adapted bodies: none
#include "Entry43df10_43df10.h"

// Starts empty, with -1 in the word at 08.
Entry43df10::Entry43df10() :
    unk00(nullptr),
    values(),
    unk18(false)
{
    unk08 = -1;
}
