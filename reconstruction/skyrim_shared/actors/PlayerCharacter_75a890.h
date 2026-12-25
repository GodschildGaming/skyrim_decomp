// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers; CrashLogger names).
// Code origin: declarations follow the cited sibling and the community layouts; offsets and virtual slots come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140eb0000_5_o2.cpp:649
// PlayerCharacter, PlayerCharacter::SetEscaping, a_flag, a_escaped, currentPrisonFaction, jailSentence, currentLocation, escaping: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor, ModCrimeGoldValue, AIProcess, currentProcess, TESForm, BGSLocation, TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESFaction, FACTION_CRIME_DATA, FACTION_CRIME_DATA_VALUES, crimeData, crimevalues, factionJailMarker, escapeCrimeGold, TESFullName, GetFullName: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AIProcess::SetEndAlarm, Actor::IsInCombatWithGuard, TESFaction::SetUpResistArrestTimeStamp, ProcessLists, ProcessLists::MoveActorsToJailMarker, BSsprintf: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BGSStoryEventManager, BGSStoryEventManager::GetSingleton, BGSStoryEventManager::AddEvent_Impl: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSStoryEventManager::AddEvent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the template wrapper
// TESFaction::SetPlayerEnemy, ShowNotification991a30, g_player3230778, g_processLists219e570: GUESS(low); the names the merged units use
// BSTEventSource, BSTEventSource::SendEvent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetEventSource: CRASHLOGGER_PDB(59818@2026.10.24); the community declares one per event owner
// EscapeJailEvent530cb0, EscapeJailEvent530cb0::GetIndex, g_escapeJailEventIndex20b3ac4, JailEscaped76bfd0, SendNotice, g_escapedText20af9c8, g_format191c528: GUESS(low) STANDIN
// location, faction, a_location, kBountyTextSize: GUESS(low) STANDIN
// a_faction: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Unk01 to UnkB5, unk00, unk08, unk12, unk30, unk008, unk100, unk734, unkAE0, unkBE8_0 to unkBE8_5: GUESS(low) STANDIN
// Adapted bodies: BGSStoryEventManager::AddEvent from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BGSStoryEventManager.h:26 (MIT).
// Adapted bodies: AddEvent is treated as adapted; the sources below have a body of the same shape.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403c0000_3_f4.cpp:1096
#pragma once

#include <cstddef>
#include <cstdint>

class BGSLocation;
class TESObjectREFR;

class TESForm
{
public:
    virtual ~TESForm();

    std::uint8_t unk08[0x18];  // 08
};

class TESFullName
{
public:
    virtual ~TESFullName();               // 00
    virtual void Unk01();                 // 01
    virtual void Unk02();                 // 02
    virtual void Unk03();                 // 03
    virtual void Unk04();                 // 04
    virtual const char* GetFullName();    // 05

    std::uint8_t unk08[8];  // 08
};

struct FACTION_CRIME_DATA_VALUES
{
    std::uint8_t  unk00[0x10];      // 00
    std::uint16_t escapeCrimeGold;  // 10
    std::uint8_t  unk12[2];         // 12
};
static_assert(sizeof(FACTION_CRIME_DATA_VALUES) == 0x14, "FACTION_CRIME_DATA_VALUES size");

struct FACTION_CRIME_DATA
{
    TESObjectREFR*            factionJailMarker;  // 00
    std::uint8_t              unk08[0x28];        // 08
    FACTION_CRIME_DATA_VALUES crimevalues;        // 30
};
static_assert(sizeof(FACTION_CRIME_DATA) == 0x48, "FACTION_CRIME_DATA size");

class TESFaction : public TESForm, public TESFullName
{
public:
    void SetUpResistArrestTimeStamp();      // callee at 0x3b5520
    void SetPlayerEnemy(bool a_enemy);      // callee at 0x3b4b40

    std::uint8_t       unk30[0x30];  // 30
    FACTION_CRIME_DATA crimeData;    // 60
};
static_assert(offsetof(TESFaction, crimeData) == 0x60, "crimeData offset");

class AIProcess
{
public:
    void SetEndAlarm(bool a_end);  // callee at 0x6eb4f0
};

class Actor
{
public:
    virtual ~Actor();  // 00
    virtual void Unk01(); virtual void Unk02(); virtual void Unk03(); virtual void Unk04(); virtual void Unk05(); virtual void Unk06();
    virtual void Unk07(); virtual void Unk08(); virtual void Unk09(); virtual void Unk0A(); virtual void Unk0B(); virtual void Unk0C();
    virtual void Unk0D(); virtual void Unk0E(); virtual void Unk0F(); virtual void Unk10(); virtual void Unk11(); virtual void Unk12();
    virtual void Unk13(); virtual void Unk14(); virtual void Unk15(); virtual void Unk16(); virtual void Unk17(); virtual void Unk18();
    virtual void Unk19(); virtual void Unk1A(); virtual void Unk1B(); virtual void Unk1C(); virtual void Unk1D(); virtual void Unk1E();
    virtual void Unk1F(); virtual void Unk20(); virtual void Unk21(); virtual void Unk22(); virtual void Unk23(); virtual void Unk24();
    virtual void Unk25(); virtual void Unk26(); virtual void Unk27(); virtual void Unk28(); virtual void Unk29(); virtual void Unk2A();
    virtual void Unk2B(); virtual void Unk2C(); virtual void Unk2D(); virtual void Unk2E(); virtual void Unk2F(); virtual void Unk30();
    virtual void Unk31(); virtual void Unk32(); virtual void Unk33(); virtual void Unk34(); virtual void Unk35(); virtual void Unk36();
    virtual void Unk37(); virtual void Unk38(); virtual void Unk39(); virtual void Unk3A(); virtual void Unk3B(); virtual void Unk3C();
    virtual void Unk3D(); virtual void Unk3E(); virtual void Unk3F(); virtual void Unk40(); virtual void Unk41(); virtual void Unk42();
    virtual void Unk43(); virtual void Unk44(); virtual void Unk45(); virtual void Unk46(); virtual void Unk47(); virtual void Unk48();
    virtual void Unk49(); virtual void Unk4A(); virtual void Unk4B(); virtual void Unk4C(); virtual void Unk4D(); virtual void Unk4E();
    virtual void Unk4F(); virtual void Unk50(); virtual void Unk51(); virtual void Unk52(); virtual void Unk53(); virtual void Unk54();
    virtual void Unk55(); virtual void Unk56(); virtual void Unk57(); virtual void Unk58(); virtual void Unk59(); virtual void Unk5A();
    virtual void Unk5B(); virtual void Unk5C(); virtual void Unk5D(); virtual void Unk5E(); virtual void Unk5F(); virtual void Unk60();
    virtual void Unk61(); virtual void Unk62(); virtual void Unk63(); virtual void Unk64(); virtual void Unk65(); virtual void Unk66();
    virtual void Unk67(); virtual void Unk68(); virtual void Unk69(); virtual void Unk6A(); virtual void Unk6B(); virtual void Unk6C();
    virtual void Unk6D(); virtual void Unk6E(); virtual void Unk6F(); virtual void Unk70(); virtual void Unk71(); virtual void Unk72();
    virtual void Unk73(); virtual void Unk74(); virtual void Unk75(); virtual void Unk76(); virtual void Unk77(); virtual void Unk78();
    virtual void Unk79(); virtual void Unk7A(); virtual void Unk7B(); virtual void Unk7C(); virtual void Unk7D(); virtual void Unk7E();
    virtual void Unk7F(); virtual void Unk80(); virtual void Unk81(); virtual void Unk82(); virtual void Unk83(); virtual void Unk84();
    virtual void Unk85(); virtual void Unk86(); virtual void Unk87(); virtual void Unk88(); virtual void Unk89(); virtual void Unk8A();
    virtual void Unk8B(); virtual void Unk8C(); virtual void Unk8D(); virtual void Unk8E(); virtual void Unk8F(); virtual void Unk90();
    virtual void Unk91(); virtual void Unk92(); virtual void Unk93(); virtual void Unk94(); virtual void Unk95(); virtual void Unk96();
    virtual void Unk97(); virtual void Unk98(); virtual void Unk99(); virtual void Unk9A(); virtual void Unk9B(); virtual void Unk9C();
    virtual void Unk9D(); virtual void Unk9E(); virtual void Unk9F(); virtual void UnkA0(); virtual void UnkA1(); virtual void UnkA2();
    virtual void UnkA3(); virtual void UnkA4(); virtual void UnkA5(); virtual void UnkA6(); virtual void UnkA7(); virtual void UnkA8();
    virtual void UnkA9(); virtual void UnkAA(); virtual void UnkAB(); virtual void UnkAC(); virtual void UnkAD(); virtual void UnkAE();
    virtual void UnkAF(); virtual void UnkB0(); virtual void UnkB1(); virtual void UnkB2(); virtual void UnkB3(); virtual void UnkB4();
    virtual void UnkB5();
    virtual void ModCrimeGoldValue(TESFaction* a_faction, bool a_violent, std::int32_t a_amount);  // B6

    Actor* IsInCombatWithGuard();  // callee at 0x6c9040

    std::uint8_t unk008[0xF0];    // 008
    AIProcess*   currentProcess;  // 0F8
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "currentProcess offset");

class ProcessLists
{
public:
    void MoveActorsToJailMarker(TESObjectREFR* a_from, TESObjectREFR* a_marker, bool a_all);  // callee at 0x781620
};

// Tells the story manager that the player broke out of a jail.
class EscapeJailEvent530cb0
{
public:
    EscapeJailEvent530cb0(BGSLocation* a_location, TESFaction* a_faction);  // callee at 0x530cb0

    static std::uint32_t GetIndex();

    BGSLocation* location;  // 00
    TESFaction*  faction;   // 08
};
static_assert(sizeof(EscapeJailEvent530cb0) == 0x10, "EscapeJailEvent530cb0 size");

extern std::uint32_t g_escapeJailEventIndex20b3ac4;  // data at 0x20b3ac4

inline std::uint32_t EscapeJailEvent530cb0::GetIndex()
{
    return g_escapeJailEventIndex20b3ac4;
}

class BGSStoryEventManager
{
public:
    static BGSStoryEventManager* GetSingleton();  // callee at 0x36dc90

    template <class T>
    std::uint32_t AddEvent(const T& a_event)
    {
        return AddEvent_Impl(T::GetIndex(), &a_event);
    }

    std::uint32_t AddEvent_Impl(std::uint32_t a_index, const void* a_event);  // callee at 0x5339b0
};

template <class Event>
class BSTEventSource
{
public:
    void SendEvent(const Event* a_event);  // callee at 0x76bfd0
};

template <class Event>
BSTEventSource<Event>* GetEventSource();  // callee at 0x76eca0

// Carries nothing; the news is that it was sent.
struct JailEscaped76bfd0
{
    static void SendNotice(const JailEscaped76bfd0& a_event) { GetEventSource<JailEscaped76bfd0>()->SendEvent(&a_event); }
};

class PlayerCharacter : public Actor
{
public:
    // Marks the player as breaking out of jail or not; once out, the bounty for it is added and the sentence is over.
    void SetEscaping(bool a_flag, bool a_escaped);

    static constexpr std::size_t kBountyTextSize = 260;

    std::uint8_t unk100[0x628];         // 100
    TESFaction*  currentPrisonFaction;  // 728
    std::int32_t jailSentence;          // 730
    std::uint8_t unk734[0x3A4];         // 734
    BGSLocation* currentLocation;       // AD8
    std::uint8_t unkAE0[0x108];         // AE0
    bool         unkBE8_0 : 1;          // BE8
    bool         unkBE8_1 : 1;
    bool         unkBE8_2 : 1;
    bool         unkBE8_3 : 1;
    bool         unkBE8_4 : 1;
    bool         unkBE8_5 : 1;
    bool         escaping : 1;
};
static_assert(offsetof(PlayerCharacter, currentPrisonFaction) == 0x728, "currentPrisonFaction offset");
static_assert(offsetof(PlayerCharacter, currentLocation) == 0xAD8, "currentLocation offset");

int  BSsprintf(char* a_buffer, std::size_t a_size, const char* a_format, ...);  // callee at 0x118990
void ShowNotification991a30(const char* a_text, const char* a_sound, bool a_cancelIfAlreadyQueued);  // callee at 0x991a30

extern PlayerCharacter* g_player3230778;        // data at 0x3230778
extern ProcessLists*    g_processLists219e570;  // data at 0x219e570
extern const char*      g_escapedText20af9c8;   // data at 0x20af9c8
extern const char       g_format191c528[];  // data at 0x191c528
