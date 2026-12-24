// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original, from the pinned image listing; the pointers at 0x110, 0x118 and 0x180 follow the merged unit GFxEditTextCharacter_d94d30, the 16-bit flag words GFxEditTextCharacter_d94d60, the slot 0x1B GFxSprite.h, script types the merged units GASObject and GFxMovieRoot_d4b510, kUndefined GFxSprite_d62970, the string node CallText_dd5790, the value type GASEnvironment_d5ab70 and GASValue_d0be30; other names from CommonLibSSE-NG and the CrashLogger PDB
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GASObjectInterface, GASObjectInterface::GASObjectInterface_0B, GASObjectInterface::__proto__, GASObject, GASRefCountBase, GASStringContext, GASEnvironment, GASStringContext::globalContext, GASGlobalContext, GASStringBuiltinManager::stringManager, GASStringManager: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GASStringNode, GASStringNode::ReleaseNode, GASValue, GASValue::~GASValue, GASValue::ToBool: CRASHLOGGER_PDB(59818@2026.10.24)
// GFxEditTextCharacter, Unk180d94da0, Unk110d94da0, Unk118d94da0, GASString: STANDIN GUESS(low)
// GFxEditTextCharacter::Functiond94da0, GFxEditTextCharacter::Slot04, GFxEditTextCharacter::Slot1B, GASStringManager::Functiond09b20, GASStringNode::AddRef, GASStringNode::Release: GUESS(low)
// environment, a_node, a_context, a_name, a_value, a_environment, a_text, a_arg2, a_arg3, stringContext, refCount, node, type, kUndefined, kUnk0A, flags, kUnk0001, HasUnk0001, kUnk0008, HasUnk0008, IsUnk0001Set, kUnk60, unk110, unk118, unk180, flagsE8: GUESS(low)
// g_named94da0_1a297b8, Slot00 to Slot1A, InterfaceSlot01 to InterfaceSlot0A, unk00, unk01, unk08, unk14, unkB0, unkEC: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// One interned string.
struct GASStringNode
{
    void ReleaseNode();  // callee at 0xd0a7e0

    void AddRef() { ++refCount; }
    void Release()
    {
        if (--refCount == 0) {
            ReleaseNode();
        }
    }

    std::uint64_t unk00;     // 00
    std::uint64_t unk08;     // 08
    std::uint32_t refCount;  // 10
    std::uint32_t unk14;     // 14
};

// A counted handle to an interned string.
class GASString
{
public:
    explicit GASString(GASStringNode* a_node) : node(a_node) { node->AddRef(); }
    ~GASString() { node->Release(); }

    GASStringNode* node;  // 00
};

class GASStringManager
{
public:
    // Gives back the string node for a text.
    GASStringNode* Functiond09b20(const char* a_text, std::uint32_t a_arg2, std::uint32_t a_arg3);  // callee at 0xd09b20
};

class GASGlobalContext
{
public:
    std::uint8_t unk00[0x4F8];        // 000
    GASStringManager* stringManager;  // 4F8
};
static_assert(offsetof(GASGlobalContext, stringManager) == 0x4F8, "stringManager sits at 0x4F8");

class GASStringContext
{
public:
    GASGlobalContext* globalContext;  // 00
};

class GASEnvironment
{
public:
    std::uint8_t unk00[0xF0];        // 00
    GASStringContext stringContext;  // F0
};
static_assert(offsetof(GASEnvironment, stringContext) == 0xF0, "stringContext sits at 0xF0");

class GASValue
{
public:
    static constexpr std::uint8_t kUndefined = 0;
    static constexpr std::uint8_t kUnk0A = 0x0A;

    GASValue() : type(kUndefined) {}
    ~GASValue();  // callee at 0xd0be30

    bool ToBool(GASEnvironment* a_environment) const;  // callee at 0xd0dde0

    std::uint8_t type;         // 00
    std::uint8_t unk01[0x1F];  // 01
};
static_assert(sizeof(GASValue) == 0x20, "GASValue size");

class GASRefCountBase
{
public:
    virtual ~GASRefCountBase();

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(GASRefCountBase) == 0x20, "GASRefCountBase size");

class GASObjectInterface
{
public:
    virtual ~GASObjectInterface();
    virtual void InterfaceSlot01();
    virtual void InterfaceSlot02();
    virtual void InterfaceSlot03();
    virtual void InterfaceSlot04();
    virtual void InterfaceSlot05();
    virtual void InterfaceSlot06();
    virtual void InterfaceSlot07();
    virtual void InterfaceSlot08();
    virtual void InterfaceSlot09();
    virtual void InterfaceSlot0A();
    // Takes a name and may fill in a value; the listing gives its parameters and result.
    virtual bool GASObjectInterface_0B(GASStringContext* a_context, const GASString& a_name, GASValue* a_value);  // 0B
};

class GASObject : public GASRefCountBase, public GASObjectInterface
{
};

class Unk180d94da0
{
public:
    static constexpr std::uint16_t kUnk0001 = 0x1;

    // Tests flag 0x1.
    bool HasUnk0001() const { return (flags & kUnk0001) != 0; }

    std::uint8_t unk00[0x88];  // 00
    std::uint16_t flags;       // 88
};

class Unk110d94da0
{
public:
    static constexpr std::uint16_t kUnk0008 = 0x8;

    // Tests flag 0x8.
    bool HasUnk0008() const { return (flags & kUnk0008) != 0; }

    std::uint8_t unk00[0x70];  // 00
    std::uint16_t flags;       // 70
};

class Unk118d94da0
{
public:
    std::uint8_t unk00[0x180];  // 000
    Unk180d94da0* unk180;       // 180
};

class GFxEditTextCharacter
{
public:
    static constexpr std::uint32_t kUnk60 = 0x60;

    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual bool Slot04();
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
    // Not the GetEnvironment of GFxEditTextCharacter_d93fc0.h, which is slot 0x1C: 0xd94da0 calls slot 0x1B and 0xd94160
    // calls slot 0x1C, and both use the string context at 0xF0 of the result.
    virtual GASEnvironment* Slot1B();  // 1B

    // Combines a virtual check, flag bits and a script value into one yes or no.
    bool Functiond94da0();  // compared: 0xd94da0

    // Tests flag 0x1 of the object at 0x180 of unk118 when there is one, flag 0x8 of the object at 0x110 otherwise.
    bool IsUnk0001Set() const { return unk118->unk180 ? unk118->unk180->HasUnk0001() : unk110->HasUnk0008(); }

    std::uint8_t unk08[0xA0];  // 008
    // GASObjectInterface::__proto__: 0x10 into the interface base at 0x98, as laid out in GFxEditTextCharacter_d93fc0.h
    GASObject* __proto__;      // 0A8
    std::uint8_t unkB0[0x38];  // 0B0
    std::uint32_t flagsE8;     // 0E8
    std::uint8_t unkEC[0x24];  // 0EC
    Unk110d94da0* unk110;      // 110
    Unk118d94da0* unk118;      // 118
};
static_assert(offsetof(GFxEditTextCharacter, __proto__) == 0xA8, "the prototype sits at 0xA8");
static_assert(offsetof(GFxEditTextCharacter, flagsE8) == 0xE8, "the flag word sits at 0xE8");
static_assert(offsetof(GFxEditTextCharacter, unk110) == 0x110, "unk110 sits at 0x110");
static_assert(offsetof(GFxEditTextCharacter, unk118) == 0x118, "unk118 sits at 0x118");

extern const char g_named94da0_1a297b8[];  // rva: 0x1a297b8
