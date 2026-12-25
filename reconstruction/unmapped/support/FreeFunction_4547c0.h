// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function4547c0, FixedStr_4547c0, Scope_4547c0, Provider_4547c0, Entry_4547c0, Table_4547c0, g_key_4547c0, GetTable_4547c0, HashKey_4547c0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct FixedStr_4547c0
{
    const char* data00;
};
static_assert(sizeof(FixedStr_4547c0) == 0x08, "FixedStr_4547c0 size");

struct Scope_4547c0
{
    Scope_4547c0();
    ~Scope_4547c0();
    void Attach(void* a_obj, std::int8_t a_mode);
    void Execute();

    std::uint8_t unk00[0x18];
};
static_assert(sizeof(Scope_4547c0) == 0x18, "Scope_4547c0 size");

struct Provider_4547c0
{
    virtual void Slot00();
    virtual void* GetTarget();
};

struct Entry_4547c0
{
    FixedStr_4547c0 key00;
    Provider_4547c0* provider08;
    Entry_4547c0* next10;
};
static_assert(sizeof(Entry_4547c0) == 0x18, "Entry_4547c0 size");
static_assert(offsetof(Entry_4547c0, key00) == 0x00, "Entry_4547c0::key00 offset");
static_assert(offsetof(Entry_4547c0, provider08) == 0x08, "Entry_4547c0::provider08 offset");
static_assert(offsetof(Entry_4547c0, next10) == 0x10, "Entry_4547c0::next10 offset");

extern FixedStr_4547c0 g_key_4547c0;
void HashKey_4547c0(std::uint32_t* a_outHash, FixedStr_4547c0 a_key);

struct Table_4547c0
{
    std::uint8_t unk00[0x0C];
    std::uint32_t capacity0C;
    std::uint8_t unk10[0x08];
    Entry_4547c0* sentinel18;
    std::uint8_t unk20[0x1800];
    Entry_4547c0* entries1820;

    inline Provider_4547c0* FindProvider(const FixedStr_4547c0& a_key) const
    {
        std::uint32_t hash;
        HashKey_4547c0(&hash, a_key);
        Entry_4547c0* entries = entries1820;
        if (!entries) {
            return nullptr;
        }
        Entry_4547c0* entry = &entries[static_cast<std::uint64_t>(capacity0C - 1u) & static_cast<std::uint64_t>(hash)];
        if (entry->next10 == nullptr) {
            return nullptr;
        }
        bool found = false;
        while (!found) {
            if (entry->key00.data00 == a_key.data00) {
                found = true;
            } else {
                entry = entry->next10;
                if (entry == sentinel18) {
                    break;
                }
            }
        }
        return found ? entry->provider08 : nullptr;
    }
};
static_assert(offsetof(Table_4547c0, capacity0C) == 0x0C, "Table_4547c0::capacity0C offset");
static_assert(offsetof(Table_4547c0, sentinel18) == 0x18, "Table_4547c0::sentinel18 offset");
static_assert(offsetof(Table_4547c0, entries1820) == 0x1820, "Table_4547c0::entries1820 offset");

extern "C" Table_4547c0* GetTable_4547c0();

void Function4547c0();  // compared: 0x4547c0
