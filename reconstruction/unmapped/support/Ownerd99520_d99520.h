// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownerd99520, Ownerd99520::Functiond99520, Ownerd99520::Unk_00 to Unk_73, SettingsTargetd99520, SettingsSourced99520, unk00, unk08, unk118, unk10 to unk28, unk198 to unk1B0: GUESS(low) STANDIN; only what the code uses is declared
// a_source, target: GUESS(low) STANDIN; placeholder names
// unk11, unk12, unk13, unk14, unk15, unk16, unk17, unk18, unk199, unk19A, unk19B, unk19C, unk19D, unk19E, unk19F, unk1A, unk1A0, unk1A2, unk1A4, unk1A6, unk1A8, unk1AC, unk1C, unk1E, unk20, unk24: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

// Placeholder for the object that receives the copied values; only what the function writes is declared.
struct SettingsTargetd99520
{
    std::uint64_t unk00[51];  // 000, not touched here
    std::uint8_t  unk198;
    std::uint8_t  unk199;
    std::uint8_t  unk19A;
    std::uint8_t  unk19B;
    std::uint8_t  unk19C;
    std::uint8_t  unk19D;
    std::uint8_t  unk19E;
    std::uint8_t  unk19F;
    std::uint8_t  unk1A0;
    std::uint16_t unk1A2;
    std::uint16_t unk1A4;
    std::uint16_t unk1A6;
    std::uint16_t unk1A8;
    std::uint32_t unk1AC;
    std::uint32_t unk1B0;
};

// Placeholder for the object the values are read from; only what the function reads is declared.
struct SettingsSourced99520
{
    std::uint64_t unk00[2];  // 00, not touched here
    std::uint8_t  unk10;
    std::uint8_t  unk11;
    std::uint8_t  unk12;
    std::uint8_t  unk13;
    std::uint8_t  unk14;
    std::uint8_t  unk15;
    std::uint8_t  unk16;
    std::uint8_t  unk17;
    std::uint8_t  unk18;
    std::uint16_t unk1A;
    std::uint16_t unk1C;
    std::uint16_t unk1E;
    std::uint16_t unk20;
    std::uint32_t unk24;
    std::uint32_t unk28;
};

// Placeholder for the class that owns the compared function; the slots before it are unknown.
class Ownerd99520
{
public:
    virtual void Unk_00();  // slot 00
    virtual void Unk_01();  // slot 01
    virtual void Unk_02();  // slot 02
    virtual void Unk_03();  // slot 03
    virtual void Unk_04();  // slot 04
    virtual void Unk_05();  // slot 05
    virtual void Unk_06();  // slot 06
    virtual void Unk_07();  // slot 07
    virtual void Unk_08();  // slot 08
    virtual void Unk_09();  // slot 09
    virtual void Unk_0A();  // slot 0A
    virtual void Unk_0B();  // slot 0B
    virtual void Unk_0C();  // slot 0C
    virtual void Unk_0D();  // slot 0D
    virtual void Unk_0E();  // slot 0E
    virtual void Unk_0F();  // slot 0F
    virtual void Unk_10();  // slot 10
    virtual void Unk_11();  // slot 11
    virtual void Unk_12();  // slot 12
    virtual void Unk_13();  // slot 13
    virtual void Unk_14();  // slot 14
    virtual void Unk_15();  // slot 15
    virtual void Unk_16();  // slot 16
    virtual void Unk_17();  // slot 17
    virtual void Unk_18();  // slot 18
    virtual void Unk_19();  // slot 19
    virtual void Unk_1A();  // slot 1A
    virtual void Unk_1B();  // slot 1B
    virtual void Unk_1C();  // slot 1C
    virtual void Unk_1D();  // slot 1D
    virtual void Unk_1E();  // slot 1E
    virtual void Unk_1F();  // slot 1F
    virtual void Unk_20();  // slot 20
    virtual void Unk_21();  // slot 21
    virtual void Unk_22();  // slot 22
    virtual void Unk_23();  // slot 23
    virtual void Unk_24();  // slot 24
    virtual void Unk_25();  // slot 25
    virtual void Unk_26();  // slot 26
    virtual void Unk_27();  // slot 27
    virtual void Unk_28();  // slot 28
    virtual void Unk_29();  // slot 29
    virtual void Unk_2A();  // slot 2A
    virtual void Unk_2B();  // slot 2B
    virtual void Unk_2C();  // slot 2C
    virtual void Unk_2D();  // slot 2D
    virtual void Unk_2E();  // slot 2E
    virtual void Unk_2F();  // slot 2F
    virtual void Unk_30();  // slot 30
    virtual void Unk_31();  // slot 31
    virtual void Unk_32();  // slot 32
    virtual void Unk_33();  // slot 33
    virtual void Unk_34();  // slot 34
    virtual void Unk_35();  // slot 35
    virtual void Unk_36();  // slot 36
    virtual void Unk_37();  // slot 37
    virtual void Unk_38();  // slot 38
    virtual void Unk_39();  // slot 39
    virtual void Unk_3A();  // slot 3A
    virtual void Unk_3B();  // slot 3B
    virtual void Unk_3C();  // slot 3C
    virtual void Unk_3D();  // slot 3D
    virtual void Unk_3E();  // slot 3E
    virtual void Unk_3F();  // slot 3F
    virtual void Unk_40();  // slot 40
    virtual void Unk_41();  // slot 41
    virtual void Unk_42();  // slot 42
    virtual void Unk_43();  // slot 43
    virtual void Unk_44();  // slot 44
    virtual void Unk_45();  // slot 45
    virtual void Unk_46();  // slot 46
    virtual void Unk_47();  // slot 47
    virtual void Unk_48();  // slot 48
    virtual void Unk_49();  // slot 49
    virtual void Unk_4A();  // slot 4A
    virtual void Unk_4B();  // slot 4B
    virtual void Unk_4C();  // slot 4C
    virtual void Unk_4D();  // slot 4D
    virtual void Unk_4E();  // slot 4E
    virtual void Unk_4F();  // slot 4F
    virtual void Unk_50();  // slot 50
    virtual void Unk_51();  // slot 51
    virtual void Unk_52();  // slot 52
    virtual void Unk_53();  // slot 53
    virtual void Unk_54();  // slot 54
    virtual void Unk_55();  // slot 55
    virtual void Unk_56();  // slot 56
    virtual void Unk_57();  // slot 57
    virtual void Unk_58();  // slot 58
    virtual void Unk_59();  // slot 59
    virtual void Unk_5A();  // slot 5A
    virtual void Unk_5B();  // slot 5B
    virtual void Unk_5C();  // slot 5C
    virtual void Unk_5D();  // slot 5D
    virtual void Unk_5E();  // slot 5E
    virtual void Unk_5F();  // slot 5F
    virtual void Unk_60();  // slot 60
    virtual void Unk_61();  // slot 61
    virtual void Unk_62();  // slot 62
    virtual void Unk_63();  // slot 63
    virtual void Unk_64();  // slot 64
    virtual void Unk_65();  // slot 65
    virtual void Unk_66();  // slot 66
    virtual void Unk_67();  // slot 67
    virtual void Unk_68();  // slot 68
    virtual void Unk_69();  // slot 69
    virtual void Unk_6A();  // slot 6A
    virtual void Unk_6B();  // slot 6B
    virtual void Unk_6C();  // slot 6C
    virtual void Unk_6D();  // slot 6D
    virtual void Unk_6E();  // slot 6E
    virtual void Unk_6F();  // slot 6F
    virtual void Unk_70();  // slot 70
    virtual void Unk_71();  // slot 71
    virtual void Unk_72();  // slot 72
    virtual void Unk_73();  // slot 73
    // Copies the stored fields of a_source into the object held at unk118; does nothing when that object is null.
    virtual void Functiond99520(const SettingsSourced99520* a_source);  // slot 74; compared: 0xd99520

    std::uint64_t         unk08[34];  // 08, not touched here
    SettingsTargetd99520* unk118;
};