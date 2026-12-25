// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xff2990 (reconstruction/gamebryo/nimain/BSMultiBoundNode_ff2990.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSMultiBound, BSMultiBoundShape: EXE_RTTI
// NiObject, NiPointer, NiCloningProcess, CreateClone, data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSMultiBound::CopyMembers: CRASHLOGGER_PDB(59818@2026.10.24); the PDB uses the name for the same routine of BSMultiBoundShape
// CopyObjectMembers, a_source, a_dest, a_cloning, unk10: GUESS(low)
// Partial declarations for this unit: other units of these classes still keep their own (open R1 work).
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiObject.h"
#include "gamebryo/nimain/NiPointer_ef9cc0.h"

// The copy step of the root class; the image calls it with the source object first.
void CopyObjectMembers(const NiObject* a_source, NiObject* a_dest, NiCloningProcess& a_cloning);

// Only its place in the class tree matters here: the clone comes from the slot every NiObject declares.
class BSMultiBoundShape : public NiObject
{
};

class BSMultiBound : public NiObject
{
public:
    void CopyMembers(BSMultiBound* a_dest, NiCloningProcess& a_cloning);  // compared: 0xfcd630

    std::uint32_t                unk10;  // 10
    NiPointer<BSMultiBoundShape> data;   // 18
};
static_assert(offsetof(BSMultiBound, data) == 0x18, "BSMultiBound::data offset");
static_assert(sizeof(BSMultiBound) == 0x20, "BSMultiBound size");
