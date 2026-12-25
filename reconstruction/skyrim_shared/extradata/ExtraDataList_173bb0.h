// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; names from the shared lock, memory and context headers it includes).
// Code origin: written from the pinned image listing; the statement structure follows the merged unit of 0x173db0 (reconstruction/leaves/ExtraDataListMore_01.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ExtraWaterData: EXE_RTTI
// ExtraWaterData::unk10, ExtraWaterData::unk18, ExtraWaterData::currentArray, BSCurrent::ActionArray, kWaterData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function173bb0, WaterReference173bb0, _ptr, a_reference: GUESS(low)
// ExtraDataList_173bb0: GUESS(low) STANDIN; a view of the merged ExtraDataList
#pragma once

#include <cstddef>
#include <cstdint>

#include "ExtraDataList_1693e0.h"
#include "../../bshavok/hkReferencedObject_aa26b0.h"

// The kind the list files this record under.
constexpr ExtraDataType kWaterData = static_cast<ExtraDataType>(0xAA);

namespace BSCurrent
{
    struct ActionArray;
}

// Holds a reference on a Havok object. The merged hkRefPtr declares no assignment.
class WaterReference173bb0
{
public:
    WaterReference173bb0() : _ptr(nullptr) {}

    WaterReference173bb0& operator=(hkReferencedObject* a_object)
    {
        if (a_object) {
            a_object->AddReference();
        }
        if (_ptr) {
            _ptr->RemoveReference();
        }
        _ptr = a_object;
        return *this;
    }

    hkReferencedObject* _ptr;  // 00
};

// The water state of a reference.
class ExtraWaterData : public BSExtraData
{
public:
    ExtraWaterData() : unk10(0), currentArray(nullptr) {}
    ~ExtraWaterData() override;

    std::uint64_t           unk10;         // 10
    WaterReference173bb0    unk18;         // 18
    BSCurrent::ActionArray* currentArray;  // 20
};
static_assert(sizeof(ExtraWaterData) == 0x28, "ExtraWaterData size");

// The extra data list of a reference; the merged ExtraDataList does not declare this function.
class ExtraDataList_173bb0 : public ExtraDataList
{
public:
    void Function173bb0(hkReferencedObject* a_reference);  // compared: 0x173bb0
};
