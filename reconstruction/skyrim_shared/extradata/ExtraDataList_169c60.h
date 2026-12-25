// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; names from the shared lock, memory and context headers it includes).
// Code origin: written from the pinned image listing; the statement structure follows the merged unit of 0x163a10 (reconstruction/leaves/ExtraDataListSetters_02.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ExtraPoison, AlchemyItem: EXE_RTTI
// ExtraPoison::poison, ExtraPoison::count, ExtraPoison::ExtraPoison, kPoison: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraPoison::SetPoison: CRASHLOGGER_PDB(59818@2026.10.24)
// Function169c60, a_poison, a_count: GUESS(low)
// ExtraDataList_169c60: GUESS(low) STANDIN; a view of the merged ExtraDataList
#pragma once

#include <cstddef>
#include <cstdint>

#include "ExtraDataList_1693e0.h"

// The kind the list files this record under.
constexpr ExtraDataType kPoison = static_cast<ExtraDataType>(0x3E);

class AlchemyItem;

// The poison on a weapon and the hits it lasts for.
class ExtraPoison : public BSExtraData
{
public:
    ExtraPoison(AlchemyItem* a_poison, std::uint32_t a_count) : poison(nullptr), count(a_count) { SetPoison(a_poison); }
    ~ExtraPoison() override;

    void SetPoison(AlchemyItem* a_poison);  // callee at 0x184b90

    AlchemyItem*  poison;  // 10
    std::uint32_t count;   // 18
};
static_assert(sizeof(ExtraPoison) == 0x20, "ExtraPoison size");

// The extra data list of a reference; the merged ExtraDataList does not declare this function.
class ExtraDataList_169c60 : public ExtraDataList
{
public:
    void Function169c60(AlchemyItem* a_poison, std::uint32_t a_count);  // compared: 0x169c60
};
