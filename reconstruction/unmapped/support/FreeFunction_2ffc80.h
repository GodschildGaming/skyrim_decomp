// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// TESBoundObject, TESHealthForm: EXE_RTTI
// Function2ffc80, ExtraHealth_2ffc80, ExtraList_2ffc80, RefObj_2ffc80, FindExtra_2ffc80, RemoveExtra_2ffc80, SetExtraHealth_2ffc80: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESBoundObject
{
public:
    virtual ~TESBoundObject();
};

class TESHealthForm
{
public:
    virtual ~TESHealthForm();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual std::uint32_t GetFormHealth() const;
};

struct ExtraHealth_2ffc80
{
    std::uint8_t unk00[0x10];
    float health10;
};
static_assert(offsetof(ExtraHealth_2ffc80, health10) == 0x10, "ExtraHealth_2ffc80::health10 offset");

struct ExtraList_2ffc80
{
    std::uint8_t unk00[0x01];
};

ExtraHealth_2ffc80* FindExtra_2ffc80(ExtraList_2ffc80* list, std::uint32_t type);
void RemoveExtra_2ffc80(ExtraList_2ffc80* list, ExtraHealth_2ffc80* entry, bool freeEntry);
void SetExtraHealth_2ffc80(ExtraList_2ffc80* list, float health);

struct RefObj_2ffc80
{
    std::uint8_t unk00[0x40];
    TESBoundObject* baseObject40;
    std::uint8_t unk48[0x28];
    ExtraList_2ffc80 extraList70;
};
static_assert(offsetof(RefObj_2ffc80, baseObject40) == 0x40, "RefObj_2ffc80::baseObject40 offset");
static_assert(offsetof(RefObj_2ffc80, extraList70) == 0x70, "RefObj_2ffc80::extraList70 offset");

void Function2ffc80(RefObj_2ffc80* ref, float health);  // compared: 0x2ffc80
