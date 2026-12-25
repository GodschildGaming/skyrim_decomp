// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers; CrashLogger names).
// Code origin: declarations follow the cited sibling and the community layouts; offsets and virtual slots come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e30000_9_f4.cpp:41
// ActorProcess: EXE_RTTI
// ActorPackage, TESPackage, HighProcessData, PlayerCharacter, Actor, Actor::PutCreatedPackage, TESCombatStyle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// modifiedPackageFlag, packTarg, combatStyle, procedureType, awarePlayerTimer, greetingPlayer, talkingToPC, inCommandState: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PackageTarget, PackageTarget::SetTargType, PackageTarget::SetTargReference, PackageTarget::SetTargValue, TESPackage::CreatePackage, TESPackage::SetPackType, TESPackage::SetPackageTarget: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// CreateFollownoEscort, GetActorPackageThatIsRunning, IsInSittingSleepingState, StandUp: GUESS(low); after the names of the cited sibling
// IsGreetingPlayer: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// ActorProcess::GetPackageThatIsRunning, GetProcedureIndexRunning: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor::Function687f30, HighProcessData::Function71f9c0, g_packageProcedures20b7dc0, g_player3230778: GUESS(low); the names the merged units use
// packFlags, packType, IsTalkingToPC, IsInCommandState, IsWeaponDrawn, SetWeaponDrawn, high, g_awarePlayerTime20a02f8: GUESS(low) STANDIN
// kPackageFollow, kPackage5, kPackage6, kPackage0, kPackFlags6, kWeaponDrawnBit, kTargetReference, kProcedureFollow, kProcedure1, kProcedure36, kFlag0, kFlag9, kHeadTrackAction, kFarDistance, kNearDistance: GUESS(low) STANDIN
// Unk01 to UnkDD, unknown00, unk25, unk48, unk70, unknown344, unknown455: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

class PlayerCharacter;
class TESCombatStyle;

extern PlayerCharacter* g_player3230778;                // data at 0x3230778
extern float            g_awarePlayerTime20a02f8;      // data at 0x20a02f8
extern const std::int32_t* g_packageProcedures20b7dc0[];  // data at 0x20b7dc0

// What a package is about: a reference and one value.
class PackageTarget
{
public:
    static constexpr std::uint32_t kTargetReference = 0;

    PackageTarget();   // callee at 0x4a5820
    ~PackageTarget();  // callee at 0x4a5a20

    void SetTargType(std::uint32_t a_type);               // callee at 0x4a5bd0
    void SetTargReference(PlayerCharacter* a_reference);  // callee at 0x4a5c40
    void SetTargValue(std::int32_t a_value);              // callee at 0x4a5cf0

    std::uint8_t unknown00[0x18];  // 00
};

class TESPackage
{
public:
    // Package types as the image compares them; the unnamed ones are not identified.
    static constexpr std::uint8_t kPackage0 = 0;
    static constexpr std::uint8_t kPackageFollow = 1;
    static constexpr std::uint8_t kPackage5 = 5;
    static constexpr std::uint8_t kPackage6 = 6;
    // The flags of a package that this unit creates.
    static constexpr std::uint32_t kPackFlags6 = 6;
    static constexpr std::uint32_t kWeaponDrawnBit = 23;
    // The procedure set of a created follow package.
    static constexpr std::int32_t kProcedureFollow = 0x2B;

    static TESPackage* CreatePackage(std::uint32_t a_type);  // callee at 0x496a80
    void               SetPackType(std::uint32_t a_type);    // callee at 0x497810
    void               SetPackageTarget(PackageTarget* a_target);  // callee at 0x4982d0

    bool IsWeaponDrawn() const { return ((packFlags >> kWeaponDrawnBit) & 1) != 0; }
    void SetWeaponDrawn(bool a_set)
    {
        if (a_set)
        {
            packFlags |= 1u << kWeaponDrawnBit;
        }
        else
        {
            packFlags &= ~(1u << kWeaponDrawnBit);
        }
    }

    std::uint8_t    unknown00[0x20];    // 00
    std::uint32_t   packFlags;      // 20
    std::uint8_t    packType;       // 24
    std::uint8_t    unk25[0x1B];    // 25
    PackageTarget*  packTarg;       // 40
    std::uint8_t    unk48[0x20];    // 48
    TESCombatStyle* combatStyle;    // 68
    std::uint8_t    unk70[0x68];    // 70
    std::int32_t    procedureType;  // D8
};
static_assert(offsetof(TESPackage, packTarg) == 0x40, "packTarg offset");
static_assert(offsetof(TESPackage, procedureType) == 0xD8, "procedureType offset");

// The package an actor runs and how far it got.
class ActorPackage
{
public:
    static constexpr std::uint32_t kFlag0 = 1 << 0;
    static constexpr std::uint32_t kFlag9 = 1 << 9;

    std::uint8_t  unknown00[0x24];          // 00
    std::uint32_t modifiedPackageFlag;  // 24
};

class HighProcessData
{
public:
    // The head-track slot of an action.
    static constexpr std::uint32_t kHeadTrackAction = 1;

    void Function71f9c0(std::uint32_t a_type, PlayerCharacter* a_target);  // callee at 0x71f9c0

    std::uint8_t unknown00[0x340];      // 000
    float        awarePlayerTimer;  // 340
    std::uint8_t unknown344[0x110];     // 344
    bool         greetingPlayer;    // 454
    std::uint8_t unknown455[3];         // 455
    bool         talkingToPC;       // 458
    bool         inCommandState;    // 459
};
static_assert(offsetof(HighProcessData, greetingPlayer) == 0x454, "greetingPlayer offset");

// An actor with its virtual functions up to the last one used here.
class Actor
{
public:
    virtual ~Actor();
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void Unk04();
    virtual void Unk05();
    virtual void Unk06();
    virtual void Unk07();
    virtual void Unk08();
    virtual void Unk09();
    virtual void Unk0A();
    virtual void Unk0B();
    virtual void Unk0C();
    virtual void Unk0D();
    virtual void Unk0E();
    virtual void Unk0F();
    virtual void Unk10();
    virtual void Unk11();
    virtual void Unk12();
    virtual void Unk13();
    virtual void Unk14();
    virtual void Unk15();
    virtual void Unk16();
    virtual void Unk17();
    virtual void Unk18();
    virtual void Unk19();
    virtual void Unk1A();
    virtual void Unk1B();
    virtual void Unk1C();
    virtual void Unk1D();
    virtual void Unk1E();
    virtual void Unk1F();
    virtual void Unk20();
    virtual void Unk21();
    virtual void Unk22();
    virtual void Unk23();
    virtual void Unk24();
    virtual void Unk25();
    virtual void Unk26();
    virtual void Unk27();
    virtual void Unk28();
    virtual void Unk29();
    virtual void Unk2A();
    virtual void Unk2B();
    virtual void Unk2C();
    virtual void Unk2D();
    virtual void Unk2E();
    virtual void Unk2F();
    virtual void Unk30();
    virtual void Unk31();
    virtual void Unk32();
    virtual void Unk33();
    virtual void Unk34();
    virtual void Unk35();
    virtual void Unk36();
    virtual void Unk37();
    virtual void Unk38();
    virtual void Unk39();
    virtual void Unk3A();
    virtual void Unk3B();
    virtual void Unk3C();
    virtual void Unk3D();
    virtual void Unk3E();
    virtual void Unk3F();
    virtual void Unk40();
    virtual void Unk41();
    virtual void Unk42();
    virtual void Unk43();
    virtual void Unk44();
    virtual void Unk45();
    virtual void Unk46();
    virtual void Unk47();
    virtual void Unk48();
    virtual void Unk49();
    virtual void Unk4A();
    virtual void Unk4B();
    virtual void Unk4C();
    virtual void Unk4D();
    virtual void Unk4E();
    virtual void Unk4F();
    virtual void Unk50();
    virtual void Unk51();
    virtual void Unk52();
    virtual void Unk53();
    virtual void Unk54();
    virtual void Unk55();
    virtual void Unk56();
    virtual void Unk57();
    virtual void Unk58();
    virtual void Unk59();
    virtual void Unk5A();
    virtual void Unk5B();
    virtual void Unk5C();
    virtual void Unk5D();
    virtual void Unk5E();
    virtual void Unk5F();
    virtual void Unk60();
    virtual void Unk61();
    virtual void Unk62();
    virtual void Unk63();
    virtual void Unk64();
    virtual void Unk65();
    virtual void Unk66();
    virtual void Unk67();
    virtual void Unk68();
    virtual void Unk69();
    virtual void Unk6A();
    virtual void Unk6B();
    virtual void Unk6C();
    virtual void Unk6D();
    virtual void Unk6E();
    virtual void Unk6F();
    virtual void Unk70();
    virtual void Unk71();
    virtual void Unk72();
    virtual void Unk73();
    virtual void Unk74();
    virtual void Unk75();
    virtual void Unk76();
    virtual void Unk77();
    virtual void Unk78();
    virtual void Unk79();
    virtual void Unk7A();
    virtual void Unk7B();
    virtual void Unk7C();
    virtual void Unk7D();
    virtual void Unk7E();
    virtual void Unk7F();
    virtual void Unk80();
    virtual void Unk81();
    virtual void Unk82();
    virtual void Unk83();
    virtual void Unk84();
    virtual void Unk85();
    virtual void Unk86();
    virtual void Unk87();
    virtual void Unk88();
    virtual void Unk89();
    virtual void Unk8A();
    virtual void Unk8B();
    virtual void Unk8C();
    virtual void Unk8D();
    virtual void Unk8E();
    virtual void Unk8F();
    virtual void Unk90();
    virtual void Unk91();
    virtual void Unk92();
    virtual void Unk93();
    virtual void Unk94();
    virtual void Unk95();
    virtual void Unk96();
    virtual void Unk97();
    virtual void Unk98();
    virtual void Unk99();
    virtual void Unk9A();
    virtual void Unk9B();
    virtual void Unk9C();
    virtual void Unk9D();
    virtual void Unk9E();
    virtual void Unk9F();
    virtual void UnkA0();
    virtual void UnkA1();
    virtual void UnkA2();
    virtual void UnkA3();
    virtual void UnkA4();
    virtual void UnkA5();
    virtual void UnkA6();
    virtual void UnkA7();
    virtual void UnkA8();
    virtual void UnkA9();
    virtual void UnkAA();
    virtual void UnkAB();
    virtual void UnkAC();
    virtual void UnkAD();
    virtual void UnkAE();
    virtual void UnkAF();
    virtual void UnkB0();
    virtual void UnkB1();
    virtual void UnkB2();
    virtual void UnkB3();
    virtual void UnkB4();
    virtual void UnkB5();
    virtual void UnkB6();
    virtual void UnkB7();
    virtual void UnkB8();
    virtual void UnkB9();
    virtual void UnkBA();
    virtual void UnkBB();
    virtual void UnkBC();
    virtual void UnkBD();
    virtual void UnkBE();
    virtual void UnkBF();
    virtual void UnkC0();
    virtual void UnkC1();
    virtual void UnkC2();
    virtual void UnkC3();
    virtual void UnkC4();
    virtual void UnkC5();
    virtual void UnkC6();
    virtual void UnkC7();
    virtual void UnkC8();
    virtual void UnkC9();
    virtual void UnkCA();
    virtual void UnkCB();
    virtual void UnkCC();
    virtual void UnkCD();
    virtual void UnkCE();
    virtual void UnkCF();
    virtual void UnkD0();
    virtual void UnkD1();
    virtual void UnkD2();
    virtual void UnkD3();
    virtual void UnkD4();
    virtual void UnkD5();
    virtual void UnkD6();
    virtual void UnkD7();
    virtual void UnkD8();
    virtual void UnkD9();
    virtual void UnkDA();
    virtual void UnkDB();
    virtual void UnkDC();
    virtual void UnkDD();
    virtual void StandUp();  // DE
    virtual void PutCreatedPackage(
        TESPackage* a_package, bool a_tempPackage, bool a_createdPackage);  // DF

    bool Function687f30() const;                         // callee at 0x687f30
    bool IsInSittingSleepingState(bool a_checkGettingUp);  // callee at 0x679460
};

class ActorProcess
{
public:
    // Procedures that let the actor drop its package.
    static constexpr std::int32_t kProcedure1 = 1;
    static constexpr std::int32_t kProcedure36 = 0x36;
    // How near the player the actor comes.
    static constexpr std::int32_t kFarDistance = 3000;
    static constexpr std::int32_t kNearDistance = 200;

    // Makes the actor follow the player for a while.
    void CreateFollownoEscort(Actor* a_actor, bool a_keepSeat, bool a_force);

    TESPackage*   GetPackageThatIsRunning();         // callee at 0x6e9a80
    ActorPackage* GetActorPackageThatIsRunning();    // callee at 0x7220d0
    std::int32_t  GetProcedureIndexRunning() const;  // callee at 0x6e9ab0

    bool IsGreetingPlayer() const { return high && high->greetingPlayer; }
    bool IsTalkingToPC() const { return high && high->talkingToPC; }
    bool IsInCommandState() const { return high && high->inCommandState; }

    std::uint8_t     unknown00[0x10];  // 00
    HighProcessData* high;         // 10
};
