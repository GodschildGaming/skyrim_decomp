// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing
// Adapted bodies: none
// BGSPerk, Function3973b0, PerkEntryItem, PerkArrayBase, PerkArray, Slot00, Slot01, Slot02, ReleaseEntry, MoveElements, data, capacity, unk0C, base, size, unk04, unk00, entries, a_item, a_flag, a_data, a_to, a_from, a_count, a_elemSize: GUESS(low)
#pragma once

#include <cstdint>

class PerkEntryItem
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void ReleaseEntry(std::uint32_t a_flag);
};

struct PerkArrayBase
{
    void MoveElements(
        void* a_data,
        std::uint32_t a_to,
        std::uint32_t a_from,
        std::uint32_t a_count,
        std::uint32_t a_elemSize);

    std::uint32_t size;
    std::uint32_t unk04;
};

struct PerkArray
{
    PerkEntryItem** data;
    std::uint32_t capacity;
    std::uint32_t unk0C;
    PerkArrayBase base;
};
static_assert(sizeof(PerkArray) == 0x18, "PerkArray size");

class BGSPerk
{
public:
    void Function3973b0(PerkEntryItem* a_item);

    std::uint8_t unk00[0x60];
    PerkArray entries;
};
