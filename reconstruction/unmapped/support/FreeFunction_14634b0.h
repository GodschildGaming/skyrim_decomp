// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Callback_14634b0, Member70_14634b0, Base_14634b0, Self_14634b0, VFunc00, arg00, fn08, unk00, unk08, unk28, unk60, m18, m40, m50, m70, Cleanup70_14634b0, Function14634b0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

struct Callback_14634b0
{
    void* arg00;
    void (*fn08)(void*);

    // Invokes fn08 with arg00 when fn08 is non-null, then clears arg00.
    ~Callback_14634b0()
    {
        if (fn08 != nullptr) {
            fn08(arg00);
        }
        arg00 = nullptr;
    }
};

static_assert(offsetof(Callback_14634b0, fn08) == 0x08, "layout");
static_assert(sizeof(Callback_14634b0) == 0x10, "layout");

struct Member70_14634b0;

void Cleanup70_14634b0(Member70_14634b0* a_member);

struct Member70_14634b0
{
    std::uint8_t unk00[0x20];

    // Cleans up this member by invoking Cleanup70_14634b0.
    ~Member70_14634b0()
    {
        Cleanup70_14634b0(this);
    }
};

static_assert(sizeof(Member70_14634b0) == 0x20, "layout");

struct Base_14634b0
{
    virtual void VFunc00();

    // Restores the Base_14634b0 vtable pointer during teardown.
    ~Base_14634b0()
    {
    }
};

static_assert(sizeof(Base_14634b0) == 0x08, "layout");

struct Self_14634b0 : Base_14634b0
{
    std::uint8_t unk08[0x10];
    std::shared_ptr<void> m18;
    std::uint8_t unk28[0x18];
    Callback_14634b0 m40;
    Callback_14634b0 m50;
    std::uint8_t unk60[0x10];
    Member70_14634b0 m70;
};

static_assert(offsetof(Self_14634b0, m18) == 0x18, "layout");
static_assert(offsetof(Self_14634b0, m40) == 0x40, "layout");
static_assert(offsetof(Self_14634b0, m50) == 0x50, "layout");
static_assert(offsetof(Self_14634b0, m70) == 0x70, "layout");
static_assert(sizeof(Self_14634b0) == 0x90, "layout");

// noexcept: target EH unwind metadata includes a terminate state for this destructor wrapper.
Self_14634b0* Function14634b0(Self_14634b0* a_self, std::uint32_t a_flags) noexcept;
