// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Context_14116e0, Entry_14116e0, g_section_14116e0, g_key0_14116e0, g_key1_14116e0, g_key2_14116e0, g_key3_14116e0, Callback_14116e0, ReadField0_14116e0, ReadField1_14116e0, ReadField2_14116e0, ReadField3_14116e0, Function14116e0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Context_14116e0 {
    const char* section00;
    void* param08;
    void* param10;
    void* param18;
};
static_assert(sizeof(Context_14116e0) == 0x20, "Context_14116e0 size");

struct Entry_14116e0 {
    std::uint8_t unk00[0x820];
    std::uint8_t field820[0x40];
    std::uint8_t field860[0x40];
};
static_assert(offsetof(Entry_14116e0, field820) == 0x820, "Entry_14116e0::field820 offset");
static_assert(offsetof(Entry_14116e0, field860) == 0x860, "Entry_14116e0::field860 offset");

extern const char g_section_14116e0[];
extern const char g_key0_14116e0[];
extern const char g_key1_14116e0[];
extern const char g_key2_14116e0[];
extern const char g_key3_14116e0[];

void Callback_14116e0();
bool ReadField0_14116e0(Context_14116e0* ctx, const char* key, void* outField, void* extra, bool flag);
bool ReadField1_14116e0(Context_14116e0* ctx, const char* key, void* outField, void* extra, bool flag);
bool ReadField2_14116e0(Context_14116e0* ctx, const char* key, void* outField, void* extra, bool flag);
bool ReadField3_14116e0(Context_14116e0* ctx, const char* key, void (*callback)(), Entry_14116e0* entry);

bool Function14116e0(void* arg1, Entry_14116e0* entry, void* arg3, void* arg4);
