// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; symbol files, sibling sources and community headers through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x310830 TESWorldSpace_310830::GetPersistentCell
// CI hash: 0x310830 ?GetPersistentCell@TESWorldSpace_310830@@QEAAPEAVCell_310830@@XZ
// 0x3106f0 TESWorldSpace_310830::AddToPersistentCell
// CI hash: 0x3106f0 ?AddToPersistentCell@TESWorldSpace_310830@@QEAAXPEAVForm_310830@@@Z
// 0x313020 TESWorldSpace_310830::GetOffsetData
// CI hash: 0x313020 ?GetOffsetData@TESWorldSpace_310830@@QEAAPEAXPEAVFile_310830@@@Z
// Adapted bodies: none.
#include "TESWorldSpace_310830.h"

// Makes the cell if there is none yet.
Cell_310830* TESWorldSpace_310830::GetPersistentCell()
{
    AutoMemContext context(0x6A);
    if (!persistentCell) {
        Cell_310830* const cell = new Cell_310830;
        cell->SetPersistent(true);
        cell->Prepare();
        SetPersistentCell(cell);
    }
    return persistentCell;
}

// Puts a form into the persistent cell unless its flag 14 is set.
void TESWorldSpace_310830::AddToPersistentCell(Form_310830* a_form)
{
    if (a_form && !a_form->IsFlag14Set()) {
        GetPersistentCell()->AddForm(a_form, 0);
    }
}

// CrashLogger gives the result as OFFSET_DATA*; nothing here looks inside it, so it stays untyped.
// The offsets kept for a file, which are stored under its topmost parent.
void* TESWorldSpace_310830::GetOffsetData(File_310830* a_file)
{
    void* data = nullptr;
    while (a_file && a_file->GetParent()) {
        a_file = a_file->GetParent();
    }
    return offsetData.Find(a_file, data) ? data : nullptr;
}
