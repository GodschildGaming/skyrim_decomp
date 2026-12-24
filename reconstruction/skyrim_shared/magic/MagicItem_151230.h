// Source exposure: mixed (community headers; CrashLogger PDB names; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing; partial declarations follow community and repository layouts.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// MagicItemTraversalFunctor, MagicItemFindFunctor, ForEachResult, kStop, kContinue, operator(), MatchCondition, a_effect: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// FindEqualsFunctor, FindNonExcludedDeliveryFunctor: CRASHLOGGER_PDB(59818@2026.10.24)
// MagicItem, MagicItem::effects, MagicItem::avEffectSetting, MagicItem::hostileCount, MagicItem::GetSpellType, Effect::baseEffect: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSContainer, FunctorPosition, position, index, indexCount, unk0C, lookFor, excluded, Found, kNoIndex, ForEachEffect, EffectArray, begin, end, RemoveOne, Effect, Effect::Function1489c0, EffectFlagsView, EffectFlagsView::flagsLow, EffectFlagsView::flagsHigh, kEffectFlagBit24, kSpellTypeSpell, kDeliveryTouch, size, Function151230, Function151370, Function1501f0, Slot00 to Slot52, unk00, unk08, unk74, unk0C, data, capacity, count: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArrayBase_86e2a0.h"

class Effect;

namespace BSContainer
{
    enum class ForEachResult
    {
        kStop = 0,
        kContinue = 1
    };
}

// Index a find functor holds until an effect has matched.
constexpr std::uint32_t kNoIndex = 0xFFFFFFFF;
// Effect setting flag that keeps an effect out of the equal-effect search.
constexpr std::uint8_t kEffectFlagBit24 = 1;
// Spell type of an ordinary spell.
constexpr std::int32_t kSpellTypeSpell = 0;
// Delivery that the non-excluded search passes over.
constexpr std::int32_t kDeliveryTouch = 1;

// The match position of a visitor and the word after it.
struct FunctorPosition
{
    std::uint32_t index;  // 00
    std::uint32_t unk0C;  // 04
};

// Base of the visitors that walk the effects of a magic item.
class MagicItemTraversalFunctor
{
public:
    // Starts at the first position with nothing visited.
    MagicItemTraversalFunctor() : position(), indexCount(0) {}
    // Has nothing to release.
    virtual ~MagicItemTraversalFunctor() {}
    virtual BSContainer::ForEachResult operator()(Effect* a_effect) = 0;

    FunctorPosition position;  // 08
    std::uint32_t indexCount;  // 10
};

// A visitor that records the position of the first matching effect.
class MagicItemFindFunctor : public MagicItemTraversalFunctor
{
public:
    // Starts with no effect matched.
    MagicItemFindFunctor() { position.index = kNoIndex; }
    BSContainer::ForEachResult operator()(Effect* a_effect) override;
    virtual bool MatchCondition(Effect* a_effect) = 0;

    // Returns whether an effect has matched.
    bool Found() const { return position.index < kNoIndex; }
};

// Finds one particular effect.
class FindEqualsFunctor : public MagicItemFindFunctor
{
public:
    // Looks for the given effect.
    explicit FindEqualsFunctor(Effect* a_effect) : lookFor(a_effect) {}
    bool MatchCondition(Effect* a_effect) override;

    Effect* lookFor;  // 18
};

// Finds an effect whose delivery differs from the excluded one.
class FindNonExcludedDeliveryFunctor : public MagicItemFindFunctor
{
public:
    // Looks for a delivery other than the given one.
    explicit FindNonExcludedDeliveryFunctor(std::int32_t a_excluded) : excluded(a_excluded) {}
    bool MatchCondition(Effect* a_effect) override;

    std::int32_t excluded;  // 18
};

// The part of a magic effect form that the effect search reads.
struct EffectFlagsView
{
    std::uint8_t  unk00[0x68];  // 00
    std::uint8_t  flagsLow[3];  // 68
    std::uint8_t  flagsHigh;    // 6B
};

// One effect entry of a magic item.
class Effect
{
public:
    bool Function1489c0();  // callee at 0x1489c0

    std::uint8_t   unk00[0x10];  // 00
    EffectFlagsView* baseEffect;   // 10
};

// The heap array of effect pointers held by a magic item.
class EffectArray
{
public:
    // Returns the first element, or null for an empty array.
    Effect** begin() { return count._size ? data : nullptr; }
    // Returns one past the last element, or null for an empty array.
    Effect** end() { return count._size ? data + count._size : nullptr; }

    // Removes the element at a position, if there is one, moving the last element into its place.
    bool RemoveOne(std::uint32_t a_position)
    {
        const std::uint32_t size = count._size;
        if (a_position < size) {
            const std::uint32_t after = size - a_position - 1;
            const std::uint32_t moved = after < 1 ? after : 1;
            count.RemoveElements(data, a_position, size - moved, moved, sizeof(Effect*));
            --count._size;
            return true;
        }
        return false;
    }

    Effect**      data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
    BSTArrayBase  count;     // 10
};

// The part of a magic item that holds its effects.
class MagicItem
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
    virtual void Slot35();
    virtual void Slot36();
    virtual void Slot37();
    virtual void Slot38();
    virtual void Slot39();
    virtual void Slot3A();
    virtual void Slot3B();
    virtual void Slot3C();
    virtual void Slot3D();
    virtual void Slot3E();
    virtual void Slot3F();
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
    virtual void Slot4A();
    virtual void Slot4B();
    virtual void Slot4C();
    virtual void Slot4D();
    virtual void Slot4E();
    virtual void Slot4F();
    virtual void Slot50();
    virtual void Slot51();
    virtual void Slot52();
    virtual std::int32_t GetSpellType() const;  // 53

    void Function151230(Effect* a_effect);  // compared: 0x151230
    bool Function151370(Effect* a_effect);  // compared: 0x151370
    bool Function1501f0();                  // compared: 0x1501f0

    // Runs a visitor over the effects until it asks to stop.
    void ForEachEffect(MagicItemTraversalFunctor& a_functor)
    {
        for (Effect* effect : effects) {
            if (a_functor(effect) != BSContainer::ForEachResult::kContinue) {
                break;
            }
        }
    }

    std::uint8_t   unk08[0x50];       // 08
    EffectArray    effects;           // 58
    std::int32_t   hostileCount;      // 70
    std::uint32_t  unk74;             // 74
    EffectFlagsView* avEffectSetting;   // 78
};
static_assert(offsetof(MagicItem, effects) == 0x58, "effects offset");
static_assert(offsetof(MagicItem, avEffectSetting) == 0x78, "cached setting offset");
