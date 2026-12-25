// Source exposure: mixed (the executable's run-time type information; community declarations through merged headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none here; AutoMemContext stands in its merged header with its origin
// TESModel_1eaaf0: EXE_RTTI; the class whose table holds this function in slot 1, with this unit's address as suffix
// InitializeDataComponent, ClearDataComponent, model, textures, addons, numTextures: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ModelBase_1eaaf0, ModelPath_1eaaf0, ModelCounts_1eaaf0, Empty, EmptyString17eed0, text, counts, unk02, empty: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/BSFixedString.h"

const BSFixedString& EmptyString17eed0();  // callee at 0x17eed0

// The path of a model file. A new one shares the pool's empty string.
class ModelPath_1eaaf0
{
public:
    ModelPath_1eaaf0() :
        text(EmptyString17eed0())
    {
    }

    // The one empty path the others are reset to.
    static const ModelPath_1eaaf0& Empty()
    {
        static const ModelPath_1eaaf0 empty;
        return empty;
    }

    BSFixedString text;  // 00
};
static_assert(sizeof(ModelPath_1eaaf0) == 0x8, "ModelPath size");

// guess: the last four bytes are reset together, so they are one small structure here.
struct ModelCounts_1eaaf0
{
    std::uint16_t numTextures;  // 00
    std::uint16_t unk02;        // 02
};

class ModelBase_1eaaf0
{
public:
    virtual ~ModelBase_1eaaf0() {}
    virtual void InitializeDataComponent() = 0;  // 01
    virtual void ClearDataComponent() = 0;       // 02
};

// No merged TESModel has both the string's assignment and the members behind it.
class TESModel_1eaaf0 : public ModelBase_1eaaf0
{
public:
    ~TESModel_1eaaf0() override;
    void InitializeDataComponent() override;  // compared: 0x1eaaf0
    void ClearDataComponent() override;       // callee at 0x1eabc0

    ModelPath_1eaaf0   model;     // 08
    void*              textures;  // 10
    void*              addons;    // 18
    ModelCounts_1eaaf0 counts;    // 20
};
static_assert(offsetof(TESModel_1eaaf0, model) == 0x08, "model offset");
static_assert(offsetof(TESModel_1eaaf0, textures) == 0x10, "textures offset");
static_assert(offsetof(TESModel_1eaaf0, addons) == 0x18, "addons offset");
static_assert(offsetof(TESModel_1eaaf0, counts) == 0x20, "counts offset");
static_assert(sizeof(TESModel_1eaaf0) == 0x28, "TESModel size");
