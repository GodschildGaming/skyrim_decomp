// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations through the included header).
// Code origin: adapted from the merged twin unmapped/support/Ownerc5fd70_c5fd70.cpp (0xc5fd70); names, types and the rest are an original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// StructArrayImplementation__Object: EXE_RTTI CRASHLOGGER_PDB(59818@2026.10.24); the class Object inside StructArrayImplementation, spelled as in the CrashLogger PDB because the merged declarations of the outer class are partial views; its base hkDataObjectImpl is left out
// Name: CRASHLOGGER_PDB(59818@2026.10.24); it has only address names for the four functions, so they are named after what they do or their slot
// HasMember, GetMember, SetMember, FindMember, FindHandle, MemberHandle, MemberValue, MemberColumn, MemberSlot, MemberStore, GetAt, SetAt, unk00, unk08, handle, column, store, index, slots, a_name, a_handle, a_store, a_index, a_value: GUESS(low)
// hkArray: from bshavok/hkArray.h, labelled there
// Slot00 to Slot1B: GUESS(low); other slots of the two tables, declared only to give the called slots their place
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bshavok/hkArray.h"

// What names a member of the structure.
class MemberHandle
{
public:
    MemberHandle(std::uint64_t a_value);

    std::uint64_t value;  // 00
};

// A value read from a member; only its return through memory is known.
struct MemberValue
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};

// The values of one member for all structures of the array.
class MemberColumn
{
public:
    virtual void Slot00();  // 00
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
    virtual MemberValue GetAt(std::int32_t a_index);                      // 0F
    virtual void Slot10();  // 10
    virtual void Slot11();  // 11
    virtual void SetAt(std::int32_t a_index, std::int32_t a_value);       // 12
};

struct MemberSlot
{
    std::uint64_t handle;  // 00
    MemberColumn* column;  // 08
};

// The array the structure is part of: one column for each member.
struct MemberStore
{
    std::uint64_t       unk00[2];  // 00
    hkArray<MemberSlot> slots;     // 10
};

// One structure of an array that is stored member by member.
class StructArrayImplementation__Object
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual int HasMember(const char* a_name);  // 04; compared: 0xc611c0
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
    virtual MemberHandle FindHandle(const char* a_name);  // 19
    virtual void Slot1A();  // 1A
    virtual void Slot1B();  // 1B
    virtual MemberValue GetMember(std::uint64_t a_handle);                       // 1C; compared: 0xc5f6c0
    // The pinned compiler gives adjacent overloads their slots in reverse order, so the later slot is declared first.
    virtual void        SetMember(std::uint64_t a_handle, std::int8_t a_value);   // 1E; compared: 0xc5fcd0
    virtual void        SetMember(std::uint64_t a_handle, std::int16_t a_value);  // 1D; compared: 0xc5fd20

    // The position of a member in the store.
    static std::int32_t FindMember(MemberStore* a_store, std::uint64_t a_handle);  // callee at 0xc5ec50, declared only

    std::uint64_t unk08;  // 08
    MemberStore*  store;  // 10
    std::int32_t  index;  // 18
};
static_assert(offsetof(StructArrayImplementation__Object, store) == 0x10, "store offset");
static_assert(offsetof(StructArrayImplementation__Object, index) == 0x18, "index offset");
