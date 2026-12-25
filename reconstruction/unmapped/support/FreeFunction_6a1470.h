// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function6a1470, RootObj_6a1470, Table_6a1470, SubObj_6a1470, Entry_6a1470, GetSubObj_6a1470, GetKey_6a1470, LookupEntry_6a1470, ResolveEntry_6a1470, VFunc0_6a1470, VFunc1_6a1470, VFunc2_6a1470, GetState_6a1470, targetF8, keySrc1E0, table1F8: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Entry_6a1470 {
    virtual void VFunc0_6a1470();
    virtual void VFunc1_6a1470();
    virtual void VFunc2_6a1470();
    virtual std::uint32_t GetState_6a1470();
};

struct Table_6a1470 {
    Entry_6a1470* LookupEntry_6a1470(std::uint32_t a_key);
};

struct SubObj_6a1470 {
    std::uint8_t unk00[0x1E0];
    std::uint8_t keySrc1E0[0x18];
    Table_6a1470* table1F8;
};

static_assert(offsetof(SubObj_6a1470, keySrc1E0) == 0x1E0, "");
static_assert(offsetof(SubObj_6a1470, table1F8) == 0x1F8, "");

struct RootObj_6a1470 {
    std::uint8_t unk00[0xF8];
    void* targetF8;
};

static_assert(offsetof(RootObj_6a1470, targetF8) == 0xF8, "");

SubObj_6a1470* GetSubObj_6a1470(void* a_target);
std::uint32_t GetKey_6a1470(void* a_keySrc);

bool Function6a1470(RootObj_6a1470* a_root);
