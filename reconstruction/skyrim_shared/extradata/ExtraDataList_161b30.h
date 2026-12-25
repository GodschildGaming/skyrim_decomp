// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; names from the shared lock, memory and context headers it includes).
// Code origin: written from the pinned image listing; the statement structure follows the merged unit of 0x16da20 (reconstruction/leaves/ExtraDataListMore_01.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ExtraTresPassPackage: EXE_RTTI
// ExtraTresPassPackage::pack, TrespassPackage, kTresPassPackage: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function161b30, ExtraTresPassPackage::ExtraTresPassPackage, a_package: GUESS(low)
// ExtraDataList_161b30: GUESS(low) STANDIN; a view of the merged ExtraDataList
#pragma once

#include <cstddef>
#include <cstdint>

#include "ExtraDataList_1693e0.h"

// The kind the list files this record under.
constexpr ExtraDataType kTresPassPackage = static_cast<ExtraDataType>(0x1A);

// The package an actor runs against a trespasser; only its destructor is used here.
class TrespassPackage
{
public:
    virtual ~TrespassPackage();  // 00
};

// Owns the trespass package of an actor. The allocation has 0x18 bytes; the community
// declaration has another eight.
class ExtraTresPassPackage : public BSExtraData
{
public:
    explicit ExtraTresPassPackage(TrespassPackage* a_package) : pack(a_package) {}
    ~ExtraTresPassPackage() override;

    TrespassPackage* pack;  // 10
};
static_assert(sizeof(ExtraTresPassPackage) == 0x18, "ExtraTresPassPackage size");

// The extra data list of a reference; the merged ExtraDataList does not declare this function.
class ExtraDataList_161b30 : public ExtraDataList
{
public:
    void Function161b30(TrespassPackage* a_package);  // compared: 0x161b30
};
