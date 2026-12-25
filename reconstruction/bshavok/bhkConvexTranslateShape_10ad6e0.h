// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkConvexTranslateShape: CRASHLOGGER_PDB(59818@2026.10.24)
// bhkShape: EXE_RTTI
// bhkShape::Func53: CRASHLOGGER_PDB(59818@2026.10.24); Func53_140DDCA20 there
// LinkObject, a_cloning, bhkShape::Unk_33, bhkShape::Unk_34: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// bhkConvexTranslateShapeCinfo, bhkShape::CopyMembers, unk00, shape, translation, a_clone, GetInfo, created, info, child: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

#include "bhkRigidBody.h"

// The wrapper of a Havok shape, down to the slots used here.
class bhkShape : public bhkSerializable
{
public:
    void LinkObject(NiStream& a_stream) override;                              // 19, callee at 0x1082d50
    virtual void CopyMembers(NiObject* a_clone, NiCloningProcess& a_cloning);  // 32, callee at 0x1082e70
    virtual void Unk_33();                                                     // 33
    virtual void Unk_34();                                                     // 34
    virtual bool Func53(const NiCloningProcess& a_cloning);                    // 35, the merged 0x1082ee0; guess: true when the clone's scale leaves the shape as it is
};

// What a translated shape is built from.
struct bhkConvexTranslateShapeCinfo : bhkCinfo
{
    std::uint64_t unk00;        // 00
    hkpShape*     shape;        // 08
    hkVector4     translation;  // 10
};
static_assert(offsetof(bhkConvexTranslateShapeCinfo, shape) == 0x08, "child shape offset");
static_assert(offsetof(bhkConvexTranslateShapeCinfo, translation) == 0x10, "translation offset");

class bhkConvexTranslateShape : public bhkShape
{
public:
    // The construction info, created when it is missing.
    bhkConvexTranslateShapeCinfo* GetInfo()
    {
        bool created;
        return static_cast<bhkConvexTranslateShapeCinfo*>(Unk_2F(created));
    }

    void LinkObject(NiStream& a_stream) override;                              // 19
    void CopyMembers(NiObject* a_clone, NiCloningProcess& a_cloning) override;  // 32
};
