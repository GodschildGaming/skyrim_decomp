// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis
// Code origin: original original reconstruction from the pinned image listing
// MagicTarget, Function5d2bf0, ActiveSpell, ActiveEffectEntry, ActiveEffectNode, all fields/methods/params: GUESS(low)
#pragma once

#include <cstdint>

struct ActiveSpell
{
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
    virtual void Slot30();
    virtual void Slot31();
    virtual void Slot32();
    virtual void Slot33();
    virtual void Slot34();
    virtual void Slot35();
    virtual void Slot36();
    virtual void Slot37();
    virtual void Slot38();
    virtual void Slot39();
    virtual void Slot40();
    virtual void Slot41();
    virtual void Slot42();
    virtual void Slot43();
    virtual void Slot44();
    virtual void Slot45();
    virtual void Slot46();
    virtual void Slot47();
    virtual void Slot48();
    virtual void Slot49();
    virtual void Slot50();
    virtual void Slot51();
    virtual void Slot52();
    virtual void Slot53();
    virtual void Slot54();
    virtual void Slot55();
    virtual void Slot56();
    virtual void Slot57();
    virtual void Slot58();
    virtual void Slot59();
    virtual void Slot60();
    virtual void Slot61();
    virtual void Slot62();
    virtual void Slot63();
    virtual void Slot64();
    virtual void Slot65();
    virtual void Slot66();
    virtual void Slot67();
    virtual void Slot68();
    virtual void Slot69();
    virtual void Slot70();
    virtual void Slot71();
    virtual void Slot72();
    virtual void Slot73();
    virtual void Slot74();
    virtual void Slot75();
    virtual void Slot76();
    virtual void Slot77();
    virtual void Slot78();
    virtual void Slot79();
    virtual void Slot80();
    virtual void Slot81();
    virtual void Slot82();
    virtual std::int32_t GetSpellType();  // slot 83 (+0x298)
};

// Tests whether a single bit is clear in a 32-bit flag word.
inline bool TestBitClear(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return (~(a_flags >> a_bit) & 1) != 0;
}

struct ActiveEffectEntry
{
    // Returns the spell associated with this active effect entry.
    ActiveSpell* GetSpell() const
    {
        return spell;
    }

    std::uint8_t  unk00[0x40];  // 00
    ActiveSpell*  spell;        // 40
    std::uint8_t  unk48[0x20];  // 48
    void*         source;       // 68
    std::uint8_t  unk70[0x0C];  // 70
    std::uint32_t flags;        // 7C
};

struct ActiveEffectNode
{
    ActiveEffectEntry* item;  // 00
    ActiveEffectNode*  next;  // 08
};

class MagicTarget
{
public:
    virtual void              Slot0();
    virtual void              Slot1();
    virtual void              Slot2();
    virtual void              Slot3();
    virtual void              Slot4();
    virtual void              Slot5();
    virtual void              Slot6();
    virtual ActiveEffectNode* GetActiveEffectList();  // slot 7 (+0x38)

    bool Function5d2bf0(void* a_source, bool a_allowInactive);  // compared: 0x5d2bf0
};
