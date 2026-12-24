// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, except the short array accessors, which follow CommonLibSSE-NG; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x11be7d0 Pathing::Function11be7d0
// Adapted bodies: BSTSmartPointer release follows the unit skyrim_shared/pathfinding/Pathing_4d71a0 (pull request 3944, not yet on main); BSScrapArray::~BSScrapArray follows the solved unit bscore/BSScrapArray_9c5200.h; BSTArray::data, size, operator[] and back as in CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h (MIT)
#include "Pathing_11be7d0.h"

// guess: runs a pass over the nodes of a solution, without the last one when that is flagged.
void Pathing::Function11be7d0(BSPathingSolution* a_solution, float a_arg2)
{
    BSScrapArray<BSTSmartPointer<Element11be7d0>> array;
    // the work object keeps the address of this pointer, so the pointer has to outlive its constructor call
    BSScrapArray<BSTSmartPointer<Element11be7d0>>* const arrayPointer = &array;
    Work11c7210 work(arrayPointer, a_solution, a_arg2);
    work.Function11c7210();
}
