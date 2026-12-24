// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original, from the pinned image listing; the binding types come from the unit ResourceBinding_d93e90, the GetLog slot from SpriteLogd36170_d36170, the log call from FreeFunction_d4c270, GRefCountImpl from its solved unit, other GFx declarations from CommonLibSSE-NG
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GRefCountImpl, GRefCountImpl::AddRef, GRefCountImpl::Release, GFxState, GFxLog, GString, GString::c_str, GString::DataDesc, DataDesc::capacity, DataDesc::refCount, DataDesc::data, kTypeCode_Mask, kTypeCode_Shift, kFont, GFxResourceID, GFxResourceID::GetIDIndex, kIndexMask, id: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxEditTextCharacter, Unk110d921a0, LogTarget: STANDIN GUESS(low)
// GFxEditTextCharacter::Functiond921a0, GFxEditTextCharacter::GetLog, LogTarget::LogError, format: GUESS(low)
// resourceID, binding, fontReference, unk30, unk60, descriptorBits, kHeapTypeMask, GRefCountImpl::refCount, font, log: GUESS(low)
// g_messaged921a0_1a301a0, g_messaged921a0_1a30200, Slot00 to Slot29, unk00, unk08, unk0C, unk10, unk24, unk34, unk110, unk118: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "ResourceBinding_d93e90.h"

// A resource type code holds the resource type in its second byte.
constexpr std::uint32_t kTypeCode_Mask = 0xFF00;
constexpr std::uint32_t kTypeCode_Shift = 8;
constexpr std::uint32_t kFont = 2;

class GRefCountImpl
{
public:
    virtual ~GRefCountImpl();
    int AddRef();    // callee at 0xcf31e0; the solved unit GRefCountImpl returns int, CommonLibSSE-NG declares void
    void Release();  // callee at 0xcf3250

    std::int32_t refCount;  // 08
    std::uint32_t unk0C;    // 0C
};

class GFxState : public GRefCountImpl
{
public:
    std::uint64_t unk10;  // 10
};
static_assert(sizeof(GFxState) == 0x18, "GFxState size");

// The part of a log that formatted messages are sent through.
class LogTarget
{
public:
    void LogError(const char* format, ...);  // callee at 0xd4c270

    std::uint64_t unk00;  // 00
};

class GFxLog : public GFxState, public LogTarget
{
};
static_assert(sizeof(GFxLog) == 0x20, "GFxLog size");

class GString
{
public:
    // The two low bits of the descriptor pointer say which heap it came from.
    static constexpr std::uintptr_t kHeapTypeMask = 3;

    struct DataDesc
    {
        std::size_t capacity;   // 00
        std::int32_t refCount;  // 08
        char data[1];           // 0C
    };

    const char* c_str() const { return reinterpret_cast<const DataDesc*>(descriptorBits & ~kHeapTypeMask)->data; }

    std::uintptr_t descriptorBits;  // 00
};

class GFxResourceID
{
public:
    static constexpr std::uint32_t kIndexMask = 0x0000FFFF;

    std::uint32_t GetIDIndex() const { return id & kIndexMask; }

    std::uint32_t id;  // 00
};

// The object at 0x110; only the fields read here are declared.
struct Unk110d921a0
{
    std::uint8_t unk00[0x20];         // 00
    ResourceReference fontReference;  // 20
    GFxResourceID unk30;              // 30
    std::uint8_t unk34[0x2C];         // 34
    GString unk60;                    // 60
};
static_assert(offsetof(Unk110d921a0, unk30) == 0x30, "unk30 sits at 0x30");
static_assert(offsetof(Unk110d921a0, unk60) == 0x60, "unk60 sits at 0x60");

class GFxEditTextCharacter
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
    virtual GFxLog* GetLog();  // 2A

    // Returns the font named by the reference in unk110, or null.
    GFxResource* Functiond921a0();  // compared: 0xd921a0

    std::uint8_t unk08[0x18];        // 008
    GFxResourceID resourceID;        // 020
    std::uint8_t unk24[0xEC];        // 024
    Unk110d921a0* unk110;            // 110
    std::uint64_t unk118;            // 118
    ResourceBinding* binding;        // 120
};
static_assert(offsetof(GFxEditTextCharacter, resourceID) == 0x20, "resourceID sits at 0x20");
static_assert(offsetof(GFxEditTextCharacter, unk110) == 0x110, "unk110 sits at 0x110");
static_assert(offsetof(GFxEditTextCharacter, binding) == 0x120, "binding sits at 0x120");

extern const char g_messaged921a0_1a301a0[];  // rva: 0x1a301a0
extern const char g_messaged921a0_1a30200[];  // rva: 0x1a30200
