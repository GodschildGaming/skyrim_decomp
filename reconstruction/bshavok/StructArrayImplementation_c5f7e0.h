// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; the shape follows the matched unit 0xc5fc30 (unmapped/support/Ownerc5fc30_c5fc30).
// SPDX-License-Identifier: CC0-1.0
// StructArrayImplementation, StructArrayImplementation::Object: EXE_RTTI CRASHLOGGER_PDB(59818@2026.10.24)
// Member, Column, FindMember, asInt, getInt, name, values, members, array, index, unk00, unk08, a_name, a_index: GUESS(low); CrashLogger has only sub_140B83740 for the compared function
// Unk_00, Unk_01, Unk_02, Unk_03, Unk_04, Unk_05, Unk_06, Unk_07, Unk_08, Unk_09, Unk_0A, Unk_0B, Unk_0C, Unk_0D, Unk_0E, Unk_0F, Unk_10: GUESS(low) STANDIN; slots whose use is not known
// Adapted bodies: none

#pragma once

#include <cstddef>
#include <cstdint>

// Stores an array of structures as one array for each member.
class StructArrayImplementation
{
public:
    // The array that holds one member of every structure.
    class Column
    {
    public:
        virtual void Unk_00();
        virtual void Unk_01();
        virtual void Unk_02();
        virtual void Unk_03();
        virtual void Unk_04();
        virtual void Unk_05();
        virtual void Unk_06();
        virtual void Unk_07();
        virtual void Unk_08();
        virtual void Unk_09();
        virtual void Unk_0A();
        virtual void Unk_0B();
        virtual void Unk_0C();
        virtual void Unk_0D();
        virtual void Unk_0E();
        virtual void Unk_0F();
        virtual void Unk_10();
        virtual std::int32_t getInt(std::int32_t a_index) const;  // 11
    };

    struct Member
    {
        const char* name;    // 00
        Column*     values;  // 08
    };

    // One structure of the array.
    class Object
    {
    public:
        virtual void Unk_00();
        virtual void Unk_01();
        virtual void Unk_02();
        virtual void Unk_03();
        virtual void Unk_04();
        virtual void Unk_05();
        virtual void Unk_06();
        virtual void Unk_07();
        virtual void Unk_08();
        virtual void Unk_09();
        virtual void Unk_0A();
        virtual void Unk_0B();
        virtual std::int64_t asInt(const char* a_name) const;  // 0C; compared: 0xc5f7e0

        std::uint64_t              unk08;  // 08
        StructArrayImplementation* array;  // 10
        std::int32_t               index;  // 18
    };

    // Returns the number of the member with that name.
    std::int32_t FindMember(const char* a_name);  // callee at 0xc5ec50

    std::uint64_t unk00;    // 00
    std::uint64_t unk08;    // 08
    Member*       members;  // 10
};
static_assert(sizeof(StructArrayImplementation::Member) == 0x10, "Member size");
static_assert(offsetof(StructArrayImplementation, members) == 0x10, "members offset");
static_assert(offsetof(StructArrayImplementation::Object, index) == 0x18, "index offset");
