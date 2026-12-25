// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers through the included headers; CrashLogger names and Fallout 4 PDB names through the included headers).
// Code origin: declarations follow the cited sibling; offsets and slots come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c50000_0_f4.cpp:759
// ActiveEffect, CheckSkillUseConditions, CheckCustomSkillUseConditions, GetCasterHandle, IsFlag80000Set, hCaster, pSpell, pEffect, uiFlags, EffectItem, pEffectSetting, EffectSetting, eArchetype, EffectArchetypes, IsFlagSet: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// IsCasting, GetCastingType: GUESS(medium); the cited sibling uses these names for the same calls
// CastingActor5bdb00, CastItem5bdb00, ArchetypeInfo2076028, g_archetypeInfo2076028, flags, a_archetype, a_flagIndex, a_spell, kUsesSkillFlag, kConcentration, Unk00..Unk54, unknown00, unk04, unk08, unk38, unk50: GUESS(low) STANDIN
// Adapted bodies: IsFlagSet is treated as adapted; the sources below have a body of the same shape.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14113b090.cpp:94
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/refs/HeldReference.h"

// A spell or another item that casts; only the way it is cast is read here.
class CastItem5bdb00 : public TESForm
{
public:
    virtual void Unk3B();                          // 3B
    virtual void Unk3C();                          // 3C
    virtual void Unk3D();                          // 3D
    virtual void Unk3E();                          // 3E
    virtual void Unk3F();                          // 3F
    virtual void Unk40();                          // 40
    virtual void Unk41();                          // 41
    virtual void Unk42();                          // 42
    virtual void Unk43();                          // 43
    virtual void Unk44();                          // 44
    virtual void Unk45();                          // 45
    virtual void Unk46();                          // 46
    virtual void Unk47();                          // 47
    virtual void Unk48();                          // 48
    virtual void Unk49();                          // 49
    virtual void Unk4A();                          // 4A
    virtual void Unk4B();                          // 4B
    virtual void Unk4C();                          // 4C
    virtual void Unk4D();                          // 4D
    virtual void Unk4E();                          // 4E
    virtual void Unk4F();                          // 4F
    virtual void Unk50();                          // 50
    virtual void Unk51();                          // 51
    virtual void Unk52();                          // 52
    virtual void Unk53();                          // 53
    virtual void Unk54();                          // 54
    virtual std::int32_t GetCastingType() const;  // 55
};

class CastingActor5bdb00 : public TESObjectREFR
{
public:
    bool IsCasting(const CastItem5bdb00* a_spell) const;  // callee at 0x6d6780
};

// Fixed properties of one effect archetype.
struct ArchetypeInfo2076028
{
    std::uint32_t flags;        // 00
    std::uint8_t  unk04[0x14];  // 04
};
extern const ArchetypeInfo2076028 g_archetypeInfo2076028[];  // data at 0x2076028

namespace EffectArchetypes
{
// Tells whether an archetype has the flag with the given bit number.
inline bool IsFlagSet(std::uint32_t a_archetype, std::uint32_t a_flagIndex)
{
    return ((g_archetypeInfo2076028[a_archetype].flags >> a_flagIndex) & 1) != 0;
}
}

class EffectSetting
{
public:
    std::uint8_t  unknown00[0xC0];  // 00
    std::uint32_t eArchetype;   // C0
};

struct EffectItem
{
    std::uint8_t   unknown00[0x10];     // 00
    EffectSetting* pEffectSetting;  // 10
};

class ActiveEffect
{
public:
    virtual void Unk00();                                 // 00
    virtual void Unk01();                                 // 01
    virtual void Unk02();                                 // 02
    virtual void Unk03();                                 // 03
    virtual void Unk04();                                 // 04
    virtual void Unk05();                                 // 05
    virtual void Unk06();                                 // 06
    virtual void Unk07();                                 // 07
    virtual void Unk08();                                 // 08
    virtual void Unk09();                                 // 09
    virtual void Unk0A();                                 // 0A
    virtual void Unk0B();                                 // 0B
    virtual void Unk0C();                                 // 0C
    virtual void Unk0D();                                 // 0D
    virtual void Unk0E();                                 // 0E
    virtual void Unk0F();                                 // 0F
    virtual void Unk10();                                 // 10
    virtual void Unk11();                                 // 11
    virtual void Unk12();                                 // 12
    virtual void Unk13();                                 // 13
    virtual void Unk14();                                 // 14
    virtual void Unk15();                                 // 15
    virtual void Unk16();                                 // 16
    virtual bool CheckCustomSkillUseConditions() const;  // 17

protected:
    bool CheckSkillUseConditions() const;

private:
    // The handle of the caster, by value.
    BSPointerHandle<CastingActor5bdb00> GetCasterHandle() const { return hCaster; }

    // Tells whether the effect carries flag 0x80000.
    bool IsFlag80000Set() const { return (uiFlags >> 19) & 1; }

    std::uint8_t                        unk08[0x2C];  // 08
    BSPointerHandle<CastingActor5bdb00> hCaster;      // 34
    std::uint8_t                        unk38[0x8];   // 38
    CastItem5bdb00*                     pSpell;       // 40
    EffectItem*                         pEffect;      // 48
    std::uint8_t                        unk50[0x2C];  // 50
    std::uint32_t                       uiFlags;      // 7C
};
