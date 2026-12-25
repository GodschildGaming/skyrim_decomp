// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; community declarations; sibling source; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the list helpers adapted from the sibling source cited below; names as labelled below
// Adapted bodies: BSSimpleList::RemoveAll, BSSimpleList::AddHead and the list destructor adapted from momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.inl:62, :75 and :81 (CC0-1.0); RemoveAll here takes the optional deleter and context that the image's out-of-line list clear at 0x14c970 takes. The origin check also reports BSSimpleList::AddHead as similar to momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00560000_o2.cpp:24464 and TestBit as similar to src/f3staging/f3blk_004e0000_o2.cpp:49422 (CC0-1.0); those files were not opened; nothing was adapted from them.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.inl:62 (BSSimpleList::RemoveAll, first line of the function, body ends at line 73; adapted; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.inl:75 (BSSimpleList destructor, first line of the function; adapted; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.inl:81 (BSSimpleList::AddHead, first line of the function, body ends at line 93; adapted; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00560000_o2.cpp:24464 (BSSimpleList::AddHead resembles it, found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 (TestBit resembles it, found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESForm, EffectSetting, TESFullName, BGSMenuDisplayObject, BGSKeywordForm: EXE_RTTI
// TESForm::Copy, TESForm::SetFormID, TESForm::formFlags, TESForm::formID, EffectSetting::Copy, EffectSetting::data, EffectSetting::counterEffects, EffectSetting::effectSounds, EffectSetting::magicItemDescription, EffectSetting::conditions, EffectSetting::filterValidationFunction, EffectSetting::filterValidationItem: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESFullName::fullName, BGSMenuDisplayObject::menuDispObject, BGSKeywordForm::keywords, BGSKeywordForm::numKeywords: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// EffectSettingData, flags, baseCost, associatedForm, associatedSkill, resistVariable, numCounterEffects, light, taperWeight, effectShader, enchantShader, minimumSkill, spellmakingArea, spellmakingChargeTime, taperCurve, taperDuration, secondAVWeight, archetype, primaryAV, projectileBase, explosion, castingType, delivery, secondaryAV, castingArt, hitEffectArt, impactDataSet, skillUsageMult, dualCastData, dualCastScale, enchantEffectArt, hitVisuals, enchantVisuals, equipAbility, imageSpaceMod, perk, castingSoundLevel, aiScore, aiDelayTimer, kNoDuration, kNoMagnitude: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSSimpleList, RemoveAll, AddHead: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); body adapted, names follow the sibling's list
// BSSimpleList::item, BSSimpleList::next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); NG declares them on the list's head node
// MemoryManager, MemoryManager::Allocate, MemoryManager::EnsureInit, TESDataHandler::GetNextID, TESCondition::Copy: CRASHLOGGER_PDB(59818@2026.10.24)
// TESDataHandler, TESDataHandler::GetSingleton, TESCondition, TESCondition::head, ActorValue, ActorValue::kNone: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetBaseCost, GetSpellmakingChargeTime, GetDualCastScale, GetSkillUsageMult, GetAIScore, GetAIDelayTimer, GetSecondAVWeight, SetSecondAVWeight, GetTaperWeight, SetTaperWeight, GetTaperCurve, SetTaperCurve, GetTaperDuration, SetTaperDuration, HasTaper: GUESS(low); accessor names invented here
// TestBit, kTemporaryBit, Deleter, following, EffectSoundArray, EffectSoundArray::data, capacity, size, TESDataHandler::singleton, Slot04 to Slot37, g_memoryManager369a810, g_memoryManagerState369ac98, a_context, unk08, unk0C, unk14, unk18, unk188: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../bscore/BSFixedString.h"
#include "../declarations/BaseFormComponent.h"

// A flag-word bit test by bit index, taking the word by value.
inline bool TestBit(std::uint32_t a_word, std::uint32_t a_bit)
{
    return ((a_word >> a_bit) & 1) != 0;
}

class MemoryManager
{
public:
    void  EnsureInit(std::uint32_t* a_state);
    void* Allocate(std::size_t a_size, std::uint32_t a_alignment, bool a_aligned);
};

extern MemoryManager g_memoryManager369a810;
extern std::uint32_t g_memoryManagerState369ac98;

// A singly linked list whose head node is stored inline; further nodes come from the game heap.
template <class T>
class BSSimpleList
{
public:
    using Deleter = void (*)(BSSimpleList*, void*);

    static void* operator new(std::size_t a_size) throw()
    {
        if (g_memoryManagerState369ac98 != 2) {
            g_memoryManager369a810.EnsureInit(&g_memoryManagerState369ac98);
        }
        return g_memoryManager369a810.Allocate(a_size, 0, false);
    }

    explicit BSSimpleList(T a_item) :
        item(a_item),
        next(nullptr)
    {}

    ~BSSimpleList()
    {
        RemoveAll(nullptr, nullptr);
    }

    // Frees every node after the head, through the deleter when one is given, and empties the head.
    void RemoveAll(Deleter a_deleter, void* a_context)
    {
        while (next) {
            BSSimpleList* following = next->next;
            next->next = nullptr;
            if (a_deleter) {
                a_deleter(next, a_context);
            } else {
                delete next;
            }
            next = following;
        }
        item = nullptr;
    }

    // Puts a_item in front, moving the current head item into a new node.
    void AddHead(T a_item)
    {
        if (item) {
            BSSimpleList* node = new BSSimpleList(item);
            node->next = next;
            next = node;
        }
        item = a_item;
    }

    // 00
    T             item;
    // 08
    BSSimpleList* next;
};

enum class ActorValue : std::int32_t
{
    kNone = -1
};

class TESCondition
{
public:
    void Copy(const TESCondition& a_source, void* a_context);

    // 00
    void* head;
};

class TESForm : public BaseFormComponent
{
public:
    enum : std::uint32_t
    {
        kTemporaryBit = 14
    };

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
    virtual void Copy(TESForm* a_srcForm);  // 2F
    virtual void Slot30();
    virtual void Slot31();
    virtual void Slot32();
    virtual void Slot33();
    virtual void Slot34();
    virtual void Slot35();
    virtual void Slot36();
    virtual void Slot37();
    virtual void SetFormID(std::uint32_t a_id, bool a_updateFile);  // 38

    // 08
    void*         unk08;
    // 10
    std::uint32_t formFlags;
    // 14
    std::uint32_t formID;
    // 18
    std::uint64_t unk18;
};
static_assert(sizeof(TESForm) == 0x20, "TESForm is 0x20 bytes");

class TESFullName : public BaseFormComponent
{
public:
    // 08
    BSFixedString fullName;
};

class BGSMenuDisplayObject : public BaseFormComponent
{
public:
    // 08
    void* menuDispObject;
};

class BGSKeywordForm : public BaseFormComponent
{
public:
    // 08
    void**        keywords;
    // 10
    std::uint32_t numKeywords;
};

class TESDataHandler
{
public:
    static TESDataHandler* GetSingleton() { return singleton; }

    std::uint32_t GetNextID();

    static TESDataHandler* singleton;
};

struct EffectSettingData
{
    enum : std::uint32_t
    {
        kNoDuration = 1 << 9,
        kNoMagnitude = 1 << 10
    };

    // 00
    std::uint32_t flags;
    // 04
    float         baseCost;
    // 08
    TESForm*      associatedForm;
    // 10
    ActorValue    associatedSkill;
    // 14
    ActorValue    resistVariable;
    // 18
    std::int16_t  numCounterEffects;
    // 20
    TESForm*      light;
    // 28
    float         taperWeight;
    // 30
    TESForm*      effectShader;
    // 38
    TESForm*      enchantShader;
    // 40
    std::int32_t  minimumSkill;
    // 44
    std::int32_t  spellmakingArea;
    // 48
    float         spellmakingChargeTime;
    // 4C
    float         taperCurve;
    // 50
    float         taperDuration;
    // 54
    float         secondAVWeight;
    // 58
    std::uint32_t archetype;
    // 5C
    ActorValue    primaryAV;
    // 60
    TESForm*      projectileBase;
    // 68
    TESForm*      explosion;
    // 70
    std::uint32_t castingType;
    // 74
    std::uint32_t delivery;
    // 78
    ActorValue    secondaryAV;
    // 80
    TESForm*      castingArt;
    // 88
    TESForm*      hitEffectArt;
    // 90
    TESForm*      impactDataSet;
    // 98
    float         skillUsageMult;
    // A0
    TESForm*      dualCastData;
    // A8
    float         dualCastScale;
    // B0
    TESForm*      enchantEffectArt;
    // B8
    TESForm*      hitVisuals;
    // C0
    TESForm*      enchantVisuals;
    // C8
    TESForm*      equipAbility;
    // D0
    TESForm*      imageSpaceMod;
    // D8
    TESForm*      perk;
    // E0
    std::uint32_t castingSoundLevel;
    // E4
    float         aiScore;
    // E8
    float         aiDelayTimer;
};
static_assert(sizeof(EffectSettingData) == 0xF0, "the effect data block is 0xF0 bytes");

struct EffectSoundArray
{
    // 00
    void*         data;
    // 08
    std::uint32_t capacity;
    // 0C
    std::uint32_t unk0C;
    // 10
    std::uint32_t size;
    // 14
    std::uint32_t unk14;
};

class EffectSetting : public TESForm, public TESFullName, public BGSMenuDisplayObject, public BGSKeywordForm
{
public:
    // Copies the effect data, the counter effects, the description and the conditions from another
    // magic effect; any other kind of form is ignored.
    void Copy(TESForm* a_srcForm) override;  // compared: 0x14acf0

    float GetBaseCost() const { return data.baseCost; }
    float GetSpellmakingChargeTime() const { return data.spellmakingChargeTime; }
    float GetDualCastScale() const { return data.dualCastScale; }
    float GetSkillUsageMult() const { return data.skillUsageMult; }
    float GetAIScore() const { return data.aiScore; }
    float GetAIDelayTimer() const { return data.aiDelayTimer; }

    bool HasTaper() const
    {
        return (data.flags & (EffectSettingData::kNoDuration | EffectSettingData::kNoMagnitude)) == 0;
    }

    float GetSecondAVWeight() const
    {
        return data.secondaryAV == ActorValue::kNone ? 0.0f : data.secondAVWeight;
    }

    void SetSecondAVWeight(float a_weight)
    {
        data.secondAVWeight = data.secondaryAV == ActorValue::kNone ? 0.0f : a_weight;
    }

    float GetTaperDuration() const { return HasTaper() ? data.taperDuration : 0.0f; }

    void SetTaperDuration(float a_duration)
    {
        if (HasTaper() && a_duration >= 0.0f) {
            data.taperDuration = a_duration;
        }
    }

    float GetTaperWeight() const { return HasTaper() ? data.taperWeight : 0.0f; }

    void SetTaperWeight(float a_weight)
    {
        if (HasTaper()) {
            data.taperWeight = a_weight;
        }
    }

    float GetTaperCurve() const { return HasTaper() ? data.taperCurve : 0.0f; }

    void SetTaperCurve(float a_curve)
    {
        if (HasTaper()) {
            data.taperCurve = a_curve;
        }
    }

    // 58
    void*                        filterValidationFunction;
    // 60
    void*                        filterValidationItem;
    // 68
    EffectSettingData            data;
    // 158
    BSSimpleList<EffectSetting*> counterEffects;
    // 168
    EffectSoundArray             effectSounds;
    // 180
    BSFixedString                magicItemDescription;
    // 188
    std::uint64_t                unk188;
    // 190
    TESCondition                 conditions;
};
static_assert(sizeof(EffectSetting) == 0x198, "EffectSetting is 0x198 bytes");

