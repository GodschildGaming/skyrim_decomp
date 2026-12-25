// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; community declarations through the merged header BSPathingLocation_11b66b0.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the location, the cell and the point come from BSPathingLocation_11b66b0.h, the vector members follow PathingCoverLocation_4f46e0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x4f45e0 PathingCoverLocation_4f45e0::PathingCoverLocation_4f45e0
// CI hash: 0x4f45e0 ??0PathingCoverLocation_4f45e0@@QEAA@AEBUNiPoint3@@PEBX@Z
// Adapted bodies: none
#include "PathingCoverLocation_4f45e0.h"

// Clears the vectors, looks up the pathing cell of the position and places the location there.
PathingCoverLocation_4f45e0::PathingCoverLocation_4f45e0(const NiPoint3& a_position, const void* a_space) :
    PathingLocationBase4f45e0(),
    vectors()
{
    PathingCellHolder4f45e0 cell;
    g_cellFinder31df208->Function4dafd0(&a_position, a_space, &cell);
    Function11b6cf0(a_position, cell);
}
