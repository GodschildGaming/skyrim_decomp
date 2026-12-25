// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1181680, Pool1181680, Owner1181680, Context1181680, Obj1181680, RegisterObj1181680, AcquireBlock, SetTarget, SetParent, GetKey, owner18, pool20, slot330, Slot00, Slot08, Slot10, Slot18, Slot20, Slot28, Slot30, Slot38, Slot40, Slot48, Slot50, Slot58, Slot60, Slot68, Slot70, Slot78, Slot80, Slot88, Slot98, SlotA0, SlotA8, SlotB0, SlotB8, SlotC0, SlotC8, SlotD0, SlotD8, SlotE0, SlotE8, SlotF0, SlotF8, Slot100, Slot108, Slot110, Slot118, Slot120, Slot128, Slot130, Slot138, Slot140, Slot148, Slot150, Slot158: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Context1181680;

struct Pool1181680
{
    // Virtual slot 0 placeholder.
    virtual void Slot00();
    // Virtual slot 1 placeholder.
    virtual void Slot08();
    // Virtual slot 2 placeholder.
    virtual void Slot10();
    // Virtual slot 3 placeholder.
    virtual void Slot18();
    // Virtual slot 4 placeholder.
    virtual void Slot20();
    // Virtual slot 5 placeholder.
    virtual void Slot28();
    // Virtual slot 6 placeholder.
    virtual void Slot30();
    // Virtual slot 7 placeholder.
    virtual void Slot38();
    // Virtual slot 8 placeholder.
    virtual void Slot40();
    // Virtual slot 9 placeholder.
    virtual void Slot48();
    // Reserves a raw storage block of a_size bytes from this pool.
    virtual void* AcquireBlock(std::size_t a_size, std::uint32_t a_flags);
};

struct Owner1181680
{
    std::uint8_t unk00[0x330];
    std::uint8_t slot330;
};
static_assert(offsetof(Owner1181680, slot330) == 0x330, "Owner1181680::slot330 offset");

struct Context1181680
{
    std::uint8_t unk00[0x18];
    Owner1181680* owner18;
    Pool1181680* pool20;
};
static_assert(offsetof(Context1181680, owner18) == 0x18, "Context1181680::owner18 offset");
static_assert(offsetof(Context1181680, pool20) == 0x20, "Context1181680::pool20 offset");

struct Obj1181680
{
    // Virtual slot 0 placeholder.
    virtual void Slot00();
    // Virtual slot 1 placeholder.
    virtual void Slot08();
    // Binds the target pointer and length on this object.
    virtual void SetTarget(void* a_target, std::size_t a_length);
    // Virtual slot 3 placeholder.
    virtual void Slot18();
    // Virtual slot 4 placeholder.
    virtual void Slot20();
    // Virtual slot 5 placeholder.
    virtual void Slot28();
    // Virtual slot 6 placeholder.
    virtual void Slot30();
    // Virtual slot 7 placeholder.
    virtual void Slot38();
    // Virtual slot 8 placeholder.
    virtual void Slot40();
    // Virtual slot 9 placeholder.
    virtual void Slot48();
    // Virtual slot 10 placeholder.
    virtual void Slot50();
    // Virtual slot 11 placeholder.
    virtual void Slot58();
    // Virtual slot 12 placeholder.
    virtual void Slot60();
    // Virtual slot 13 placeholder.
    virtual void Slot68();
    // Virtual slot 14 placeholder.
    virtual void Slot70();
    // Virtual slot 15 placeholder.
    virtual void Slot78();
    // Virtual slot 16 placeholder.
    virtual void Slot80();
    // Virtual slot 17 placeholder.
    virtual void Slot88();
    // Assigns the parent or prototype pointer on this object.
    virtual void SetParent(void* a_parent);
    // Virtual slot 19 placeholder.
    virtual void Slot98();
    // Virtual slot 20 placeholder.
    virtual void SlotA0();
    // Virtual slot 21 placeholder.
    virtual void SlotA8();
    // Virtual slot 22 placeholder.
    virtual void SlotB0();
    // Virtual slot 23 placeholder.
    virtual void SlotB8();
    // Virtual slot 24 placeholder.
    virtual void SlotC0();
    // Virtual slot 25 placeholder.
    virtual void SlotC8();
    // Virtual slot 26 placeholder.
    virtual void SlotD0();
    // Virtual slot 27 placeholder.
    virtual void SlotD8();
    // Virtual slot 28 placeholder.
    virtual void SlotE0();
    // Virtual slot 29 placeholder.
    virtual void SlotE8();
    // Virtual slot 30 placeholder.
    virtual void SlotF0();
    // Virtual slot 31 placeholder.
    virtual void SlotF8();
    // Virtual slot 32 placeholder.
    virtual void Slot100();
    // Virtual slot 33 placeholder.
    virtual void Slot108();
    // Virtual slot 34 placeholder.
    virtual void Slot110();
    // Virtual slot 35 placeholder.
    virtual void Slot118();
    // Virtual slot 36 placeholder.
    virtual void Slot120();
    // Virtual slot 37 placeholder.
    virtual void Slot128();
    // Virtual slot 38 placeholder.
    virtual void Slot130();
    // Virtual slot 39 placeholder.
    virtual void Slot138();
    // Virtual slot 40 placeholder.
    virtual void Slot140();
    // Virtual slot 41 placeholder.
    virtual void Slot148();
    // Virtual slot 42 placeholder.
    virtual void Slot150();
    // Virtual slot 43 placeholder.
    virtual void Slot158();
    // Returns the key handle used to register this object.
    virtual void* GetKey();

    std::uint8_t unk08[0x78];

    // Constructs an Obj1181680 bound to the given context.
    explicit Obj1181680(Context1181680* a_ctx);
};
static_assert(sizeof(Obj1181680) == 0x80, "Obj1181680 size");

// Registers the object key under the given slot in a_ctx.
extern void RegisterObj1181680(Context1181680* a_ctx, void* a_key, void* a_slot, void* a_arg4, void* a_arg5);

// Creates an Obj1181680 from a_ctx's pool, configures its parent and target, registers its key, and returns it.
Obj1181680* Function1181680(Context1181680* a_ctx, void* a_target, void* a_parent, void* a_slot);
