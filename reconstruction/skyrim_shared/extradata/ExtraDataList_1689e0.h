// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; names from the shared lock, memory and context headers it includes).
// Code origin: written from the pinned image listing; the statement structure follows the merged unit of 0x173db0 (reconstruction/leaves/ExtraDataListMore_01.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ExtraActivateRef: EXE_RTTI
// ExtraActivateRef::parents, ExtraActivateRef::activateFlags, BSSimpleList, REF_ACTIVATE_DATA, kActivateRef: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function1689e0, ExtraActivateRef::ExtraActivateRef, BSSimpleList::item, BSSimpleList::next, a_set: GUESS(low)
// ExtraDataList_1689e0: GUESS(low) STANDIN; a view of the merged ExtraDataList
#pragma once

#include <cstddef>
#include <cstdint>

#include "ExtraDataList_1693e0.h"

// The kind the list files this record under.
constexpr ExtraDataType kActivateRef = static_cast<ExtraDataType>(0x52);

struct REF_ACTIVATE_DATA;

// A singly linked list with its first node in place.
template <class T>
struct BSSimpleList
{
    BSSimpleList() : item(), next(nullptr) {}

    T             item;  // 00
    BSSimpleList* next;  // 08
};

// The references that activate this one.
class ExtraActivateRef : public BSExtraData
{
public:
    ExtraActivateRef() : activateFlags(0) {}
    ~ExtraActivateRef() override;

    BSSimpleList<REF_ACTIVATE_DATA*> parents;        // 10
    std::uint8_t                     activateFlags;  // 20
};
static_assert(sizeof(ExtraActivateRef) == 0x28, "ExtraActivateRef size");

// The extra data list of a reference; the merged ExtraDataList does not declare this function.
class ExtraDataList_1689e0 : public ExtraDataList
{
public:
    void Function1689e0(bool a_set);  // compared: 0x1689e0
};
