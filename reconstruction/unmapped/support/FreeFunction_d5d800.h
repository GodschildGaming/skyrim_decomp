// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond5d800, Alloc_d5d800, Root_d5d800, Ctx_d5d800, Base_d5d800, Iface_d5d800, Derived_d5d800, Lookup_d5d800, Register_d5d800: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Alloc_d5d800 {
    virtual void Slot00();
    virtual void Slot08();
    virtual void Slot10();
    virtual void Slot18();
    virtual void Slot20();
    virtual void Slot28();
    virtual void Slot30();
    virtual void Slot38();
    virtual void Slot40();
    virtual void Slot48();
    virtual void* Alloc50(std::size_t a_size, std::uint32_t a_align);
};

struct Root_d5d800 {
    std::uint8_t unk00[0x520];
    Alloc_d5d800* alloc520;
};
static_assert(offsetof(Root_d5d800, alloc520) == 0x520, "Root_d5d800::alloc520 offset");

struct Ctx_d5d800 {
    std::uint8_t unk00[0xf0];
    Root_d5d800* root_f0;
};
static_assert(offsetof(Ctx_d5d800, root_f0) == 0xf0, "Ctx_d5d800::root_f0 offset");

struct Base_d5d800 {
    virtual void Slot00();
    std::uint8_t unk08[0x18];

    Base_d5d800(Ctx_d5d800* a_ctx);
};
static_assert(sizeof(Base_d5d800) == 0x20, "Base_d5d800 size");

struct Iface_d5d800 {
    virtual void Slot00();
};

void* Lookup_d5d800(Root_d5d800* a_root, Ctx_d5d800* a_ctx, std::uint32_t a_kind);
void Register_d5d800(Iface_d5d800* a_iface, Root_d5d800** a_root_slot, void* a_lookup);

struct Derived_d5d800 : Base_d5d800, Iface_d5d800 {
    std::uint8_t unk28[0x40];
    std::uint64_t field68;
    std::uint16_t field70;
    std::uint8_t field72;
    std::uint8_t unk73[0x05];

    inline Derived_d5d800(Ctx_d5d800* a_ctx) : Base_d5d800(a_ctx), field68(0), field70(0), field72(0)
    {
        void* const found = Lookup_d5d800(a_ctx->root_f0, a_ctx, 6u);
        Register_d5d800(this, &a_ctx->root_f0, found);
    }
};
static_assert(offsetof(Derived_d5d800, field68) == 0x68, "Derived_d5d800::field68 offset");
static_assert(offsetof(Derived_d5d800, field70) == 0x70, "Derived_d5d800::field70 offset");
static_assert(offsetof(Derived_d5d800, field72) == 0x72, "Derived_d5d800::field72 offset");
static_assert(sizeof(Derived_d5d800) == 0x78, "Derived_d5d800 size");

Derived_d5d800* Functiond5d800(void* a_unused, Ctx_d5d800* a_ctx);
