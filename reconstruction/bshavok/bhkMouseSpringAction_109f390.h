// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations; 2013 map names; CrashLogger PDB names and Fallout 4 PDB names, some of them through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows bhkRigidBody::Unk_2F and bhkRigidBody::Unk_2E (reconstruction/bshavok/bhkRigidBody_10568d0.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkMouseSpringAction, hkpMouseSpringAction: EXE_RTTI
// bhkMouseSpringAction::CopyCinfo: SYMBOLS(tesv-2013-map); the name the map gives this step on other classes
// bhkMouseSpringActionCinfo: GUESS(low); "Cinfo" as in CopyCinfo of the 2013 map
// hkpMouseSpringAction::SetUnk68: GUESS(low)
#pragma once

#include "bhkActionCinfo.h"

struct bhkMouseSpringActionCinfo : bhkUnaryActionCinfo
{
    bhkMouseSpringActionCinfo() : unk30(0.5f), unk34(0.3f), unk38(250.0f), unk3C(0.95f) {}

    // Storage the caller has already taken from a heap. The image tests it for null before this record is built, which
    // the standard placement form does not do; other settings records lack the test and have no operator of their own.
    static void* operator new(std::size_t, void* a_storage) { return a_storage; }

    alignas(16) CinfoVector unk10;  // 10
    CinfoVector unk20;              // 20
    float       unk30;              // 30
    float       unk34;              // 34
    float       unk38;              // 38
    float       unk3C;              // 3C
};
static_assert(sizeof(bhkMouseSpringActionCinfo) == 0x40, "the allocation size the wrapper requests");

class bhkMouseSpringAction : public bhkUnaryAction
{
public:
    void Unk_2E(bhkCinfo* a_cinfo) override;     // 2E
    bhkCinfo* Unk_2F(bool& a_created) override;  // 2F

    void CopyCinfo(bhkMouseSpringActionCinfo* a_info);  // compared: 0x109f870
};

class hkpMouseSpringAction : public hkpUnaryAction
{
public:
    hkpMouseSpringAction(const hkVector4& a_unk40, const hkVector4& a_unk50, float a_unk60, float a_unk64, float a_unk6C, hkpRigidBody* a_body, void* a_unk38);  // callee at 0xb99a40

    void SetUnk68(float a_value);  // callee at 0xb99e10, compared as Ownerb99e10::Functionb99e10

    static void* operator new(std::size_t a_size) { return AllocateHavokObject(a_size); }
    static void operator delete(void* a_object, std::size_t a_size) { FreeHavokObject(a_object, a_size); }

    alignas(16) hkVector4 unk40;  // 40
    hkVector4 unk50;              // 50
    float     unk60;              // 60
    float     unk64;              // 64
    float     unk68;              // 68
    float     unk6C;              // 6C
    hkVector4 unk70[2];           // 70
};
static_assert(sizeof(hkpMouseSpringAction) == 0x90, "the allocation size the wrapper requests");
