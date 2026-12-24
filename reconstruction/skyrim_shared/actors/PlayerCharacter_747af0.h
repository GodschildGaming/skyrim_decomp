// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; class, member and slot declarations follow the community headers labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectREFR, Character: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the virtual slots this unit needs; Character derives from TESObjectREFR directly, the Actor class between them is left out
// PlayerCharacter: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a partial view that ends at firstPerson3D, the other bases are not declared
// TESObjectREFR::Is3rdPersonVisible, TESObjectREFR::GetBiped1, a_firstPerson, TESObjectREFR::GetBiped2: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Character::GetBiped2, PlayerCharacter::GetBiped2: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); overrides named after the TESObjectREFR slot they replace; skyrim_shared/actors/Character.h declares the same name at 0x73a760
// NiAVObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared only
// TESObjectREFR::Get3D2, PlayerCharacter::Get3D2: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PlayerCharacter::firstPerson3D: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); NG declares NiPointer<NiNode>, declared here as a raw pointer to the base class NiAVObject
// PlayerCharacter::largeBiped: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTSmartPointer: from bscore/BSTSmartPointer.h, labelled there
// Unk_00 to Unk_7D, unk008: GUESS(low); undeclared slots and members
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTSmartPointer.h"

class BipedAnim;
class NiAVObject;

class TESObjectREFR
{
public:
    virtual void Unk_00();  // 00
    virtual void Unk_01();  // 01
    virtual void Unk_02();  // 02
    virtual void Unk_03();  // 03
    virtual void Unk_04();  // 04
    virtual void Unk_05();  // 05
    virtual void Unk_06();  // 06
    virtual void Unk_07();  // 07
    virtual void Unk_08();  // 08
    virtual void Unk_09();  // 09
    virtual void Unk_0A();  // 0A
    virtual void Unk_0B();  // 0B
    virtual void Unk_0C();  // 0C
    virtual void Unk_0D();  // 0D
    virtual void Unk_0E();  // 0E
    virtual void Unk_0F();  // 0F
    virtual void Unk_10();  // 10
    virtual void Unk_11();  // 11
    virtual void Unk_12();  // 12
    virtual void Unk_13();  // 13
    virtual void Unk_14();  // 14
    virtual void Unk_15();  // 15
    virtual void Unk_16();  // 16
    virtual void Unk_17();  // 17
    virtual void Unk_18();  // 18
    virtual void Unk_19();  // 19
    virtual void Unk_1A();  // 1A
    virtual void Unk_1B();  // 1B
    virtual void Unk_1C();  // 1C
    virtual void Unk_1D();  // 1D
    virtual void Unk_1E();  // 1E
    virtual void Unk_1F();  // 1F
    virtual void Unk_20();  // 20
    virtual void Unk_21();  // 21
    virtual void Unk_22();  // 22
    virtual void Unk_23();  // 23
    virtual void Unk_24();  // 24
    virtual void Unk_25();  // 25
    virtual void Unk_26();  // 26
    virtual void Unk_27();  // 27
    virtual void Unk_28();  // 28
    virtual void Unk_29();  // 29
    virtual void Unk_2A();  // 2A
    virtual void Unk_2B();  // 2B
    virtual void Unk_2C();  // 2C
    virtual void Unk_2D();  // 2D
    virtual void Unk_2E();  // 2E
    virtual void Unk_2F();  // 2F
    virtual void Unk_30();  // 30
    virtual void Unk_31();  // 31
    virtual void Unk_32();  // 32
    virtual void Unk_33();  // 33
    virtual void Unk_34();  // 34
    virtual void Unk_35();  // 35
    virtual void Unk_36();  // 36
    virtual void Unk_37();  // 37
    virtual void Unk_38();  // 38
    virtual void Unk_39();  // 39
    virtual void Unk_3A();  // 3A
    virtual void Unk_3B();  // 3B
    virtual void Unk_3C();  // 3C
    virtual void Unk_3D();  // 3D
    virtual void Unk_3E();  // 3E
    virtual void Unk_3F();  // 3F
    virtual void Unk_40();  // 40
    virtual void Unk_41();  // 41
    virtual void Unk_42();  // 42
    virtual void Unk_43();  // 43
    virtual void Unk_44();  // 44
    virtual void Unk_45();  // 45
    virtual void Unk_46();  // 46
    virtual void Unk_47();  // 47
    virtual void Unk_48();  // 48
    virtual void Unk_49();  // 49
    virtual void Unk_4A();  // 4A
    virtual void Unk_4B();  // 4B
    virtual void Unk_4C();  // 4C
    virtual void Unk_4D();  // 4D
    virtual void Unk_4E();  // 4E
    virtual void Unk_4F();  // 4F
    virtual void Unk_50();  // 50
    virtual void Unk_51();  // 51
    virtual void Unk_52();  // 52
    virtual void Unk_53();  // 53
    virtual void Unk_54();  // 54
    virtual void Unk_55();  // 55
    virtual void Unk_56();  // 56
    virtual void Unk_57();  // 57
    virtual void Unk_58();  // 58
    virtual void Unk_59();  // 59
    virtual void Unk_5A();  // 5A
    virtual void Unk_5B();  // 5B
    virtual void Unk_5C();  // 5C
    virtual void Unk_5D();  // 5D
    virtual void Unk_5E();  // 5E
    virtual void Unk_5F();  // 5F
    virtual void Unk_60();  // 60
    virtual void Unk_61();  // 61
    virtual void Unk_62();  // 62
    virtual void Unk_63();  // 63
    virtual void Unk_64();  // 64
    virtual void Unk_65();  // 65
    virtual void Unk_66();  // 66
    virtual void Unk_67();  // 67
    virtual void Unk_68();  // 68
    virtual void Unk_69();  // 69
    virtual void Unk_6A();  // 6A
    virtual void Unk_6B();  // 6B
    virtual void Unk_6C();  // 6C
    virtual void Unk_6D();  // 6D
    virtual void Unk_6E();  // 6E
    virtual void Unk_6F();  // 6F
    virtual NiAVObject* Get3D2() const;  // 70
    virtual bool Is3rdPersonVisible() const;  // 71
    virtual void Unk_72();  // 72
    virtual void Unk_73();  // 73
    virtual void Unk_74();  // 74
    virtual void Unk_75();  // 75
    virtual void Unk_76();  // 76
    virtual void Unk_77();  // 77
    virtual void Unk_78();  // 78
    virtual void Unk_79();  // 79
    virtual void Unk_7A();  // 7A
    virtual void Unk_7B();  // 7B
    virtual void Unk_7C();  // 7C
    virtual void Unk_7D();  // 7D
    virtual const BSTSmartPointer<BipedAnim>& GetBiped1(bool a_firstPerson) const;  // 7E
    virtual const BSTSmartPointer<BipedAnim>& GetBiped2() const;  // 7F
};

class Character : public TESObjectREFR
{
public:
    const BSTSmartPointer<BipedAnim>& GetBiped2() const override;  // compared callee: 0x73a760
};

class PlayerCharacter : public Character
{
public:
    NiAVObject*                       Get3D2() const override;     // compared: 0x747af0
    const BSTSmartPointer<BipedAnim>& GetBiped2() const override;  // compared: 0x748c50

    std::uint8_t               unk008[0x8F0];  // 008
    BSTSmartPointer<BipedAnim> largeBiped;     // 8F8
    NiAVObject*                firstPerson3D;  // 900
};
static_assert(offsetof(PlayerCharacter, largeBiped) == 0x8F8, "PlayerCharacter::largeBiped offset");
static_assert(offsetof(PlayerCharacter, firstPerson3D) == 0x900, "PlayerCharacter::firstPerson3D offset");
