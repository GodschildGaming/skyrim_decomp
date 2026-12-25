// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations; 2013 map names; CrashLogger PDB names and Fallout 4 PDB names, some of them through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows bhkRigidBody::Unk_2F and bhkRigidBody::Unk_2E (reconstruction/bshavok/bhkRigidBody_10568d0.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkAngularDashpotAction, hkpAngularDashpotAction: EXE_RTTI
// bhkAngularDashpotAction::CopyCinfo: SYMBOLS(tesv-2013-map); the name the map gives this step on other classes
// CinfoQuaternion, hkpAngularDashpotAction::SetUnk50, hkpAngularDashpotAction::SetUnk54, hkpAngularDashpotAction::SetUnk40, bhkAngularDashpotActionCinfo, bhkAngularDashpotActionCinfo::rotation, g_identityQuaternion: GUESS(low); "Cinfo" as in CopyCinfo of the 2013 map
// CinfoQuaternion::x, CinfoQuaternion::y, CinfoQuaternion::z, CinfoQuaternion::w: GUESS(low)
#pragma once

#include "bhkActionCinfo.h"

extern const hkQuaternion g_identityQuaternion;  // rva: 0x19ba810

// A rotation of a settings record as four separate floats.
struct CinfoQuaternion
{
    CinfoQuaternion() : x(0.0f), y(0.0f), z(0.0f), w(0.0f) {}

    CinfoQuaternion& operator=(const hkQuaternion& a_rotation)
    {
        x = a_rotation.vec.quad[0];
        y = a_rotation.vec.quad[1];
        z = a_rotation.vec.quad[2];
        w = a_rotation.vec.quad[3];
        return *this;
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
    float w;  // 0C
};

struct bhkAngularDashpotActionCinfo : bhkBinaryActionCinfo
{
    bhkAngularDashpotActionCinfo() : unk30(0.1f), unk34(0.01f) { rotation = g_identityQuaternion; }

    alignas(16) CinfoQuaternion rotation;  // 20
    float unk30;                           // 30
    float unk34;                           // 34
};
static_assert(sizeof(bhkAngularDashpotActionCinfo) == 0x40, "the allocation size the wrapper requests");

class bhkAngularDashpotAction : public bhkBinaryAction
{
public:
    void Unk_2E(bhkCinfo* a_cinfo) override;     // 2E
    bhkCinfo* Unk_2F(bool& a_created) override;  // 2F

    void CopyCinfo(bhkAngularDashpotActionCinfo* a_info);
};

class hkpAngularDashpotAction : public hkpBinaryAction
{
public:
    hkpAngularDashpotAction(hkpRigidBody* a_bodyA, hkpRigidBody* a_bodyB, std::uint64_t a_userData);  // callee at 0xba2750

    void SetUnk50(float a_value) { unk50 = a_value; }
    void SetUnk54(float a_value) { unk54 = a_value; }

    void SetUnk40(float a_x, float a_y, float a_z, float a_w)
    {
        _mm_store_ps(unk40.vec.quad, _mm_setr_ps(a_x, a_y, a_z, a_w));  // Havok quaternions are four-float SSE values
    }

    static void* operator new(std::size_t a_size) { return AllocateHavokObject(a_size); }
    static void operator delete(void* a_object, std::size_t a_size) { FreeHavokObject(a_object, a_size); }

    hkQuaternion unk40;     // 40
    float        unk50;     // 50
    float        unk54;     // 54
    float        unk58[2];  // 58
};
static_assert(sizeof(hkpAngularDashpotAction) == 0x60, "the allocation size the wrapper requests");
