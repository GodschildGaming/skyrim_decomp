// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Base0_1479f40, Base1_1479f40, CallbackSlot_1479f40, Derived_1479f40, CleanupBase1_1479f40, Function1479f40: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

void CleanupBase1_1479f40(void* sub);

struct Base0_1479f40 {
    virtual void Vfunc00() {}
    std::uint8_t unk08[0x10];

    inline ~Base0_1479f40() {}
};
static_assert(sizeof(Base0_1479f40) == 0x18, "Base0_1479f40 size");

struct Base1_1479f40 {
    virtual void Vfunc00() {}
    std::uint8_t unk08[0x30];

    inline ~Base1_1479f40() {
        CleanupBase1_1479f40(this);
    }
};
static_assert(sizeof(Base1_1479f40) == 0x38, "Base1_1479f40 size");

struct CallbackSlot_1479f40 {
    void* ctx00;
    void (*fn08)(void*);

    inline ~CallbackSlot_1479f40() {
        if (fn08 != nullptr) {
            fn08(ctx00);
        }
        ctx00 = nullptr;
    }
};
static_assert(sizeof(CallbackSlot_1479f40) == 0x10, "CallbackSlot_1479f40 size");

struct Derived_1479f40 : Base0_1479f40, Base1_1479f40 {
    virtual void Vfunc00() override {}
    CallbackSlot_1479f40 slot50;
    std::uint8_t unk60[0x28];
    CallbackSlot_1479f40 slot88;

    inline ~Derived_1479f40() {
        CleanupBase1_1479f40(static_cast<Base1_1479f40*>(this));
    }
};
static_assert(offsetof(Derived_1479f40, slot50) == 0x50, "Derived_1479f40::slot50 offset");
static_assert(offsetof(Derived_1479f40, slot88) == 0x88, "Derived_1479f40::slot88 offset");
static_assert(sizeof(Derived_1479f40) == 0x98, "Derived_1479f40 size");

// Original deleting destructor carries verified __std_terminate unwind states in EH metadata.
Derived_1479f40* Function1479f40(Derived_1479f40* self, std::uint32_t flags) noexcept;
