// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Owner11815b0, ObjectHeap11815b0, Object117f660, Context11815b0, Create, Allocate, SetName, SetValue, GetHandle, Register1184870, Unk_00, Unk_01, Unk_02, Unk_03, Unk_04, Unk_05, Unk_06, Unk_07, Unk_08, Unk_09, Unk_0A, Unk_0B, Unk_0C, Unk_0D, Unk_0E, Unk_0F, Unk_10, Unk_11, Unk_13, Unk_14, Unk_15, Unk_16, Unk_17, Unk_18, Unk_19, Unk_1A, Unk_1B, Unk_1C, Unk_1D, Unk_1E, Unk_1F, Unk_20, Unk_21, Unk_22, Unk_23, Unk_24, Unk_25, Unk_26, Unk_27, Unk_28, Unk_29, Unk_2A, Unk_2B, unk00, part330, context, heap: GUESS(low) STANDIN; guess: a factory that makes a named object from a heap and registers it
// a_extra, a_flag, a_handle, a_length, a_name, a_owner, a_part, a_size, a_value, memory, object: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstddef>
#include <cstdint>

// guess: the heap the objects come from; only the allocation slot is declared.
class ObjectHeap11815b0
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
    // Not reconstructed here; guess: hands out memory of the given size.
    virtual void* Allocate(std::size_t a_size, std::int32_t a_flag);  // 0A
};

// guess: the object the owner makes; only the slots used here are named, the constructor takes the owner.
class Owner11815b0;
class Object117f660
{
public:
    // Not reconstructed here; guess: sets the object up for its owner.
    explicit Object117f660(Owner11815b0* a_owner);  // 0x117f660

    virtual void Unk_00();  // 00
    virtual void Unk_01();  // 01
    virtual void Unk_02();  // 02
    // Not reconstructed here; guess: names the object from a text of the given length (negative: up to its end).
    virtual void SetName(const char* a_name, std::int64_t a_length);  // 03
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
    // Not reconstructed here; guess: stores the value.
    virtual void SetValue(void* a_value);  // 12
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
    // Not reconstructed here; guess: returns the object's handle.
    virtual void* GetHandle();  // 2C
};

// guess: the context the owner works in; only the part at 330 is used, whose address is passed on.
struct Context11815b0
{
    std::uint64_t unk00[0x66];  // 00
    std::uint64_t part330;      // 330
};

class Owner11815b0
{
public:
    // guess: makes an object in memory from the heap, stores the value, names it, registers it with the given part (the context's own part when none is given) and returns it.
    Object117f660* Create(const char* a_name, void* a_value, void* a_part);  // compared: 0x11815b0

    // Not reconstructed here; guess: registers the handle with the part.
    void Register1184870(void* a_handle, void* a_part, std::int32_t a_flag, void* a_extra);  // 0x1184870

    std::uint64_t unk00[3];    // 00
    Context11815b0* context;   // 18
    ObjectHeap11815b0* heap;         // 20
};
static_assert(offsetof(Context11815b0, part330) == 0x330, "Context11815b0::part330 offset");
static_assert(offsetof(Owner11815b0, heap) == 0x20, "Owner11815b0::heap offset");
