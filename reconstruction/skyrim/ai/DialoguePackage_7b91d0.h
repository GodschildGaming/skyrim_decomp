// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers).
// Code origin: declarations follow the cited sibling; offsets and virtual slots come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f50000_2_f4.cpp:556
// BSHandleRefObject, BSPointerHandle, BSPointerHandleSmartPointer, NiPointer, HandleManager17ebe0: declared in skyrim_shared/refs/BSPointerHandleLookup.h
// DialoguePackage: EXE_RTTI
// DialoguePackage::Update, hActor, hTargetActor, fEventWaitTimer: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BGSScene, unk0F0: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_secondsSinceLastFrame3275608: GUESS(low); the name the merged unit bsscript/GameFunctions_350030.h uses
// Form7b91d0, Actor7b91d0, HandleManager7b91d0, ActorPointer7b91d0, ScenesDiffer, IsDialogueReady, GetCurrentScene, boolFlags, Unk01 to Unk49, unk08, unk30, unk000: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"

class BGSScene;

extern float g_secondsSinceLastFrame3275608;  // data at 0x3275608

// The virtual functions that every form has.
class Form7b91d0
{
public:
    virtual ~Form7b91d0();
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void Unk04();
    virtual void Unk05();
    virtual void Unk06();
    virtual void Unk07();
    virtual void Unk08();
    virtual void Unk09();
    virtual void Unk0A();
    virtual void Unk0B();
    virtual void Unk0C();
    virtual void Unk0D();
    virtual void Unk0E();
    virtual void Unk0F();
    virtual void Unk10();
    virtual void Unk11();
    virtual void Unk12();
    virtual void Unk13();
    virtual void Unk14();
    virtual void Unk15();
    virtual void Unk16();
    virtual void Unk17();
    virtual void Unk18();
    virtual void Unk19();
    virtual void Unk1A();
    virtual void Unk1B();
    virtual void Unk1C();
    virtual void Unk1D();
    virtual void Unk1E();
    virtual void Unk1F();
    virtual void Unk20();
    virtual void Unk21();
    virtual void Unk22();
    virtual void Unk23();
    virtual void Unk24();
    virtual void Unk25();
    virtual void Unk26();
    virtual void Unk27();
    virtual void Unk28();
    virtual void Unk29();
    virtual void Unk2A();
    virtual void Unk2B();
    virtual void Unk2C();
    virtual void Unk2D();
    virtual void Unk2E();
    virtual void Unk2F();
    virtual void Unk30();
    virtual void Unk31();
    virtual void Unk32();
    virtual void Unk33();
    virtual void Unk34();
    virtual void Unk35();
    virtual void Unk36();
    virtual void Unk37();
    virtual void Unk38();
    virtual void Unk39();
    virtual void Unk3A();

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(Form7b91d0) == 0x20, "Form7b91d0 size");

// An actor as the dialogue package sees it.
class Actor7b91d0 : public Form7b91d0, public BSHandleRefObject
{
public:
    virtual void Unk3B();
    virtual void Unk3C();
    virtual void Unk3D();
    virtual void Unk3E();
    virtual void Unk3F();
    virtual void Unk40();
    virtual void Unk41();
    virtual void Unk42();
    virtual void Unk43();
    virtual void Unk44();
    virtual void Unk45();
    virtual void Unk46();
    virtual void Unk47();
    virtual void Unk48();
    virtual void Unk49();
    virtual BGSScene* GetCurrentScene() const;  // 4A

    // The state bit that both partners of a dialogue need.
    bool IsDialogueReady() const { return ((boolFlags >> 4) & 1) != 0; }

    std::uint8_t  unk30[0x1D4];  // 030
    std::uint32_t boolFlags;     // 204
};
static_assert(offsetof(Actor7b91d0, boolFlags) == 0x204, "boolFlags offset");

// The handle lookup that this package calls.
template <class T>
class HandleManager7b91d0
{
public:
    using value_type = T;

    // noinline: own body at 0x18ff80; the image calls it out of line from every function that uses this manager
    __declspec(noinline) static bool GetSmartPointer(const BSPointerHandle<T>& a_handle, NiPointer<T>& a_out)
    {
        return BSPointerHandleLookup::Lookup(a_handle, a_out);
    }
};

using ActorPointer7b91d0 = BSPointerHandleSmartPointer<HandleManager7b91d0<Actor7b91d0>>;

class DialoguePackage
{
public:
    // Counts the wait time down; returns true when the dialogue should end.
    bool Update();

    std::uint8_t                 unk000[0xE8];     // 000
    BSPointerHandle<Actor7b91d0> hActor;           // 0E8
    BSPointerHandle<Actor7b91d0> hTargetActor;     // 0EC
    std::uint32_t                unk0F0;           // 0F0
    float                        fEventWaitTimer;  // 0F4
};
static_assert(offsetof(DialoguePackage, fEventWaitTimer) == 0xF4, "fEventWaitTimer offset");
