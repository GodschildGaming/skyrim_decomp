// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// papyrus, papyrus::Keyword, papyrus::Keyword::SendStoryEvent, papyrus::Keyword::SendStoryEventAndWait, BGSStoryEventManager::GetSingleton, BGSStoryEventManager::AddEvent_Impl: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSStoryEventManager::AddEvent, BGSKeyword, BGSLocation, TESObjectREFR, Severity, Severity::kError, TypeInfo, TypeInfo::RawType, TypeInfo::RawType::kBool, a_type, Variable, Variable::varType, Variable::value, Variable::Cleanup: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared; Variable::Cleanup is bound by position to 0x1491a00
// VM: GUESS(low) STANDIN; the script machine, under the short name other papyrus units here use
// VM::TraceStack, VM::ReturnFromLatent: GUESS(low); the CommonLibSSE-NG names of slots 02 and 2B of its IVirtualMachine
// TypeInfo::rawType, TypeInfo::tag: GUESS(low); the type descriptor shape the merged unit bsscript/Actor_a017f0.h uses
// Manager21a36e8, g_21a36e8: GUESS(low); the names the merged unit skyrim_shared/actors/Character_2e01b0.h uses
// LatentWaits, LatentWaits::Function9c81a0, g_latentWaits32590b0, KeywordStoryEvent, KeywordStoryEvent::GetIndex, KeywordStoryEvent::unk00, g_keywordStoryEventIndex20b3a6c, Manager21a36e8::unk00, Manager21a36e8::unkA0, kText199a450, VM::Slot01, VM::Slot03 to VM::Slot2A, a_vm, a_stackId, a_self, a_location, a_ref1, a_ref2, a_value1, a_value2, a_keyword, a_str, a_stackID, a_severity, a_eventID, info, event, eventID: GUESS(low)
// a_val, a_event, a_index: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter names CommonLibSSE-NG gives Variable and BGSStoryEventManager::AddEvent
// Community source: Variable::~Variable resembles powerof3/CommonLibSSE@654e55f src/RE/V/Variable.cpp:44 (found by the origin check after drafting; that file was not opened; the one-line destructor calls Cleanup, the name CommonLibSSE-NG declares; nothing was adapted from it; GPL-3.0)
// Community source: BGSStoryEventManager::AddEvent adapted from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BGSStoryEventManager.h:26 (the template wrapper over AddEvent_Impl; MIT, licence notice as in the SPDX line above)
#pragma once

#include <cstddef>
#include <cstdint>

class BGSKeyword;
class BGSLocation;
class TESObjectREFR;

enum class Severity : std::uint32_t
{
    kError = 2
};

class TypeInfo
{
public:
    enum class RawType : std::uint32_t
    {
        kBool = 5
    };

    // Constructs an empty type descriptor.
    TypeInfo() :
        rawType(0)
    {}

    // Constructs a type descriptor with the given raw type.
    explicit TypeInfo(RawType a_type) :
        rawType(0)
    {
        tag = a_type;
    }

    union
    {
        std::uint64_t rawType;  // 00
        RawType       tag;      // 00
    };
};
static_assert(sizeof(TypeInfo) == 0x8, "TypeInfo size");

class Variable
{
public:
    // Constructs a boolean script value.
    explicit Variable(bool a_val)
    {
        const TypeInfo info(TypeInfo::RawType::kBool);
        varType = info;
        value = a_val;
    }

    // Releases what the value holds.
    ~Variable() { Cleanup(); }

    void Cleanup();  // 0x1491a00

    TypeInfo      varType;  // 00
    std::uint64_t value;    // 08
};
static_assert(offsetof(Variable, value) == 0x8, "Variable::value offset");

class VM
{
public:
    virtual ~VM();                                                                 // 00
    virtual void Slot01();                                                         // 01
    virtual void TraceStack(const char* a_str, std::uint32_t a_stackID, Severity a_severity);  // 02
    virtual void Slot03();                                                         // 03
    virtual void Slot04();                                                         // 04
    virtual void Slot05();                                                         // 05
    virtual void Slot06();                                                         // 06
    virtual void Slot07();                                                         // 07
    virtual void Slot08();                                                         // 08
    virtual void Slot09();                                                         // 09
    virtual void Slot0A();                                                         // 0A
    virtual void Slot0B();                                                         // 0B
    virtual void Slot0C();                                                         // 0C
    virtual void Slot0D();                                                         // 0D
    virtual void Slot0E();                                                         // 0E
    virtual void Slot0F();                                                         // 0F
    virtual void Slot10();                                                         // 10
    virtual void Slot11();                                                         // 11
    virtual void Slot12();                                                         // 12
    virtual void Slot13();                                                         // 13
    virtual void Slot14();                                                         // 14
    virtual void Slot15();                                                         // 15
    virtual void Slot16();                                                         // 16
    virtual void Slot17();                                                         // 17
    virtual void Slot18();                                                         // 18
    virtual void Slot19();                                                         // 19
    virtual void Slot1A();                                                         // 1A
    virtual void Slot1B();                                                         // 1B
    virtual void Slot1C();                                                         // 1C
    virtual void Slot1D();                                                         // 1D
    virtual void Slot1E();                                                         // 1E
    virtual void Slot1F();                                                         // 1F
    virtual void Slot20();                                                         // 20
    virtual void Slot21();                                                         // 21
    virtual void Slot22();                                                         // 22
    virtual void Slot23();                                                         // 23
    virtual void Slot24();                                                         // 24
    virtual void Slot25();                                                         // 25
    virtual void Slot26();                                                         // 26
    virtual void Slot27();                                                         // 27
    virtual void Slot28();                                                         // 28
    virtual void Slot29();                                                         // 29
    virtual void Slot2A();                                                         // 2A
    virtual void ReturnFromLatent(std::uint32_t a_stackID, const Variable& a_val);  // 2B
};

// The story event a keyword sends from script.
class KeywordStoryEvent
{
public:
    // Records the keyword, location, references and values the event carries.
    KeywordStoryEvent(BGSKeyword* a_keyword, BGSLocation* a_location, TESObjectREFR* a_ref1, TESObjectREFR* a_ref2, std::int32_t a_value1, std::int32_t a_value2);  // compared callee: 0x5303c0

    // The index the story manager knows this event type by.
    static std::uint32_t GetIndex();

    std::uint8_t unk00[0x20];  // 00
};

class BGSStoryEventManager
{
public:
    static BGSStoryEventManager* GetSingleton();  // compared callee: 0x36dc90

    // Queues an event with the story manager and returns its event id.
    template <class T>
    std::uint32_t AddEvent(const T& a_event)
    {
        return AddEvent_Impl(T::GetIndex(), &a_event);
    }

    std::uint32_t AddEvent_Impl(std::uint32_t a_index, const void* a_event);  // compared callee: 0x5339b0
};

class Manager21a36e8
{
public:
    std::uint8_t unk00[0xA0];  // 00
    bool         unkA0;        // A0
};
static_assert(offsetof(Manager21a36e8, unkA0) == 0xA0, "Manager21a36e8::unkA0 offset");

class LatentWaits
{
public:
    void Function9c81a0(std::uint32_t a_eventID, std::uint32_t a_stackID, VM* a_vm);  // compared callee: 0x9c81a0
};

extern Manager21a36e8* g_21a36e8;
extern LatentWaits*    g_latentWaits32590b0;
extern std::uint32_t   g_keywordStoryEventIndex20b3a6c;
extern const char      kText199a450[];

// Reads the registered index of the keyword story event type.
inline std::uint32_t KeywordStoryEvent::GetIndex()
{
    return g_keywordStoryEventIndex20b3a6c;
}

namespace papyrus
{
    class Keyword
    {
    public:
        static void SendStoryEvent(VM* a_vm, std::uint32_t a_stackId, BGSKeyword* a_self, BGSLocation* a_location, TESObjectREFR* a_ref1, TESObjectREFR* a_ref2, std::int32_t a_value1, std::int32_t a_value2);
        static bool SendStoryEventAndWait(VM* a_vm, std::uint32_t a_stackId, BGSKeyword* a_self, BGSLocation* a_location, TESObjectREFR* a_ref1, TESObjectREFR* a_ref2, std::int32_t a_value1, std::int32_t a_value2);
    };
}
