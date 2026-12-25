// Source exposure: mixed (the executable's RTTI; community headers; the pinned image listing; a sibling source cited by the included BGSIdleCollection.h).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0x3b2eb0 (reconstruction/skyrim_shared/actors/TESEyes_3b2eb0.cpp); names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSIdleMarker, TESBoundObject, TESModel: EXE_RTTI
// TESBoundObject::formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESBoundObject::unk08, TESBoundObject::unk1B, TESModel::unk08, kIdleMarkerType: GUESS(low) STANDIN; partial layouts for the one compared constructor
#pragma once

#include <cstddef>
#include <cstdint>

#include "BGSIdleCollection.h"

class TESBoundObject
{
public:
    TESBoundObject();           // callee at 0x276920
    virtual ~TESBoundObject();  // unwind callee at 0x276980

    std::uint8_t unk08[0x12];  // 08
    std::uint8_t formType;     // 1A
    std::uint8_t unk1B[0x15];  // 1B
};
static_assert(offsetof(TESBoundObject, formType) == 0x1A, "form type offset");
static_assert(sizeof(TESBoundObject) == 0x30, "TESBoundObject size");

class TESModel : public BaseFormComponent
{
public:
    TESModel();            // callee at 0x1ea8e0
    ~TESModel() override;  // unwind callee at 0x1ea9e0

    std::uint8_t unk08[0x20];  // 08
};
static_assert(sizeof(TESModel) == 0x28, "TESModel size");

// The form type number the constructor stores.
constexpr std::uint8_t kIdleMarkerType = 0x2F;

class BGSIdleMarker : public TESBoundObject, public TESModel, public BGSIdleCollection
{
public:
    BGSIdleMarker();  // compared: 0x391520
};
static_assert(sizeof(BGSIdleMarker) == 0x78, "BGSIdleMarker size");
