// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Owner11811c0, Owner11811c0::Function11811c0, Owner11811c0::unk00, Owner11811c0::holder, Owner11811c0::allocator, Allocator11811c0, Allocator11811c0::Unk_00, Allocator11811c0::Allocate, Holder11811c0, Holder11811c0::unk00, Holder11811c0::defaultItem, Object11811c0, Object11811c0::Unk_00, Object11811c0::Apply07, Object11811c0::Setup12, Object11811c0::Get2C, kObjectSize11811c0, kNoLimit11811c0, Callee117f660, Callee1184870: GUESS(low) STANDIN; placeholder names, only what the code uses is declared; Callee117f660 and Callee1184870 are not reconstructed here
// a_extra, a_first, a_flags, a_item, a_limit, a_memory, a_owner, a_result, a_second, a_size, a_value, memory, object: GUESS(low) STANDIN; placeholder names
// Unk_01, Unk_02, Unk_03, Unk_04, Unk_05, Unk_06, Unk_07, Unk_08, Unk_09, Unk_0A, Unk_0B, Unk_0C, Unk_0D, Unk_0E, Unk_0F, Unk_10, Unk_11, Unk_13, Unk_14, Unk_15, Unk_16, Unk_17, Unk_18, Unk_19, Unk_1A, Unk_1B, Unk_1C, Unk_1D, Unk_1E, Unk_1F, Unk_20, Unk_21, Unk_22, Unk_23, Unk_24, Unk_25, Unk_26, Unk_27, Unk_28, Unk_29, Unk_2A, Unk_2B: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

// Size of the object the creating function asks the allocator for.
constexpr std::uint32_t kObjectSize11811c0 = 0x80;

// Limit value that means no limit.
constexpr std::int64_t kNoLimit11811c0 = -1;

// guess: an allocator; slot 0x0A hands out memory of a given size.
class Allocator11811c0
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
    virtual void* Allocate(std::uint32_t a_size, std::uint32_t a_flags);  // 0A
};

// guess: an object with a long table of slots; only three are used.
class Object11811c0
{
public:
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    // guess: takes a value and a limit; -1 means no limit.
    virtual void Apply07(void* a_value, std::int64_t a_limit);  // 07
    virtual void Unk_08();
    virtual void Unk_09();
    virtual void Unk_0A();
    virtual void Unk_0B();
    virtual void Unk_0C();
    virtual void Unk_0D();
    virtual void Unk_0E();
    virtual void Unk_0F();
    virtual void Unk_10();
    virtual void Unk_11();
    // guess: takes the second argument of the creating function.
    virtual void Setup12(void* a_value);  // 12
    virtual void Unk_13();
    virtual void Unk_14();
    virtual void Unk_15();
    virtual void Unk_16();
    virtual void Unk_17();
    virtual void Unk_18();
    virtual void Unk_19();
    virtual void Unk_1A();
    virtual void Unk_1B();
    virtual void Unk_1C();
    virtual void Unk_1D();
    virtual void Unk_1E();
    virtual void Unk_1F();
    virtual void Unk_20();
    virtual void Unk_21();
    virtual void Unk_22();
    virtual void Unk_23();
    virtual void Unk_24();
    virtual void Unk_25();
    virtual void Unk_26();
    virtual void Unk_27();
    virtual void Unk_28();
    virtual void Unk_29();
    virtual void Unk_2A();
    virtual void Unk_2B();
    // guess: returns a pointer later handed to the second callee.
    virtual void* Get2C();  // 2C
};

// guess: holds an item at offset 0x330 whose address is used as a default.
class Holder11811c0
{
public:
    std::uint64_t unk00[102];  // 00
    std::uint64_t defaultItem; // 330
};

class Owner11811c0;

// Not reconstructed here (0x117f660); guess: sets up an object in the given memory for the owner and returns it.
Object11811c0* Callee117f660(void* a_memory, Owner11811c0* a_owner);

// Not reconstructed here (0x1184870); guess: registers the object's result and item with the owner.
void Callee1184870(Owner11811c0* a_owner, void* a_result, std::uint64_t* a_item, std::uint32_t a_flags, void* a_extra);

// A partial view of the owner: only the holder and the allocator are declared.
class Owner11811c0
{
public:
    // Asks the allocator for memory and, when it got some, builds the object there for the owner (otherwise the pointer stays null). Then, whether or not the pointer is null, calls slot 12 with the second argument, uses the third argument or, when it is null, the holder's item as the item, hands the object's result to the second callee, calls slot 07 with the first argument and no limit, and returns the object.
    Object11811c0* Function11811c0(void* a_first, void* a_second, std::uint64_t* a_item);  // compared: 0x11811c0

    std::uint64_t unk00[3];       // 00
    Holder11811c0* holder;        // 18
    Allocator11811c0* allocator;  // 20
};