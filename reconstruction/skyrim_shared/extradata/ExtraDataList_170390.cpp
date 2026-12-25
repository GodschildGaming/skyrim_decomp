// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; CrashLogger PDB names; an FO4 PDB name via the shared AutoMemContext header).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x170390 ExtraDataList::Function170390
// CI hash: 0x170390 ?Function170390@ExtraDataList@@QEAAXPEBD@Z
// Adapted bodies: the compared body follows its twin 0x16f960 (reconstruction/leaves/ExtraDataListSetters_02.cpp)
#include "ExtraDataList_170390.h"

// Stores the editor name in its record, adding the record when the list has none; a null name removes
// the record.
void ExtraDataList::Function170390(const char* a_editorID)
{
    AutoMemContext context(0x61);
    BSWriteLockGuard guard(_lock);
    ExtraEditorID* extra = static_cast<ExtraEditorID*>(GetByType(ExtraDataType::kEditorID));
    if (!a_editorID) {
        if (extra) {
            Remove17fa30(extra, true);
        }
        return;
    }
    if (!extra) {
        Add(new ExtraEditorID(a_editorID));
    } else {
        extra->editorID = BSFixedString(a_editorID);
    }
}
