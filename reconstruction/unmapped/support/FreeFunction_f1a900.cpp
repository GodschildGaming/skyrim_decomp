// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged twin 0xeafcd0 (reconstruction/bscore/NiStandardAllocator_eafcd0.cpp) and written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xf1a900 Functionf1a900
// CI hash: 0xf1a900 ?Functionf1a900@@YAXXZ
// Adapted bodies: the compared body, from its twin 0xeafcd0 (reconstruction/bscore/NiStandardAllocator_eafcd0.cpp).
#include "FreeFunction_f1a900.h"

// Destroys the lock, the entries and the table itself, if there is one.
void Functionf1a900()
{
    delete g_lockedTable;
    g_lockedTable = nullptr;
}
