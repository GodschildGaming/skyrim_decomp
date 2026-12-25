// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names; community declarations through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSDecalNode: EXE_RTTI
// AttachChild: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiAVObject::UpdateObjectUpwards: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSDecalNode_203170, DecalParent_203170, NodeUpdate_203170, g_nodeUpdate_21a3e20, UpdateObjectUpwards_ee0930, SlotNN, a_parent, a_isSkinned, a_child, a_firstAvail, a_update: GUESS(low)
// Adapted bodies: none
#pragma once

#include "BGSDecalNode_2030e0.h"

struct NodeUpdate_203170;
extern NodeUpdate_203170 g_nodeUpdate_21a3e20;

// A view of NiNode with the one slot that attaches a child.
class DecalParent_203170
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual void Slot1B();
    virtual void Slot1C();
    virtual void Slot1D();
    virtual void Slot1E();
    virtual void Slot1F();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot2A();
    virtual void Slot2B();
    virtual void Slot2C();
    virtual void Slot2D();
    virtual void Slot2E();
    virtual void Slot2F();
    virtual void Slot30();
    virtual void Slot31();
    virtual void Slot32();
    virtual void Slot33();
    virtual void Slot34();
    virtual void AttachChild(NiAVObject* a_child, bool a_firstAvail);  // 35
};

// A view of BGSDecalNode: the merged one with these member types (0x2030e0) has only the constructor without arguments.
class BGSDecalNode_203170 : public NiNode
{
public:
    BGSDecalNode_203170(DecalParent_203170* a_parent, bool a_isSkinned);  // compared: 0x203170
    ~BGSDecalNode_203170() override;

    void UpdateObjectUpwards_ee0930(NodeUpdate_203170* a_update);  // callee at 0xee0930, declared only

    BSTArray<NiPointer<BSTempEffect>> decals;     // 128
    bool                              isSkinned;  // 140
};
static_assert(offsetof(BGSDecalNode_203170, decals) == 0x128, "decals offset");
static_assert(offsetof(BGSDecalNode_203170, isSkinned) == 0x140, "isSkinned offset");
static_assert(sizeof(BGSDecalNode_203170) == 0x148, "BGSDecalNode size");
