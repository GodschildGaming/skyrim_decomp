// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// IngredientItem_14f490: GUESS(low); a partial view of IngredientItem, which the tree declares elsewhere
// GetSkillUsageData, SkillUsageData, skill, magnitude: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CalculateCost: CRASHLOGGER_PDB(59818@2026.10.24); the parameter is from the call
// kAlchemy: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the actor value of the skill
// GivesNoSkillUse, VFunc01, VFunc02, VFunc03, VFunc04, VFunc05, VFunc06, VFunc07, VFunc08, VFunc09, VFunc0A, VFunc0B, VFunc0C, VFunc0D, VFunc0E, VFunc0F, VFunc10, VFunc11, VFunc12, VFunc13, VFunc14, VFunc15, VFunc16, VFunc17, VFunc18, VFunc19, VFunc1A, VFunc1B, VFunc1C, VFunc1D, VFunc1E, VFunc1F, VFunc20, VFunc21, VFunc22, VFunc23, VFunc24, VFunc25, VFunc26, VFunc27, VFunc28, VFunc29, VFunc2A, VFunc2B, VFunc2C, VFunc2D, VFunc2E, VFunc2F, VFunc30, VFunc31, VFunc32, VFunc33, VFunc34, VFunc35, VFunc36, VFunc37, VFunc38, VFunc39, VFunc3A, VFunc3B, VFunc3C, VFunc3D, VFunc3E, VFunc3F, VFunc40, VFunc41, VFunc42, VFunc43, VFunc44, VFunc45, VFunc46, VFunc47, VFunc48, VFunc49, VFunc4A, VFunc4B, VFunc4C, VFunc4D, VFunc4E, VFunc4F, VFunc50, VFunc51, VFunc52, VFunc53, VFunc54, VFunc55, VFunc56, VFunc57, VFunc58, VFunc59, VFunc5A, VFunc5B, VFunc5C, unk00, a_data, a_caster, kNotSet, multiplier, g_override20766f0, g_multiplier2076700: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// What using an item teaches.
struct SkillUsageData
{
    std::uint64_t unk00;      // 00
    std::uint32_t skill;      // 08
    float         magnitude;  // 0C
};

// No data members: partial view of IngredientItem_14f490.
class IngredientItem_14f490
{
public:
    static constexpr std::uint32_t kAlchemy = 16;
    static constexpr float         kNotSet = -1.0f;

    virtual ~IngredientItem_14f490();  // 00
    virtual void VFunc01();  // 01
    virtual void VFunc02();  // 02
    virtual void VFunc03();  // 03
    virtual void VFunc04();  // 04
    virtual void VFunc05();  // 05
    virtual void VFunc06();  // 06
    virtual void VFunc07();  // 07
    virtual void VFunc08();  // 08
    virtual void VFunc09();  // 09
    virtual void VFunc0A();  // 0A
    virtual void VFunc0B();  // 0B
    virtual void VFunc0C();  // 0C
    virtual void VFunc0D();  // 0D
    virtual void VFunc0E();  // 0E
    virtual void VFunc0F();  // 0F
    virtual void VFunc10();  // 10
    virtual void VFunc11();  // 11
    virtual void VFunc12();  // 12
    virtual void VFunc13();  // 13
    virtual void VFunc14();  // 14
    virtual void VFunc15();  // 15
    virtual void VFunc16();  // 16
    virtual void VFunc17();  // 17
    virtual void VFunc18();  // 18
    virtual void VFunc19();  // 19
    virtual void VFunc1A();  // 1A
    virtual void VFunc1B();  // 1B
    virtual void VFunc1C();  // 1C
    virtual void VFunc1D();  // 1D
    virtual void VFunc1E();  // 1E
    virtual void VFunc1F();  // 1F
    virtual void VFunc20();  // 20
    virtual void VFunc21();  // 21
    virtual void VFunc22();  // 22
    virtual void VFunc23();  // 23
    virtual void VFunc24();  // 24
    virtual void VFunc25();  // 25
    virtual void VFunc26();  // 26
    virtual void VFunc27();  // 27
    virtual void VFunc28();  // 28
    virtual void VFunc29();  // 29
    virtual void VFunc2A();  // 2A
    virtual void VFunc2B();  // 2B
    virtual void VFunc2C();  // 2C
    virtual void VFunc2D();  // 2D
    virtual void VFunc2E();  // 2E
    virtual void VFunc2F();  // 2F
    virtual void VFunc30();  // 30
    virtual void VFunc31();  // 31
    virtual void VFunc32();  // 32
    virtual void VFunc33();  // 33
    virtual void VFunc34();  // 34
    virtual void VFunc35();  // 35
    virtual void VFunc36();  // 36
    virtual void VFunc37();  // 37
    virtual void VFunc38();  // 38
    virtual void VFunc39();  // 39
    virtual void VFunc3A();  // 3A
    virtual void VFunc3B();  // 3B
    virtual void VFunc3C();  // 3C
    virtual void VFunc3D();  // 3D
    virtual void VFunc3E();  // 3E
    virtual void VFunc3F();  // 3F
    virtual void VFunc40();  // 40
    virtual void VFunc41();  // 41
    virtual void VFunc42();  // 42
    virtual void VFunc43();  // 43
    virtual void VFunc44();  // 44
    virtual void VFunc45();  // 45
    virtual void VFunc46();  // 46
    virtual void VFunc47();  // 47
    virtual void VFunc48();  // 48
    virtual void VFunc49();  // 49
    virtual void VFunc4A();  // 4A
    virtual void VFunc4B();  // 4B
    virtual void VFunc4C();  // 4C
    virtual void VFunc4D();  // 4D
    virtual void VFunc4E();  // 4E
    virtual void VFunc4F();  // 4F
    virtual void VFunc50();  // 50
    virtual void VFunc51();  // 51
    virtual void VFunc52();  // 52
    virtual void VFunc53();  // 53
    virtual void VFunc54();  // 54
    virtual void VFunc55();  // 55
    virtual void VFunc56();  // 56
    virtual void VFunc57();  // 57
    virtual void VFunc58();  // 58
    virtual void VFunc59();  // 59
    virtual void VFunc5A();  // 5A
    virtual void VFunc5B();  // 5B
    virtual void VFunc5C();  // 5C
    virtual bool GivesNoSkillUse();    // 5D

    bool  GetSkillUsageData(SkillUsageData& a_data);  // compared: 0x14f490
    float CalculateCost(void* a_caster) const;        // callee at 0x151780
};

extern float g_override20766f0;    // address 0x20766f0
extern float g_multiplier2076700;  // address 0x2076700
