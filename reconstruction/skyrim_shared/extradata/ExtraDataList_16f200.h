// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; names from the shared lock, memory and context headers it includes).
// Code origin: written from the pinned image listing; the statement structure follows the merged unit of 0x171180 (reconstruction/leaves/ExtraDataListMore_02.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ExtraHavok: EXE_RTTI
// ExtraHavok::world, ExtraHavok::cellMopp, CellMopp, bhkWorld, kHavok: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraHavok::ExtraHavok: CRASHLOGGER_PDB(59818@2026.10.24)
// Function16f200, a_world, a_mopp: GUESS(low)
// CellMopp::~CellMopp: GUESS(low) STANDIN; the two classes are reduced to their counted base
// ExtraDataList_16f200: GUESS(low) STANDIN; a view of the merged ExtraDataList
#pragma once

#include <cstddef>
#include <cstdint>

#include "ExtraDataList_1693e0.h"
#include "../../gamebryo/nimain/NiPointer.h"

// The kind the list files this record under.
constexpr ExtraDataType kHavok = static_cast<ExtraDataType>(0x01);

class bhkWorld : public NiRefObject
{
};

class CellMopp : public NiRefObject
{
};

// The Havok objects of a cell.
class ExtraHavok : public BSExtraData
{
public:
    explicit ExtraHavok(bhkWorld* a_world);
    ~ExtraHavok() override;

    NiPointer<bhkWorld> world;     // 10
    NiPointer<CellMopp> cellMopp;  // 18
};
static_assert(sizeof(ExtraHavok) == 0x20, "ExtraHavok size");

// The extra data list of a reference; the merged ExtraDataList does not declare this function.
class ExtraDataList_16f200 : public ExtraDataList
{
public:
    void Function16f200(CellMopp* a_mopp);  // compared: 0x16f200
};
