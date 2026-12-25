// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations, symbol-file and CrashLogger PDB names; sibling sources through the included shared headers).
// Code origin: adapted from the merged twins 0xef1a60 (reconstruction/gamebryo/nimain/BSTriShape_ef1a60.cpp) and 0xf76df0 (reconstruction/gamebryo/nimain/NiBSplineData_f76df0.cpp) and written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiParticles_f04cc0: STANDIN EXE_RTTI; the image names the class NiParticles
// NiParticles::CreateClone: CRASHLOGGER_PDB(59818@2026.10.24)
// CreateClone, particleData, unk160: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiParticlesData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ParticleRenderer_f04cc0, g_renderer, AddRefParticles, ReleaseParticles, Unk_00 to Unk_10, unk162, unk164, unk166, kParticlesType, kParticlesVertexDesc: GUESS(low)
// CreateObject, CreateStreamObject, a_size, a_cloning: GUESS(low); the image holds two equal factories, that one of them serves the stream loader is a guess from the twin
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/BSGeometry_efc4b0.h"

class NiParticlesData;

// The renderer, seen only as the owner of vertex buffers.
class ParticleRenderer_f04cc0
{
public:
    virtual void Unk_00();                               // 00
    virtual void Unk_01();                               // 01
    virtual void Unk_02();                               // 02
    virtual void Unk_03();                               // 03
    virtual void Unk_04();                               // 04
    virtual void Unk_05();                               // 05
    virtual void Unk_06();                               // 06
    virtual void Unk_07();                               // 07
    virtual void Unk_08();                               // 08
    virtual void Unk_09();                               // 09
    virtual void Unk_0A();                               // 0A
    virtual void Unk_0B();                               // 0B
    virtual void Unk_0C();                               // 0C
    virtual void Unk_0D();                               // 0D
    virtual void Unk_0E();                               // 0E
    virtual void Unk_0F();                               // 0F
    virtual void Unk_10();                               // 10
    virtual void AddRefParticles(void* a_rendererData);   // 11; guess: takes one more reference to the buffers
    virtual void ReleaseParticles(void* a_rendererData);  // 12; guess: gives one reference back
};

extern ParticleRenderer_f04cc0* g_renderer;

// A cloud of particles drawn as one geometry. The merged views of NiParticles have no inline constructor and no class
// allocator, which the factories and the clone need, so this unit keeps a view of its own.
class NiParticles_f04cc0 : public BSGeometry_efc4b0
{
public:
    // The geometry type of particles, and the vertex layout they are drawn with.
    static constexpr std::uint8_t  kParticlesType = 1;
    static constexpr std::uint64_t kParticlesVertexDesc = 0x0840200004000051;

    // The engine heap; the factories test the allocation before constructing.
    // throw(): the compared factories have one EH state per scope and none for the inlined allocator, which a noexcept
    // one would add (docs/cookbook-notes/126db00-inlined-noexcept-terminate-state.md).
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    // Starts without particle data.
    NiParticles_f04cc0() :
        particleData(nullptr),
        unk160(0),
        unk162(0),
        unk164(0),
        unk166(0)
    {
        flags109 |= 0x08u;
        type = kParticlesType;
        vertexDesc = kParticlesVertexDesc;
    }
    ~NiParticles_f04cc0() override;

    // Builds an empty object.
    static NiObject* CreateObject();

    // Builds an empty object; guess: for the stream loader.
    static NiObject* CreateStreamObject();

    NiObject* CreateClone(NiCloningProcess& a_cloning) override;  // compared: 0xf04cc0; slot 17

    NiParticlesData* particleData;  // 158
    std::uint16_t    unk160;        // 160
    std::uint16_t    unk162;        // 162
    std::uint16_t    unk164;        // 164
    std::uint16_t    unk166;        // 166
};
static_assert(offsetof(NiParticles_f04cc0, particleData) == 0x158, "particleData offset");
static_assert(sizeof(NiParticles_f04cc0) == 0x168, "the allocation size the factories request");
