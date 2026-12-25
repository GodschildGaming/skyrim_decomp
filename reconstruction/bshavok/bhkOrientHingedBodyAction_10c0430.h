// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations; 2013 map names; CrashLogger PDB names and Fallout 4 PDB names, some of them through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows bhkRigidBody::Unk_2F and bhkRigidBody::Unk_2E (reconstruction/bshavok/bhkRigidBody_10568d0.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkOrientHingedBodyAction, hkOrientHingedBodyAction: EXE_RTTI
// bhkOrientHingedBodyAction::CopyCinfo: SYMBOLS(tesv-2013-map); the name the map gives this step on other classes
// bhkOrientHingedBodyActionCinfo: GUESS(low); "Cinfo" as in CopyCinfo of the 2013 map
#pragma once

#include "bhkActionCinfo.h"

struct bhkOrientHingedBodyActionCinfo : bhkUnaryActionCinfo
{
    bhkOrientHingedBodyActionCinfo() : unk10(g_zeroVector), unk20(g_zeroVector), unk30(0.5f), unk34(0.1f) {}

    // Storage the caller has already taken from a heap. The image tests it for null before this record is built, which
    // the standard placement form does not do; other settings records lack the test and have no operator of their own.
    static void* operator new(std::size_t, void* a_storage) { return a_storage; }

    hkVector4 unk10;  // 10
    hkVector4 unk20;  // 20
    float     unk30;  // 30
    float     unk34;  // 34
};
static_assert(sizeof(bhkOrientHingedBodyActionCinfo) == 0x40, "the allocation size the wrapper requests");

class bhkOrientHingedBodyAction : public bhkUnaryAction
{
public:
    void Unk_2E(bhkCinfo* a_cinfo) override;     // 2E
    bhkCinfo* Unk_2F(bool& a_created) override;  // 2F

    void CopyCinfo(bhkOrientHingedBodyActionCinfo* a_info);
};

class hkOrientHingedBodyAction : public hkpUnaryAction
{
public:
    hkOrientHingedBodyAction(hkpRigidBody* a_body, const hkVector4& a_unk40, const hkVector4& a_unk50, float a_unk70, float a_unk74, std::uint64_t a_userData);  // callee at 0x10ee090

    static void* operator new(std::size_t a_size) { return AllocateHavokObject(a_size); }
    static void operator delete(void* a_object, std::size_t a_size) { FreeHavokObject(a_object, a_size); }

    alignas(16) hkVector4 unk40;  // 40
    hkVector4 unk50;              // 50
    hkVector4 unk60;              // 60
    float     unk70;              // 70
    float     unk74;              // 74
};
static_assert(sizeof(hkOrientHingedBodyAction) == 0x80, "the allocation size the wrapper requests");
