// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Out_12f0880, GuardA_12f0880, GuardB_12f0880, Provider_12f0880, Self_12f0880, Mgr_12f0880, ptr00, fn08, svc1A70, VFunc00, VFunc08, VFunc10, MakeGuard18, MakeGuardB, IsReady_12f0880, MakeErr_12f0880, GetMgr_12f0880, Submit_12f0880, Function12f0880: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Out_12f0880
{
    std::uint8_t unk00[0x10];
};

struct GuardA_12f0880
{
    void* ptr00;
    void (*fn08)(void*);

    // Invokes fn08 with ptr00 on destruction when fn08 is non-null.
    ~GuardA_12f0880()
    {
        if (fn08 != nullptr) {
            fn08(ptr00);
        }
    }
};

static_assert(sizeof(GuardA_12f0880) == 0x10, "layout");

struct GuardB_12f0880
{
    void* ptr00;
    void (*fn08)(void*);

    // Invokes fn08 with ptr00 on destruction when fn08 is non-null.
    ~GuardB_12f0880()
    {
        if (fn08 != nullptr) {
            fn08(ptr00);
        }
    }
};

static_assert(sizeof(GuardB_12f0880) == 0x10, "layout");

struct Provider_12f0880
{
    virtual void VFunc00() = 0;
    virtual void VFunc08() = 0;
    virtual void VFunc10() = 0;
    virtual GuardA_12f0880 MakeGuard18() = 0;
};

struct Self_12f0880
{
    GuardB_12f0880 MakeGuardB(Provider_12f0880* a_provider);
};

struct Mgr_12f0880
{
    std::uint8_t unk00[0x1A70];
    void* svc1A70;
};

static_assert(offsetof(Mgr_12f0880, svc1A70) == 0x1A70, "layout");

bool IsReady_12f0880();
void MakeErr_12f0880(Out_12f0880* a_out, std::uint64_t a_code, const GuardA_12f0880& a_guard);
Mgr_12f0880* GetMgr_12f0880();
void Submit_12f0880(void* a_svc, Out_12f0880* a_out, const GuardB_12f0880* a_guard);

Out_12f0880* Function12f0880(Self_12f0880* a_self, Out_12f0880* a_out, Provider_12f0880* a_provider);
