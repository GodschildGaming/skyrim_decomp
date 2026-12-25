// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; CrashLogger names; community headers and the other public sibling decompilations through the included headers; Fallout 4 PDB names and 2013 linker map names through the included headers).
// Code origin: declarations follow the cited sibling; offsets and slots come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c60000_6_f4.cpp:302
// NiMeshPSysData, NiPSysData, NiParticleInfo, particleInfo: CRASHLOGGER_PDB(59818@2026.10.24)
// NiObjectGarbage, NiObjectGarbage::Add, RemoveParticle, AddToPool: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NiObject, NiNode, NiAVObject, NiPointer: declared in gamebryo/nimain/NiNode_ee1330.h and the NiPointer.h it includes
// NiTArrayfa3e90: declared in gamebryo/nimain/NiTArrayfa3e90.h
// NiPointerfa34f0, Acquire: GUESS(low) STANDIN; the two stores of the copy follow NiPointer in bsshader/ShadowSceneNode_R4.h
// NiPSysData::Unk25, NiPSysData::Unk26, NiPSysData::unk10, NiPSysData::activeVertices, NiPSysData::unk7E, NiPSysData::unk98: GUESS(low) STANDIN
// NiParticleInfo::unk00, NiParticleInfo::generation: GUESS(low) STANDIN
// NiParticleInfo::unk1A: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiMeshPSysData::particleMeshes, NiMeshPSysData::unkB0, NiMeshPSysData::unkB8, NiMeshPSysData::pools, NiMeshPSysData::maxPools, NiMeshPSysData::poolCount: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiNode_ee1330.h"
#include "gamebryo/nimain/NiTArrayfa3e90.h"

// Keeps removed objects for a while, so that their last reference is not dropped at once.
class NiObjectGarbage
{
public:
    static bool Add(const NiPointer<NiRefObject>& a_object);  // callee at 0xeec430
};

// A counted pointer handed over by value. The copy first takes the pointer and then the counted result of Acquire.
template <class T>
class NiPointerfa34f0 : public NiPointer<T>
{
public:
    NiPointerfa34f0(const NiPointer<T>& a_other)
    {
        this->_ptr = a_other._ptr;
        this->_ptr = Acquire(a_other._ptr);
    }

private:
    // Counts one more holder of a_object, if there is one.
    static T* Acquire(T* a_object)
    {
        if (a_object) {
            a_object->IncRefCount();
        }
        return a_object;
    }
};

// The state of one particle.
struct NiParticleInfo
{
    std::uint8_t  unk00[0x18];  // 00
    std::uint16_t generation;   // 18
    std::uint8_t  unk1A[0x6];   // 1A
};
static_assert(sizeof(NiParticleInfo) == 0x20, "NiParticleInfo size");

class NiPSysData : public NiObject
{
public:
    virtual void Unk25();                                 // 25
    virtual void Unk26();                                 // 26
    virtual void RemoveParticle(std::uint16_t a_particle);  // 27, callee at 0xfab3c0

    std::uint8_t    unk10[0x6C];     // 10
    std::uint16_t   activeVertices;  // 7C
    std::uint8_t    unk7E[0x12];     // 7E
    NiParticleInfo* particleInfo;    // 90
    std::uint8_t    unk98[0x10];     // 98
};
static_assert(offsetof(NiPSysData, activeVertices) == 0x7C, "NiPSysData::activeVertices offset");
static_assert(offsetof(NiPSysData, particleInfo) == 0x90, "NiPSysData::particleInfo offset");
static_assert(sizeof(NiPSysData) == 0xA8, "NiPSysData size");

// Particle data whose particles are scene objects; removed ones go back to a pool per generation.
class NiMeshPSysData : public NiPSysData
{
public:
    void RemoveParticle(std::uint16_t a_particle) override;  // 27

    void AddToPool(std::uint32_t a_index, NiPointerfa34f0<NiAVObject> a_mesh);

    NiPointer<NiNode>            particleMeshes;  // A8
    std::uint8_t                 unkB0[0x8];      // B0
    std::uint64_t                unkB8;           // B8
    NiTArrayfa3e90<NiAVObject>** pools;           // C0
    std::uint16_t                maxPools;        // C8
    std::uint16_t                poolCount;       // CA
};
static_assert(offsetof(NiMeshPSysData, particleMeshes) == 0xA8, "NiMeshPSysData::particleMeshes offset");
static_assert(offsetof(NiMeshPSysData, pools) == 0xC0, "NiMeshPSysData::pools offset");
static_assert(offsetof(NiMeshPSysData, poolCount) == 0xCA, "NiMeshPSysData::poolCount offset");
