// Source exposure: mixed (community declarations; CrashLogger PDB names; address library names; Fallout 4 sibling names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14273a3f0.cpp:45 resembles BSStorage::ReadValue (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141350000_3_o2.cpp:573 resembles BSTSmartPointer::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:112 resembles NiPoint3::operator+= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401f0000_b_f4.cpp:275 resembles TESObjectREFR::AsActor (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: none known. The origin check reports NiPoint3::operator+= as similar to CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint3.cpp:58 (MIT); that file was not opened while drafting and nothing was adapted from it.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/NiPoint3.h:36 resembles NiPoint3::operator+= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 include/NiPoint3.h:16 resembles NiPoint3::operator+= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// SkyrimScript::DelayFunctor, SkyrimScript::DelayFunctor::operator(), SkyrimScript::DelayFunctor::IsLatent, SkyrimScript::DelayFunctor::WantsRequeue, SkyrimScript::DelayFunctor::SaveImpl, SkyrimScript::DelayFunctor::GetType, SkyrimScript::DelayFunctor::LoadImpl, SkyrimScript::DelayFunctor::stackID, a_storage, a_arg2: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; NG gives LoadImpl a third parameter, a bool reference. The compared overrides use its home slot for their own locals and never read it, so it is left out here
// SkyrimScript::DelayFunctor: the merged one-function units of this folder (ResurrectFunctor_9ff5e0.h, MoveToPackLocFunctor_a014e0.h, AttachAshPileFunctor_9ff330.h) declare it with fewer members
// BSStorage, BSStorage::Read, BSStorage::Write, BSStorage::swapBytes, BSStorage::unk0D, BSStorage::unk0E, BSStorage::unk10, BSStorage::unk18, BSStorage::UnkData, a_numBytes, a_bytes: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; the parameter widths and the result type follow the listing
// BSStorage::EnsureSpace: GUESS(low); the name the merged unit unmapped/support/BSStorage_9ebe00.h uses
// BSStorage::ReadValue, BSStorage::WriteValue, BSStorage::Slot01 to BSStorage::Slot03, BSStorage::refCount, SwapBytes, raw, error, stream, bits, a_value: GUESS(low)
// GameScript::ReadFormIDFromSaveNoRemap, GameScript::WriteFormIDToSave: SIBLING(fo4-private@1b765c70, author-permission); as in the merged units skyrim_shared/saveload/BGSNumericIDIndex_9cfa00.h and BGSNumericIDIndex_9cf9b0.h
// ReadRefHandle_9d1b80, WriteRefHandle_9d1ad0, WriteValue_9b0ce0, WriteValue_a29800: GUESS(low); named for what the callees do
// TESForm, TESForm::LookupByID, TESForm::IsBoundObject, TESForm::formID, TESForm::formType, TESBoundObject, TESFaction, TESObjectCELL, TESWorldSpace, ExtraDataList, NiAVObject, FormType, FormType::Faction, FormType::Spell, FormType::Scroll, FormType::ActorCharacter: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what the compared code uses is declared. The merged header bsscript/TESForm.h has a TESForm without the members used here
// TESForm::AsReference: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; NG names slot 2C AsReference2
// TESForm::IsPersistent: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); NG declares IsPersistent only on TESObjectREFR
// OBJ_REFR, OBJ_REFR::objectReference, OBJ_REFR::angle, OBJ_REFR::location, NiPoint3, NiPoint3::x, NiPoint3::y, NiPoint3::z, ITEM_REMOVE_REASON, ITEM_REMOVE_REASON::kDropping: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR, TESObjectREFR::data, TESObjectREFR::parentCell, TESObjectREFR::DamageObject, TESObjectREFR::RemoveItem, TESObjectREFR::Get3D2, Actor, Actor::Resurrect, Actor::GoToPrison: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what the compared code uses is declared
// TESObjectREFR::CreateRefHandle, Actor::CreateRefHandle, ObjectRefHandle, ActorHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; NG returns the handle by value, here the call fills a_out and returns it, as in the merged header ObjectReference_a444e0.h
// TESObjectREFR::GetWorldSpace, TESObjectREFR::SetScale, TESObjectREFR::SetPositionPapyrus, WritePapyrusLog: CRASHLOGGER_PDB(59818@2026.10.24)
// Slot01 to SlotB8, TESForm::unk08, TESForm::unk18, TESForm::unk1B, TESObjectREFR::unk30, Actor::unk68, TESObjectREFR::AsActor, SkyrimScript::DelayFunctor::GetStackID: GUESS(low)
// RefrPointer17ebe0, HandleManager18ff80, HandleManager18ff80::GetSmartPointer, ActorPointer18ff80: STANDIN GUESS(low); the address names which copy of the handle lookup is called. The merged header skyrim_shared/saveload/HandleManager18ff80_442be0.h declares the same manager together with types that do not fit here
// BSHandleRefObject, BSPointerHandle, BSPointerHandleSmartPointer, HandleManager17ebe0, NiPointer: from the merged header skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
// BSScript::Variable, BSScript::NoneVariable, BSScript::PackObject: from the merged header bsscript/NativeFunctionBase.h, labelled there
// BSScript::IVirtualMachine, BSScript::IVirtualMachine::TraceStack, a_str, a_stackID, a_severity, BSTSmartPointer, SkyrimVM, SkyrimVM::impl: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what the compared code uses is declared
// BSScript::Severity, BSScript::Severity::kWarning, BSScript::Severity::kError: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; NG has the enumeration inside BSScript::ErrorLogger
// g_nullRefHandle219e55c: GUESS(low); the spelling of the merged header bsscript/Actor_6abc00.h
// g_skyrimVM21a36e0: GUESS(low); the name the merged header skyrim_shared/saveload/BGSSaveLoadManager_627590.h uses
// refCount, ptr, SkyrimVM::unk000, old, added, a_out, a_handle, a_form, a_message, a_vm, a_stackId, a_target, a_cell, a_worldSpace, a_position, a_angle, a_scale: GUESS(low)
// Actor::currentProcess, ActorProcess: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; at the offset the merged header bsscript/Actor_6acb90.h gives it
// Actor::Function6867d0, a_arg: STANDIN GUESS(low); the merged unit gamebryo/nimain/Owner6867d0.cpp has the function under a guessed class
// a_rhs, a_formID, a_objectHealth, a_arg3, a_item, a_count, a_reason, a_extraList, a_moveToRef, a_dropLoc, a_rotate, a_resetInventory, a_attach3D, a_faction, a_removeInventory, a_realJail: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include <intrin.h>

#include "../../bsscript/NativeFunctionBase.h"
#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"

// What the units of the delayed script functors share: the functor base, the saved-data stream they load from
// and save to, and partial views of the engine types they act on.

class Actor;
class ActorProcess;
class ExtraDataList;
class NiAVObject;
class TESBoundObject;
class TESFaction;
class TESObjectCELL;
class TESObjectREFR;
class TESWorldSpace;

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using ActorHandle = BSPointerHandle<Actor>;

enum class FormType : std::uint8_t
{
    Faction = 0x0B,
    Spell = 0x16,
    Scroll = 0x17,
    ActorCharacter = 0x3E
};

enum class ITEM_REMOVE_REASON : std::uint32_t
{
    kDropping = 3
};

struct NiPoint3
{
    NiPoint3() : x(0.0f), y(0.0f), z(0.0f) {}

    NiPoint3& operator=(const NiPoint3& a_rhs)
    {
        x = a_rhs.x;
        y = a_rhs.y;
        z = a_rhs.z;
        return *this;
    }

    NiPoint3& operator+=(const NiPoint3& a_rhs)
    {
        x += a_rhs.x;
        y += a_rhs.y;
        z += a_rhs.z;
        return *this;
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

class TESForm
{
public:
    static TESForm* LookupByID(std::uint32_t a_formID);  // compared callee: 0x1e5860

    bool IsPersistent() const;  // compared callee: 0x2e4ac0

    virtual ~TESForm();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void Slot0A();  // 0A
    virtual void Slot0B();  // 0B
    virtual void Slot0C();  // 0C
    virtual void Slot0D();  // 0D
    virtual void Slot0E();  // 0E
    virtual void Slot0F();  // 0F
    virtual void Slot10();  // 10
    virtual void Slot11();  // 11
    virtual void Slot12();  // 12
    virtual void Slot13();  // 13
    virtual void Slot14();  // 14
    virtual void Slot15();  // 15
    virtual void Slot16();  // 16
    virtual void Slot17();  // 17
    virtual void Slot18();  // 18
    virtual void Slot19();  // 19
    virtual void Slot1A();  // 1A
    virtual void Slot1B();  // 1B
    virtual void Slot1C();  // 1C
    virtual void Slot1D();  // 1D
    virtual void Slot1E();  // 1E
    virtual void Slot1F();  // 1F
    virtual void Slot20();  // 20
    virtual void Slot21();  // 21
    virtual void Slot22();  // 22
    virtual void Slot23();  // 23
    virtual void Slot24();  // 24
    virtual void Slot25();  // 25
    virtual void Slot26();  // 26
    virtual bool IsBoundObject() const;  // 27
    virtual void Slot28();  // 28
    virtual void Slot29();  // 29
    virtual void Slot2A();  // 2A
    virtual void Slot2B();  // 2B
    virtual TESObjectREFR* AsReference();  // 2C
    virtual void Slot2D();  // 2D
    virtual void Slot2E();  // 2E
    virtual void Slot2F();  // 2F
    virtual void Slot30();  // 30
    virtual void Slot31();  // 31
    virtual void Slot32();  // 32
    virtual void Slot33();  // 33
    virtual void Slot34();  // 34
    virtual void Slot35();  // 35
    virtual void Slot36();  // 36
    virtual void Slot37();  // 37
    virtual void Slot38();  // 38
    virtual void Slot39();  // 39
    virtual void Slot3A();  // 3A

    std::uint8_t  unk08[0x0C];  // 08
    std::uint32_t formID;       // 14
    std::uint8_t  unk18[0x02];  // 18
    FormType      formType;     // 1A
    std::uint8_t  unk1B[0x05];  // 1B
};
static_assert(offsetof(TESForm, formID) == 0x14, "TESForm::formID offset");
static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESBoundObject : public TESForm
{
};

class TESFaction : public TESForm
{
};

struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
    NiPoint3        angle;            // 08
    NiPoint3        location;         // 14
};
static_assert(sizeof(OBJ_REFR) == 0x20, "OBJ_REFR size");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    // Fills a_out with the handle of this reference and returns it.
    ObjectRefHandle* CreateRefHandle(ObjectRefHandle* a_out);  // compared callee: 0x2f60c0

    TESWorldSpace* GetWorldSpace() const;  // compared callee: 0x2f3e00
    void           SetScale(float a_scale);  // compared callee: 0x2e6f80
    // Moves this reference to a_position and a_angle in a_cell or a_worldSpace; a_target names the reference it is moved to, if any.
    void SetPositionPapyrus(const ObjectRefHandle& a_target, TESObjectCELL* a_cell, TESWorldSpace* a_worldSpace,
                            const NiPoint3& a_position, const NiPoint3& a_angle);  // compared callee: 0xa5d370

    virtual void Slot3B();  // 3B
    virtual void Slot3C();  // 3C
    virtual void Slot3D();  // 3D
    virtual void Slot3E();  // 3E
    virtual void Slot3F();  // 3F
    virtual void Slot40();  // 40
    virtual void Slot41();  // 41
    virtual void DamageObject(float a_objectHealth, bool a_arg3);  // 42
    virtual void Slot43();  // 43
    virtual void Slot44();  // 44
    virtual void Slot45();  // 45
    virtual void Slot46();  // 46
    virtual void Slot47();  // 47
    virtual void Slot48();  // 48
    virtual void Slot49();  // 49
    virtual void Slot4A();  // 4A
    virtual void Slot4B();  // 4B
    virtual void Slot4C();  // 4C
    virtual void Slot4D();  // 4D
    virtual void Slot4E();  // 4E
    virtual void Slot4F();  // 4F
    virtual void Slot50();  // 50
    virtual void Slot51();  // 51
    virtual void Slot52();  // 52
    virtual void Slot53();  // 53
    virtual void Slot54();  // 54
    virtual void Slot55();  // 55
    virtual ObjectRefHandle RemoveItem(TESBoundObject* a_item, std::int32_t a_count, ITEM_REMOVE_REASON a_reason, ExtraDataList* a_extraList, TESObjectREFR* a_moveToRef, const NiPoint3* a_dropLoc = nullptr, const NiPoint3* a_rotate = nullptr);  // 56
    virtual void Slot57();  // 57
    virtual void Slot58();  // 58
    virtual void Slot59();  // 59
    virtual void Slot5A();  // 5A
    virtual void Slot5B();  // 5B
    virtual void Slot5C();  // 5C
    virtual void Slot5D();  // 5D
    virtual void Slot5E();  // 5E
    virtual void Slot5F();  // 5F
    virtual void Slot60();  // 60
    virtual void Slot61();  // 61
    virtual void Slot62();  // 62
    virtual void Slot63();  // 63
    virtual void Slot64();  // 64
    virtual void Slot65();  // 65
    virtual void Slot66();  // 66
    virtual void Slot67();  // 67
    virtual void Slot68();  // 68
    virtual void Slot69();  // 69
    virtual void Slot6A();  // 6A
    virtual void Slot6B();  // 6B
    virtual void Slot6C();  // 6C
    virtual void Slot6D();  // 6D
    virtual void Slot6E();  // 6E
    virtual void Slot6F();  // 6F
    virtual NiAVObject* Get3D2() const;  // 70
    virtual void Slot71();  // 71
    virtual void Slot72();  // 72
    virtual void Slot73();  // 73
    virtual void Slot74();  // 74
    virtual void Slot75();  // 75
    virtual void Slot76();  // 76
    virtual void Slot77();  // 77
    virtual void Slot78();  // 78
    virtual void Slot79();  // 79
    virtual void Slot7A();  // 7A
    virtual void Slot7B();  // 7B
    virtual void Slot7C();  // 7C
    virtual void Slot7D();  // 7D
    virtual void Slot7E();  // 7E
    virtual void Slot7F();  // 7F
    virtual void Slot80();  // 80
    virtual void Slot81();  // 81
    virtual void Slot82();  // 82
    virtual void Slot83();  // 83
    virtual void Slot84();  // 84
    virtual void Slot85();  // 85
    virtual void Slot86();  // 86
    virtual void Slot87();  // 87
    virtual void Slot88();  // 88
    virtual void Slot89();  // 89
    virtual void Slot8A();  // 8A
    virtual void Slot8B();  // 8B
    virtual void Slot8C();  // 8C
    virtual void Slot8D();  // 8D
    virtual void Slot8E();  // 8E
    virtual void Slot8F();  // 8F
    virtual void Slot90();  // 90
    virtual void Slot91();  // 91
    virtual void Slot92();  // 92
    virtual void Slot93();  // 93
    virtual void Slot94();  // 94
    virtual void Slot95();  // 95
    virtual void Slot96();  // 96
    virtual void Slot97();  // 97
    virtual void Slot98();  // 98
    virtual void Slot99();  // 99
    virtual void Slot9A();  // 9A
    virtual void Slot9B();  // 9B
    virtual void Slot9C();  // 9C
    virtual void Slot9D();  // 9D
    virtual void Slot9E();  // 9E
    virtual void Slot9F();  // 9F
    virtual void SlotA0();  // A0
    virtual void SlotA1();  // A1

    // This reference as an actor, or null.
    Actor* AsActor();

    std::uint8_t   unk30[0x10];  // 30
    OBJ_REFR       data;         // 40
    TESObjectCELL* parentCell;   // 60
};
static_assert(offsetof(TESObjectREFR, data) == 0x40, "TESObjectREFR::data offset");
static_assert(offsetof(TESObjectREFR, parentCell) == 0x60, "TESObjectREFR::parentCell offset");

class Actor : public TESObjectREFR
{
public:
    // Fills a_out with the handle of this actor and returns it.
    ActorHandle* CreateRefHandle(ActorHandle* a_out);  // compared callee: 0x687400
    void         Function6867d0(void* a_arg);  // compared callee: 0x6867d0

    virtual void SlotA2();  // A2
    virtual void SlotA3();  // A3
    virtual void SlotA4();  // A4
    virtual void SlotA5();  // A5
    virtual void SlotA6();  // A6
    virtual void SlotA7();  // A7
    virtual void SlotA8();  // A8
    virtual void SlotA9();  // A9
    virtual void SlotAA();  // AA
    virtual void Resurrect(bool a_resetInventory, bool a_attach3D);  // AB
    virtual void SlotAC();  // AC
    virtual void SlotAD();  // AD
    virtual void SlotAE();  // AE
    virtual void SlotAF();  // AF
    virtual void SlotB0();  // B0
    virtual void SlotB1();  // B1
    virtual void SlotB2();  // B2
    virtual void SlotB3();  // B3
    virtual void SlotB4();  // B4
    virtual void SlotB5();  // B5
    virtual void SlotB6();  // B6
    virtual void SlotB7();  // B7
    virtual void SlotB8();  // B8
    virtual void GoToPrison(TESFaction* a_faction, bool a_removeInventory, bool a_realJail);  // B9

    std::uint8_t  unk68[0x90];     // 68
    ActorProcess* currentProcess;  // F8
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");

inline Actor* TESObjectREFR::AsActor()
{
    return formType == FormType::ActorCharacter ? static_cast<Actor*>(this) : nullptr;
}

// Looks references up through 0x17ebe0, the copy of the handle lookup the functors call.
using RefrPointer17ebe0 = BSPointerHandleSmartPointer<HandleManager17ebe0<TESObjectREFR>>;

template <class T>
class HandleManager18ff80
{
public:
    using value_type = T;

    // noinline: own body at 0x18ff80; the image calls it out of line from every function that uses this manager
    __declspec(noinline) static bool GetSmartPointer(const BSPointerHandle<T>& a_handle, NiPointer<T>& a_out)
    {
        return BSPointerHandleLookup::Lookup(a_handle, a_out);
    }
};

using ActorPointer18ff80 = BSPointerHandleSmartPointer<HandleManager18ff80<Actor>>;

// The handle of no reference.
extern const ObjectRefHandle g_nullRefHandle219e55c;

// Reverses the bytes of a four-byte value.
template <class T>
inline void SwapBytes(T& a_value)
{
    static_assert(sizeof(T) == sizeof(unsigned long), "a four-byte value");
    unsigned long& bits = reinterpret_cast<unsigned long&>(a_value);
    bits = _byteswap_ulong(bits);  // the storage and the machine differ in byte order
}

// A stream of saved data. Every function that reads or writes returns zero when it worked.
class BSStorage
{
public:
    struct UnkData
    {
        std::uint64_t unk00;  // 00
        std::uint64_t unk08;  // 08
        std::uint8_t* unk10;  // 10
    };

    virtual ~BSStorage();   // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual std::int32_t Read(std::uint32_t a_numBytes, void* a_bytes) const;   // 04
    virtual std::int32_t Write(std::uint32_t a_numBytes, const void* a_bytes);  // 05

    // Makes room for a_numBytes more bytes in unk10.
    std::int32_t EnsureSpace(std::uint32_t a_numBytes);  // compared callee: 0x2fec00

    // Reads one byte.
    std::int32_t ReadValue(std::uint8_t& a_value) const
    {
        std::uint8_t       raw;
        const std::int32_t error = Read(sizeof(raw), &raw);
        if (error == 0) {
            a_value = raw;
        }
        return error;
    }

    // Reads a float in the byte order of the storage.
    std::int32_t ReadValue(float& a_value) const
    {
        float              raw;
        const std::int32_t error = Read(sizeof(raw), &raw);
        if (error == 0) {
            a_value = raw;
            if (swapBytes) {
                SwapBytes(a_value);
            }
        }
        return error;
    }

    // Writes one byte, straight into unk10 when unk18 is set and there is one.
    std::int32_t WriteValue(std::uint8_t a_value)
    {
        if (unk18 && unk10) {
            const std::int32_t error = EnsureSpace(sizeof(a_value));
            if (error != 0) {
                return error;
            }
            UnkData* const stream = unk10;
            *stream->unk10 = a_value;
            ++stream->unk10;
            return 0;
        }
        return Write(sizeof(a_value), &a_value);
    }

    // Writes one byte that is one or zero.
    std::int32_t WriteValue(bool a_value) { return WriteValue(static_cast<std::uint8_t>(a_value ? 1 : 0)); }

    long          refCount;   // 08
    bool          swapBytes;  // 0C
    bool          unk0D;      // 0D
    std::uint16_t unk0E;      // 0E
    UnkData*      unk10;      // 10
    bool          unk18;      // 18
};
static_assert(offsetof(BSStorage, swapBytes) == 0x0C, "BSStorage::swapBytes offset");
static_assert(offsetof(BSStorage, unk18) == 0x18, "BSStorage::unk18 offset");

namespace GameScript
{
    // Reads a form ID in its three-byte save form.
    bool ReadFormIDFromSaveNoRemap(const BSStorage& a_storage, std::uint32_t& a_formID);  // compared callee: 0x9cfa00
    bool WriteFormIDToSave(BSStorage& a_storage, std::uint32_t a_formID);                 // compared callee: 0x9cf9b0
}

// Reads the form ID of a reference and points a_handle at that reference.
bool ReadRefHandle_9d1b80(const BSStorage& a_storage, ObjectRefHandle& a_handle);  // compared callee: 0x9d1b80

// Writes what ReadRefHandle_9d1b80 reads.
bool WriteRefHandle_9d1ad0(BSStorage& a_storage, const ObjectRefHandle& a_handle);  // compared callee: 0x9d1ad0

// Write a four-byte value in the byte order of the storage; zero when it worked.
std::int32_t WriteValue_9b0ce0(BSStorage& a_storage, std::uint32_t a_value);  // compared callee: 0x9b0ce0
std::int32_t WriteValue_a29800(BSStorage& a_storage, float a_value);          // compared callee: 0xa29800

namespace BSScript
{
    enum class Severity : std::uint32_t
    {
        kWarning = 1,
        kError = 2
    };

    class IVirtualMachine
    {
    public:
        virtual ~IVirtualMachine();  // 00
        virtual void Slot01();       // 01
        virtual void TraceStack(const char* a_str, std::uint32_t a_stackID, Severity a_severity = Severity::kError);  // 02

        long refCount;  // 08
    };
    static_assert(offsetof(IVirtualMachine, refCount) == 0x08, "IVirtualMachine::refCount offset");
}

// Shares ownership of an object that counts its references.
template <class T>
class BSTSmartPointer
{
public:
    BSTSmartPointer& operator=(const BSTSmartPointer& a_rhs)
    {
        T* const old = ptr;
        T* const added = a_rhs.ptr;
        if (added != old) {
            if (added) {
                // the count is shared across threads
                _InterlockedIncrement(&added->refCount);
            }
            ptr = added;
            if (old) {
                // the count is shared across threads
                if (_InterlockedDecrement(&old->refCount) == 0) {
                    delete old;
                }
            }
        }
        return *this;
    }

    T* get() const { return ptr; }
    T* operator->() const { return ptr; }

    T* ptr;  // 00
};

// Logs a_message about a_form for the script stack a_stackId.
void WritePapyrusLog(TESForm* a_form, const char* a_message, BSScript::IVirtualMachine* a_vm, std::uint32_t a_stackId,
                     BSScript::Severity a_severity);  // compared callee: 0x9cf6e0

class SkyrimVM
{
public:
    std::uint8_t                               unk000[0x210];  // 000
    BSTSmartPointer<BSScript::IVirtualMachine> impl;           // 210
};
static_assert(offsetof(SkyrimVM, impl) == 0x210, "SkyrimVM::impl offset");

extern SkyrimVM* g_skyrimVM21a36e0;

namespace SkyrimScript
{
    class DelayFunctor
    {
    public:
        virtual ~DelayFunctor();                  // 00
        virtual BSScript::Variable operator()();  // 01
        virtual bool IsLatent() const;            // 02
        virtual bool WantsRequeue() const;        // 03
        virtual bool SaveImpl(BSStorage& a_storage) const;                        // 04, compared callee: 0x9b2680
        virtual std::int32_t GetType() const;                                     // 05
        virtual bool LoadImpl(const BSStorage& a_storage, std::uint32_t a_arg2);  // 06, compared callee: 0x9b2890

        // The script stack that waits for this functor.
        std::uint32_t GetStackID() const { return stackID; }

        long          refCount;  // 08
        std::uint32_t stackID;   // 0C
    };
    static_assert(offsetof(DelayFunctor, stackID) == 0x0C, "DelayFunctor::stackID offset");
    static_assert(sizeof(DelayFunctor) == 0x10, "DelayFunctor size");
}
