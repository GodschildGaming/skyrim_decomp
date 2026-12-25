// Source exposure: mixed (community declarations; permitted sibling game code through the included header; the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the form reads use the helper of the included merged header (BGSAIWorldLocationInteriorCell_449430.h), and the order of the reads follows the listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ObjectEquipParams, extraDataList, count, equipSlot, unk18, playEquipSounds, forceEquip, showMessage, unk23, unk24: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the compared code reads the count, two form ids and five bytes at the offsets of this structure, which is how it was recognised; the compared code casts the form at 18 to an equip slot, which the community header leaves untyped
// ObjectEquipParams::LoadGame, ObjectEquipParams::LoadValue, a_buffer, a_value: GUESS(low)
// ObjectEquipParams::unk0C, ObjectEquipParams::unk25: GUESS(low); the community header treats them as padding
// BGSEquipSlot: EXE_RTTI STANDIN; the target type of the two casts
// TESForm, BGSLoadFormBuffer, BGSLoadFormBuffer::LoadFormID, BGSLoadFormBuffer::LoadDataEndian: from BGSAIWorldLocationInteriorCell_449430.h, labelled there
// ExtraDataList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "BGSAIWorldLocationInteriorCell_449430.h"

class ExtraDataList;

class BGSEquipSlot : public TESForm
{
};

// How an object is to be equipped.
struct ObjectEquipParams
{
    void LoadGame(BGSLoadFormBuffer* a_buffer);  // compared: 0x6dc0d0

    // Reads one plain value in the save's byte order.
    template <class T>
    static void LoadValue(BGSLoadFormBuffer* a_buffer, T& a_value)
    {
        a_buffer->LoadDataEndian(&a_value, sizeof(T), sizeof(T));
    }

    ExtraDataList* extraDataList;    // 00
    std::int32_t   count;            // 08
    std::uint32_t  unk0C;            // 0C
    BGSEquipSlot*  equipSlot;        // 10
    BGSEquipSlot*  unk18;            // 18
    bool           playEquipSounds;  // 20
    bool           forceEquip;       // 21
    bool           showMessage;      // 22
    bool           unk23;            // 23
    bool           unk24;            // 24
    std::uint8_t   unk25[3];         // 25
};
static_assert(offsetof(ObjectEquipParams, count) == 0x08, "ObjectEquipParams::count offset");
static_assert(offsetof(ObjectEquipParams, equipSlot) == 0x10, "ObjectEquipParams::equipSlot offset");
static_assert(offsetof(ObjectEquipParams, unk18) == 0x18, "ObjectEquipParams::unk18 offset");
static_assert(offsetof(ObjectEquipParams, playEquipSounds) == 0x20, "ObjectEquipParams::playEquipSounds offset");
static_assert(offsetof(ObjectEquipParams, unk24) == 0x24, "ObjectEquipParams::unk24 offset");
static_assert(sizeof(ObjectEquipParams) == 0x28, "ObjectEquipParams size");
