// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names; community and sibling declarations through the included header).
// Code origin: adapted from the matched twin 0x180fe0 (skyrim_shared/extradata/ExtraLeveledCreature_180fe0); types, callees and globals from this function's own listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ExtraEditorRef3DData_1853f0: STANDIN EXE_RTTI CRASHLOGGER_PDB(59818@2026.10.24); a view of ExtraEditorRef3DData, whose table the constructor stores
// ExtraEditorRef3DData_1853f0::ExtraEditorRef3DData_1853f0, ExtraEditorRef3DData_1853f0::~ExtraEditorRef3DData_1853f0: GUESS(low); the first stores the table of the class and returns the object
// data3D, dataBound: CRASHLOGGER_PDB(59818@2026.10.24)
// NiAVObject, BSLines: STANDIN EXE_RTTI CRASHLOGGER_PDB(59818@2026.10.24); partial views, only the counted base
// BSExtraData, next: CRASHLOGGER_PDB(59818@2026.10.24); declared in the included header
// NiPointer, NiRefObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in the included header
#pragma once

#include <cstddef>

#include "../../gamebryo/nimain/NiPointer.h"
#include "ExtraLeveledCreature_180fe0.h"

// Only what the smart pointers need: both classes are counted objects.
class NiAVObject : public NiRefObject
{
};

class BSLines : public NiAVObject
{
};

// The merged ExtraEditorRef3DData_185420.h declares no constructor for this class, its base or its pointers.
class ExtraEditorRef3DData_1853f0 : public BSExtraData
{
public:
    ExtraEditorRef3DData_1853f0();
    ~ExtraEditorRef3DData_1853f0() override;  // 00

    NiPointer<NiAVObject> data3D;     // 10
    NiPointer<BSLines>    dataBound;  // 18
};
static_assert(sizeof(ExtraEditorRef3DData_1853f0) == 0x20, "ExtraEditorRef3DData size");
static_assert(offsetof(ExtraEditorRef3DData_1853f0, dataBound) == 0x18, "dataBound offset");
