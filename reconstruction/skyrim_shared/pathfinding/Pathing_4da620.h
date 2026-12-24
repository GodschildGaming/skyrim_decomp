// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Pathing: STANDIN EXE_RTTI
// Pathing::IsCloseTo, a_loc1, a_cell1, a_loc2, a_cell2, a_tolerance: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0); declared there on the base BSPathingCellManager with BSPathingCell pointers
// NiPoint3, BSTSmartPointer: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTSmartPointer::_ptr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include "skyrim_shared/pathfinding/PathingCell.h"

struct NiPoint3
{
    float x;
    float y;
    float z;
};

template <class T>
class BSTSmartPointer
{
public:
    T* _ptr;  // 00
};

class Pathing
{
public:
    bool IsCloseTo(const NiPoint3& a_loc1, const BSTSmartPointer<PathingCell>& a_cell1, const NiPoint3& a_loc2,
        const BSTSmartPointer<PathingCell>& a_cell2, float a_tolerance);  // compared: 0x4da620
};
