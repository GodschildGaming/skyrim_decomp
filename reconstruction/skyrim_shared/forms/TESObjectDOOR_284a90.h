// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140330000_e_o2_mbstarrayheap.cpp:9
// TESObjectDOOR, RandomlyTeleportsTo, FindIndexOf, IsInterior: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TESForm, FormType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in skyrim_shared/forms/TESForm.h
// randomTeleports: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// cellFlags, kIsInteriorCell: GUESS(low) STANDIN; the community headers use these names for the same members of the full class
// TESObjectCELL284a90, FormArray284a90: GUESS(low) STANDIN; a cell and an array of forms reduced to the members read here
// data, capacity, size, kCellForm, kWorldSpaceForm, kNotFound, unk14, unk20: GUESS(low) STANDIN
#pragma once
#include <cstddef>
#include <cstdint>

#include "TESForm.h"

// A cell, reduced to its flags.
class TESObjectCELL284a90 : public TESForm
{
public:
    enum CellFlag : std::uint8_t
    {
        kIsInteriorCell = 1 << 0
    };

    bool IsInterior() const { return (cellFlags & kIsInteriorCell) != 0; }

    std::uint8_t unk20[0x20];  // 20
    std::uint8_t cellFlags;    // 40
};
static_assert(offsetof(TESObjectCELL284a90, cellFlags) == 0x40, "cell flags offset");

// A growable array of forms.
struct FormArray284a90
{
    TESForm**     data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint32_t size;      // 10
    std::uint32_t unk14;     // 14
};

class TESObjectDOOR : public TESForm
{
public:
    bool RandomlyTeleportsTo(TESForm* a_space);

    std::uint8_t    unk20[0x98];      // 20
    FormArray284a90 randomTeleports;  // B8
};
static_assert(offsetof(TESObjectDOOR, randomTeleports) == 0xB8, "random teleports offset");
