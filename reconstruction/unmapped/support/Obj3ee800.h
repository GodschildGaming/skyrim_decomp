// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the matched twin 0x3ab500 (reconstruction/skyrim_shared/quest/BGSSceneActionDialogue.cpp); offsets and types from this function's own listing.
// SPDX-License-Identifier: CC0-1.0
// Obj3ee800, Obj3ee800::Function3ee800, Obj3ee800::unk00, Obj3ee800::target, Target3ee800: GUESS(low) STANDIN; the owner is not identified. Guess: the target is a form, because the twin calls the slot before this one on a topic
// Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, Slot0C, Slot0D, Slot0E, Slot0F, Slot10, Slot11, Slot12, Slot13, Slot14, Slot15, Slot16, Slot17, Slot18, Slot19, Slot1A, Slot1B, Slot1C, Slot1D, Slot1E, Slot1F, Slot20, Slot21, Slot22, Slot23, Slot24: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class Target3ee800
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
    virtual void Slot24(bool a_flag);
};

// A partial view of the class that owns the function.
class Obj3ee800
{
public:
    void Function3ee800();  // compared: 0x3ee800

    std::uint8_t  unk00[0x20];  // 00
    Target3ee800* target;       // 20
};
static_assert(offsetof(Obj3ee800, target) == 0x20, "Obj3ee800::target offset");
