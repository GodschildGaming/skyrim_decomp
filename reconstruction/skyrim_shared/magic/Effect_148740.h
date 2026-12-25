// Source exposure: mixed (community declarations; the pinned image listing and its RTTI).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Effect, TESForm::LookupByID, effectItem, magnitude, area, duration, baseEffect, conditions: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm, EffectSetting: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, only what these functions read
// BGSLoadGameBuffer, BGSLoadGameBuffer::LoadDataEndian: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// BGSLoadGameBuffer::ReadFormID: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); the name in the merged BGSLoadGameBuffer.h
// Effect::Save, Effect::Load, LoadForm, LoadValue, unk0C, unk18, unk1C: GUESS(low)
// The merged Effect_148680.h has an EffectSetting that is not a form, so it cannot be the target of the cast in Load;
// the merged BGSLoadGameBuffer.h gives LoadDataEndian two parameters, and this function passes three.
#pragma once

#include <cstddef>
#include <cstdint>

#include "../saveload/BGSSaveGameBuffer.h"

class TESForm
{
public:
    virtual ~TESForm();

    static TESForm* LookupByID(std::uint32_t a_formID);  // callee at 0x1e5860, declared only
};

class EffectSetting : public TESForm
{
public:
    ~EffectSetting() override;
};

class BGSLoadGameBuffer
{
public:
    virtual ~BGSLoadGameBuffer();

    bool ReadFormID(std::uint32_t& a_formID);                                              // callee at 0x637ab0, declared only
    void LoadDataEndian(void* a_data, std::uint32_t a_size, std::uint32_t a_swapSize);  // callee at 0x637e70, declared only

    // Reads a form ID and finds its form; null when there is none or when it has another type.
    template <class T>
    T* LoadForm()
    {
        std::uint32_t formID = 0;
        ReadFormID(formID);
        return dynamic_cast<T*>(TESForm::LookupByID(formID));
    }

    // Reads one plain value in the save's byte order.
    template <class T>
    void LoadValue(T& a_value)
    {
        LoadDataEndian(&a_value, sizeof(T), sizeof(T));
    }
};

class Effect
{
public:
    struct EffectItem
    {
        float         magnitude;  // 00
        std::uint32_t area;       // 04
        std::uint32_t duration;   // 08
    };

    void Save(BGSSaveGameBuffer* a_buffer);  // compared: 0x148740
    void Load(BGSLoadGameBuffer* a_buffer);  // compared: 0x1487e0

    EffectItem     effectItem;  // 00
    std::uint32_t  unk0C;       // 0C
    EffectSetting* baseEffect;  // 10
    float          unk18;       // 18
    std::uint32_t  unk1C;       // 1C
    void*          conditions;  // 20
};
static_assert(sizeof(Effect) == 0x28, "Effect size");
static_assert(offsetof(Effect, baseEffect) == 0x10, "Effect::baseEffect offset");
static_assert(offsetof(Effect, unk18) == 0x18, "Effect::unk18 offset");
