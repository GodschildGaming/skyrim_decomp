// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiondd3080, HeapPoolDd3080, OwnerDd3080, ContextDd3080, SecondaryBaseDd3080, PrimaryBaseDd3080, DerivedObjDd3080, g_heapPoolDd3080, LookupTokenDd3080, RegisterObjDd3080, ReleaseObjDd3080, Slot00, Slot08, Slot10, Slot18, Slot20, Slot28, Slot30, Slot38, Slot40, Slot48, AcquireBlock, Slot50, Slot58, Slot60, AttachToken, BindToken, fieldF0, target08, owner30, refCount10: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct HeapPoolDd3080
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
    // Reserves a raw memory block of the requested size and alignment hint.
    virtual void* AcquireBlock(std::size_t a_size, std::uint32_t a_flags);
};

struct OwnerDd3080
{
    std::uint8_t unk00[0xF0];
    void* fieldF0;
};
static_assert(offsetof(OwnerDd3080, fieldF0) == 0xF0, "OwnerDd3080::fieldF0 offset");

struct ContextDd3080
{
    std::uint8_t unk00[0x08];
    void* target08;
    std::uint8_t unk10[0x20];
    OwnerDd3080* owner30;
};
static_assert(offsetof(ContextDd3080, target08) == 0x08, "ContextDd3080::target08 offset");
static_assert(offsetof(ContextDd3080, owner30) == 0x30, "ContextDd3080::owner30 offset");

// Looks up a token handle for the given owner field and kind code.
extern void* LookupTokenDd3080(void* a_field, std::uint32_t a_kind);

struct SecondaryBaseDd3080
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
    // Virtual slot 10 placeholder.
    virtual void Slot50();
    // Virtual slot 11 placeholder.
    virtual void Slot58();
    // Virtual slot 12 placeholder.
    virtual void Slot60();
    // Attaches the looked-up token to this secondary interface.
    virtual void AttachToken(void** a_fieldSlot, void* a_token);

    // Dispatches AttachToken virtually through the secondary base interface.
    void BindToken(void** a_fieldSlot, void* a_token)
    {
        AttachToken(a_fieldSlot, a_token);
    }
};

struct PrimaryBaseDd3080
{
    std::uint8_t unk08[0x08];
    std::uint32_t refCount10;
    std::uint32_t unk14;
    std::uint8_t unk18[0x08];

    // Virtual slot 0 placeholder.
    virtual void Slot00();

    // Constructs the primary base subobject bound to the given owner.
    explicit PrimaryBaseDd3080(OwnerDd3080* a_owner);
};
static_assert(offsetof(PrimaryBaseDd3080, refCount10) == 0x10, "PrimaryBaseDd3080::refCount10 offset");
static_assert(sizeof(PrimaryBaseDd3080) == 0x20, "PrimaryBaseDd3080 size");

struct DerivedObjDd3080 : PrimaryBaseDd3080, SecondaryBaseDd3080
{
    std::uint8_t unk28[0x40];

    // Constructs the derived object and attaches its initial token through the secondary interface.
    explicit DerivedObjDd3080(OwnerDd3080* a_owner) : PrimaryBaseDd3080(a_owner)
    {
        void* token = LookupTokenDd3080(a_owner->fieldF0, 0x16u);
        BindToken(&a_owner->fieldF0, token);
    }
};
static_assert(sizeof(DerivedObjDd3080) == 0x68, "DerivedObjDd3080 size");

extern HeapPoolDd3080* g_heapPoolDd3080;

// Registers the constructed object (or null if creation failed) with the context target.
extern void RegisterObjDd3080(void* a_target, DerivedObjDd3080* a_obj);

// Completes release of a ref-counted object after its low count field is decremented.
extern void ReleaseObjDd3080(DerivedObjDd3080* a_obj);

// Creates a derived object from the global pool, registers it on a_context, and drops the local reference.
void Functiondd3080(ContextDd3080* a_context);
