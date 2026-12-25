// Source exposure: mixed (the executable's run-time type information; community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CanCastWornEnchantmentVisitor, MagicTarget::ForEachActiveEffectVisitor: EXE_RTTI; the first sits in an unnamed namespace in the image
// CanCastWornEnchantmentVisitor::Visit: CRASHLOGGER_PDB(59818@2026.10.24)
// MagicTarget: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view, only the visitor type
// ActiveEffect, ActiveEffect::effect, ActiveEffect::flags, Effect, BSContainer::ForEachResult: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk08, canCast, unk50, Function153790, HasFlagBit8, a_effect: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class Effect;

namespace BSContainer
{
    enum class ForEachResult : unsigned int
    {
        kStop,
        kContinue
    };
}

class ActiveEffect
{
public:
    bool HasFlagBit8() const { return ((flags >> 8) & 1) != 0; }

    std::uint8_t  unk00[0x48];  // 00
    Effect*       effect;       // 48
    std::uint8_t  unk50[0x2C];  // 50
    std::uint32_t flags;        // 7C
};
static_assert(offsetof(ActiveEffect, effect) == 0x48, "ActiveEffect effect offset");
static_assert(offsetof(ActiveEffect, flags) == 0x7C, "ActiveEffect flags offset");

class MagicTarget
{
public:
    class ForEachActiveEffectVisitor
    {
    public:
        virtual ~ForEachActiveEffectVisitor() {}                               // 00
        virtual BSContainer::ForEachResult Visit(ActiveEffect* a_effect) = 0;  // 01
    };
};

// guess: tells whether the effect belongs to the object the visitor was made for.
bool Function153790(void* a_owner, Effect* a_effect);  // callee at 0x153790

class CanCastWornEnchantmentVisitor : public MagicTarget::ForEachActiveEffectVisitor
{
public:
    BSContainer::ForEachResult Visit(ActiveEffect* a_effect) override;  // 01, compared: 0x6da680

    void* unk08;    // 08
    bool  canCast;  // 10
};
static_assert(offsetof(CanCastWornEnchantmentVisitor, canCast) == 0x10, "CanCastWornEnchantmentVisitor canCast offset");
