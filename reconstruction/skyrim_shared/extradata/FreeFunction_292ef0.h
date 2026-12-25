// Source exposure: mixed (community declarations; CrashLogger PDB names; class names from the image RTTI; the pinned image listing).
// Code origin: written from the pinned image listing; the scoped lock comes from the merged unit ExtraLargeRefOwnerCells_17fb50; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function292ef0, a_extra, a_found: GUESS(low); the name the merged unit skyrim_shared/refs/TESObjectREFR_291110.h uses for 0x292ef0, declared there with an untyped record and a pointer
// TES, TESObjectCELL: EXE_RTTI
// TES::Function1a2200, TES::Function1a2100, g_tes32303b8, kCellFormType, a_loadedCell, a_flag, guard, end, form, cell: GUESS(low)
// ExtraLargeRefOwnerCells, BSSpinLock, BSSpinLockGuard, g_ownerCellLock219e580: from ExtraLargeRefOwnerCells_17fb50.h, labelled there; TESForm: from skyrim_shared/forms/TESForm.h, labelled there
#pragma once

#include "ExtraLargeRefOwnerCells_17fb50.h"
#include "../forms/TESForm.h"

class TESObjectCELL : public TESForm
{
};

class TES
{
public:
    // The argument type is the cell here; reconstruction/bsmain/TES.h leaves it unidentified.
    bool Function1a2200(TESObjectCELL* a_loadedCell, bool a_flag) const;
    bool Function1a2100(TESObjectCELL* a_loadedCell, bool a_flag) const;
};

extern TES* g_tes32303b8;

// The form type of a cell.
constexpr FormType kCellFormType = static_cast<FormType>(0x3C);

void Function292ef0(ExtraLargeRefOwnerCells* a_extra, bool& a_found);
