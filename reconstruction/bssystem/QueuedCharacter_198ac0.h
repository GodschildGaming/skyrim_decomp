// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers through the included headers; CrashLogger names and Fallout 4 PDB names through the included headers).
// Code origin: declarations follow the cited sibling; offsets and slots come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400e0000_5_f4.cpp:1613
// QueuedReference, QueuedActor, QueuedCharacter, BackgroundClone, AttachHeadParts, uiMemoryContext, hRef, p3D, NiAVObject: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// g_clonedReference_tls_0x5f8, g_cloned3D_tls_0x5f0, unk08, unk1C, unk2C4, Unk01..Unk17, cloned, handle, clone: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "../leaves/ScopedCtx_147420.h"
#include "../skyrim_shared/refs/HeldReference.h"

class NiAVObject;

// The reference this thread is building a model for, and that model.
extern __declspec(thread) TESObjectREFR* g_clonedReference_tls_0x5f8;
extern __declspec(thread) NiAVObject*    g_cloned3D_tls_0x5f0;

// A reference whose model is loaded in the background.
class QueuedReference
{
public:
    virtual ~QueuedReference();      // 00
    virtual void Unk01();             // 01
    virtual void Unk02();             // 02
    virtual void Unk03();             // 03
    virtual void Unk04();             // 04
    virtual void Unk05();             // 05
    virtual void Unk06();             // 06
    virtual void Unk07();             // 07
    virtual void Unk08();             // 08
    virtual void Unk09();             // 09
    virtual void Unk0A();             // 0A
    virtual void Unk0B();             // 0B
    virtual void Unk0C();             // 0C
    virtual void Unk0D();             // 0D
    virtual void Unk0E();             // 0E
    virtual void Unk0F();             // 0F
    virtual void Unk10();             // 10
    virtual void Unk11();             // 11
    virtual void Unk12();             // 12
    virtual void Unk13();             // 13
    virtual void Unk14();             // 14
    virtual void Unk15();             // 15
    virtual void Unk16();             // 16
    virtual void Unk17();             // 17
    virtual bool BackgroundClone();  // 18, callee at 0x193770

protected:
    std::uint8_t                   unk08[0x10];      // 008
    std::uint32_t                  uiMemoryContext;  // 018
    std::uint8_t                   unk1C[0x2A4];     // 01C
    BSPointerHandle<TESObjectREFR> hRef;             // 2C0
    std::uint32_t                  unk2C4;           // 2C4
    NiAVObject*                    p3D;              // 2C8
};

class QueuedActor : public QueuedReference
{
};

class QueuedCharacter : public QueuedActor
{
public:
    bool BackgroundClone() override;  // 18
    void AttachHeadParts();           // callee at 0x198c30
};
