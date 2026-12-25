// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations; 2013 map names; CrashLogger PDB names and Fallout 4 PDB names, some of them through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows bhkRigidBody::Unk_2F and bhkRigidBody::Unk_2E (reconstruction/bshavok/bhkRigidBody_10568d0.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkAabbPhantom, hkpAabbPhantom: EXE_RTTI
// bhkAabbPhantom::CopyCinfo: SYMBOLS(tesv-2013-map); the name the map gives this step on other classes
// bhkAabbPhantomCinfo, bhkAabbPhantomCinfo::aabb: GUESS(low); "Cinfo" as in CopyCinfo of the 2013 map
// hkpAabbPhantom::aabb: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include "bhkPhantomCinfo.h"

struct bhkAabbPhantomCinfo : bhkPhantomCinfo
{
    // The box starts empty at the origin.
    bhkAabbPhantomCinfo()
    {
        aabb.min = _mm_setzero_ps();  // Havok vectors are four-float SSE values
        aabb.max = _mm_setzero_ps();  // Havok vectors are four-float SSE values
    }

    // Storage the caller has already taken from a heap. The image tests it for null before this record is built, which
    // the standard placement form does not do; other settings records lack the test and have no operator of their own.
    static void* operator new(std::size_t, void* a_storage) { return a_storage; }

    hkAabb aabb;  // 30
};
static_assert(sizeof(bhkAabbPhantomCinfo) == 0x50, "the allocation size the wrapper requests");

class bhkAabbPhantom : public bhkPhantom
{
public:
    void Unk_2E(bhkCinfo* a_cinfo) override;     // 2E
    bhkCinfo* Unk_2F(bool& a_created) override;  // 2F

    void CopyCinfo(bhkAabbPhantomCinfo* a_info);
};

class hkpAabbPhantom : public hkpPhantom
{
public:
    hkpAabbPhantom(const hkAabb& a_aabb, std::uint32_t a_collisionFilterInfo);  // callee at 0xb4e380

    static void* operator new(std::size_t a_size) { return AllocateHavokObject(a_size); }
    static void operator delete(void* a_object, std::size_t a_size) { FreeHavokObject(a_object, a_size); }

    hkMotionState* GetMotionState() override;

    hkAabb       aabb;          // F0
    std::uint8_t unk110[0x20];  // 110
};
static_assert(sizeof(hkpAabbPhantom) == 0x130, "the allocation size the wrapper requests");
