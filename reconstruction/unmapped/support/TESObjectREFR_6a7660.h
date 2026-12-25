// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// TESObjectREFR, TESObjectREFR::sub_1406018A0, TESObjectREFR::GetScale_14028CC60: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectREFRName6a7660, TESObjectREFRName6a7660::TESObjectREFRName6a7660, TESObjectREFRName6a7660::~TESObjectREFRName6a7660, TESObjectREFRNode6a7660, TESObjectREFRNodeTable6a7660, TESObjectREFREntry6a7660, TESObjectREFRList6a7660, TESObjectREFRTable6a7660, g_TESObjectREFRListKey6a7660, text, unk00, unk20, name, apply, entries, count, findByName, table, findExtraData, getRoot: GUESS(low)
#pragma once

#include <cstdint>

class TESObjectREFR;
struct TESObjectREFRNode6a7660;

struct TESObjectREFRName6a7660
{
    explicit TESObjectREFRName6a7660(const char* key);
    ~TESObjectREFRName6a7660();

    const char* text;
};

struct TESObjectREFREntry6a7660
{
    std::uint8_t unk00[0x10];
    TESObjectREFRName6a7660 name;  // 10

    void apply(TESObjectREFRNode6a7660* node, float scale);
};

struct TESObjectREFRList6a7660
{
    std::uint8_t unk00[0x18];
    TESObjectREFREntry6a7660** entries;  // 18
    std::uint8_t unk20[8];
    std::uint32_t count;  // 28
};

struct TESObjectREFRNodeTable6a7660
{
    void (*unk00[42])();
    TESObjectREFRNode6a7660* (*findByName)(TESObjectREFRNode6a7660*, const TESObjectREFRName6a7660&);  // 150
};

struct TESObjectREFRNode6a7660
{
    const TESObjectREFRNodeTable6a7660* table;

    TESObjectREFRList6a7660* findExtraData(const TESObjectREFRName6a7660& key) const;
};

struct TESObjectREFRTable6a7660
{
    void (*unk00[112])();
    TESObjectREFRNode6a7660* (*getRoot)(TESObjectREFR*);  // 380
};

class TESObjectREFR
{
public:
    bool sub_1406018A0(TESObjectREFRNode6a7660* source);
    float GetScale_14028CC60() const;

private:
    const TESObjectREFRTable6a7660* table;
};

extern const char g_TESObjectREFRListKey6a7660[];
