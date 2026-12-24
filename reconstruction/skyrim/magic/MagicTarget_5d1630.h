// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// MagicTarget_5d1630: CRASHLOGGER_PDB(59818@2026.10.24); partial view
// HasEffectFrom, MagicSource5d1630, FindItem, ActiveEffect5d1630, GetBaseEffect, EffectSetting5d1630, item, source, EffectNode5d1630, effect, next, GetActiveEffectList: GUESS(low)
// Unk00, Unk01, Unk02, Unk03, Unk04, Unk05, Unk06, unk00: GUESS(low); named by slot or offset, purposes unknown
// unk48: GUESS(low); named by slot or offset, purposes unknown
// MagicTarget_5d1630::HasMagicEffect: GUESS(low); the CrashLogger map has HasMagicEffect_1405530D0, with another build's address
#pragma once

#include <cstddef>
#include <cstdint>

struct EffectSetting5d1630;

// Only the lookup is known. No data members: partial view of MagicSource5d1630.
struct MagicSource5d1630
{
    void* FindItem(void* a_key);  // callee at 0x1E1FD0
};

// Partial view of ActiveEffect5d1630: only the members used.
struct ActiveEffect5d1630
{
    EffectSetting5d1630* GetBaseEffect();  // callee at 0x5BB090

    std::uint8_t       unk00[0x40];  // 00
    void*              item;         // 40
    std::uint8_t       unk48[0x10];  // 48
    MagicSource5d1630* source;       // 58
};
static_assert(offsetof(ActiveEffect5d1630, item) == 0x40, "item offset");
static_assert(offsetof(ActiveEffect5d1630, source) == 0x58, "source offset");

struct EffectNode5d1630
{
    ActiveEffect5d1630* effect;  // 00
    EffectNode5d1630*   next;    // 08
};

// Partial view of MagicTarget_5d1630: only the virtual function these functions call; no data members are used.
class MagicTarget_5d1630
{
public:
    virtual void Unk00();
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void Unk04();
    virtual void Unk05();
    virtual void Unk06();
    virtual EffectNode5d1630* GetActiveEffectList();  // 07

    bool HasEffectFrom(MagicSource5d1630* a_source, void* a_key);
    bool HasMagicEffect(const EffectSetting5d1630* a_effect);
};
