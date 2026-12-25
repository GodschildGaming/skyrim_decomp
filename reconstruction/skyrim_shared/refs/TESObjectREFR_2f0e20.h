// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling source through the merged TESObjectREFR_2f0da0.h; the pinned image listing).
// Code origin: original; the class view follows the merged sibling TESObjectREFR_2f0da0.h
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 (TestBit resembles it, as the merged TESObjectREFR_2f0da0.h records; the body was not opened while drafting; nothing was adapted from it; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectREFR_2f0e20, Actor_2f0e20: STANDIN GUESS(low); views of TESObjectREFR and Actor
// TESObjectREFR_2f0e20::AddChange, TESObjectREFR_2f0e20::formType, TESObjectREFR_2f0e20::data, TESObjectREFR_2f0e20::parentCell, TESObjectREFR_2f0e20::loadedData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// OBJ_REFR, OBJ_REFR::objectReference, OBJ_REFR::angle, OBJ_REFR::location, NiPoint3, NiPoint3::x, NiPoint3::y, NiPoint3::z, LOADED_REF_DATA, TESBoundObject, TESObjectCELL: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// LOADED_REF_DATA::flags: CRASHLOGGER_PDB(59818@2026.10.24)
// LOADED_REF_DATA::head00, LOADED_REF_DATA::unk2A, kLoadedRefChangedFlag, kLoadedRefChangedBit, TestBit: GUESS(low); named as in TESObjectREFR_2f0da0.h
// TESObjectREFR_2f0e20::SetRotationZ: GUESS(low); named after its siblings SetRotationX and SetRotationY
// TESObjectREFR_2f0e20::ResetStartingPosition2e7310: GUESS(low); named as in TESObjectREFR_2f0da0.h
// TESObjectREFR_2f0e20::AsActor, TESObjectREFR_2f0e20::Slot000 to TESObjectREFR_2f0e20::Slot009, TESObjectREFR_2f0e20::unk08, TESObjectREFR_2f0e20::unk1B, WrapAngle, kTwoPi, kActorFormType: GUESS(low)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380, resembled by NiPoint3::operator= (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it)
#pragma once

#include <cstddef>
#include <cstdint>

class TESBoundObject;
class TESObjectCELL;

struct NiPoint3
{
    NiPoint3& operator=(const NiPoint3& a_other)
    {
        x = a_other.x;
        y = a_other.y;
        z = a_other.z;
        return *this;
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
    NiPoint3        angle;            // 08
    NiPoint3        location;         // 14
};
static_assert(sizeof(OBJ_REFR) == 0x20, "OBJ_REFR size");

struct LOADED_REF_DATA
{
    std::uint8_t  head00[0x28];  // 00
    std::uint16_t flags;         // 28
    std::uint8_t  unk2A[0x4E];   // 2A
};
static_assert(sizeof(LOADED_REF_DATA) == 0x78, "LOADED_REF_DATA size");

// Bit 4 of LOADED_REF_DATA::flags, set once the change was recorded.
constexpr std::uint16_t kLoadedRefChangedFlag = 0x10;
constexpr std::uint32_t kLoadedRefChangedBit = 4;

// Tests one bit of a flag word, given its index.
inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}

constexpr float kTwoPi = 6.2831855f;

// The form type of a placed actor.
constexpr std::uint8_t kActorFormType = 0x3E;

// Brings an angle in radians into the range of one turn.
inline float WrapAngle(float a_angle)
{
    while (a_angle < 0.0f) {
        a_angle += kTwoPi;
    }
    while (a_angle > kTwoPi) {
        a_angle -= kTwoPi;
    }
    return a_angle;
}

class Actor_2f0e20;

// A view of TESObjectREFR up to its loaded data. The merged view in TESObjectREFR_2f0da0.h leaves the form type unnamed and lacks this setter.
class TESObjectREFR_2f0e20
{
public:
    virtual void Slot000();
    virtual void Slot001();
    virtual void Slot002();
    virtual void Slot003();
    virtual void Slot004();
    virtual void Slot005();
    virtual void Slot006();
    virtual void Slot007();
    virtual void Slot008();
    virtual void Slot009();
    virtual bool AddChange(std::uint32_t a_changeFlags);  // 0A

    void SetRotationZ(float a_angleZ);  // compared: 0x2f0e20
    void ResetStartingPosition2e7310();

    // This reference as an actor, or null when its form type is another one.
    Actor_2f0e20* AsActor();

    std::uint8_t     unk08[0x12];  // 08
    std::uint8_t     formType;     // 1A
    std::uint8_t     unk1B[0x25];  // 1B
    OBJ_REFR         data;         // 40
    TESObjectCELL*   parentCell;   // 60
    LOADED_REF_DATA* loadedData;   // 68
};
static_assert(offsetof(TESObjectREFR_2f0e20, formType) == 0x1A, "TESObjectREFR_2f0e20::formType offset");
static_assert(offsetof(TESObjectREFR_2f0e20, data) == 0x40, "TESObjectREFR_2f0e20::data offset");
static_assert(sizeof(TESObjectREFR_2f0e20) == 0x70, "TESObjectREFR_2f0e20 prefix size");

class Actor_2f0e20 : public TESObjectREFR_2f0e20
{
};

inline Actor_2f0e20* TESObjectREFR_2f0e20::AsActor()
{
    return formType == kActorFormType ? static_cast<Actor_2f0e20*>(this) : nullptr;
}
