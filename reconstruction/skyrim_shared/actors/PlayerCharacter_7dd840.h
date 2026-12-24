// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling source f3_decomp, cited for a resemblance only; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PlayerCharacter: CRASHLOGGER_PDB(59818@2026.10.24); the owner CrashLogger gives this function
// PlayerCharacter::Function7dd840, a_newPosition, position, controller, noSim, keepHeight: GUESS(low); CrashLogger calls it sub_140731A50, an old-build address that carries no name
// NiPoint3::operator=, a_point: GUESS(low); a member-wise copy
// TESForm, TESObjectREFR, Actor, NiPoint3, OBJ_REFR, bhkCharacterController: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// TESObjectREFR::data, OBJ_REFR::objectReference, OBJ_REFR::angle, OBJ_REFR::location, NiPoint3::x, NiPoint3::y, NiPoint3::z, bhkCharacterController::flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); data at 0x40, flags at 0x218 (RE/T/TESObjectREFR.h, RE/B/bhkCharacterController.h)
// TESBoundObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the type of OBJ_REFR::objectReference, only declared here
// Actor::Function675310: GUESS(low); named as in the merged unit skyrim_shared/actors/Actor_674b70.h, typed as the character controller as in the merged unit bsscript/GameFunctions_35ea50.h
// TESObjectREFR::SetPositionBase: GUESS(low); named as in the merged unit skyrim_shared/actors/Actor_6770a0.h, which also passes a flag; this call passes only the position
// BGSFootIkRaycastInterfaceDB: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger places the callee at 0x54abe0 on it
// BGSFootIkRaycastInterfaceDB::Function54abe0, g_footIkSingleton: GUESS(low); the callee fills a flag for the player; the global is named as in the merged unit unmapped/support/BGSFootIkRaycastInterfaceDB_54a170.h
// kNoSimBit: GUESS(low); the bit index of the flag CommonLibSSE-NG names CHARACTER_FLAGS::kNoSim (bit 17)
// TESForm::unk08, TESObjectREFR::unk20, bhkCharacterController::unk00: GUESS(low)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= (as cited by the merged unit bsscript/GameFunctions_3678f0.h; not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

class TESBoundObject;
class PlayerCharacter;

class NiPoint3
{
public:
    // Copies the point coordinate by coordinate.
    NiPoint3& operator=(const NiPoint3& a_point)
    {
        x = a_point.x;
        y = a_point.y;
        z = a_point.z;
        return *this;
    }

    float x;  // 0
    float y;  // 4
    float z;  // 8
};

struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
    NiPoint3        angle;            // 08
    NiPoint3        location;         // 14
};
static_assert(sizeof(OBJ_REFR) == 0x20, "OBJ_REFR size");

// The bit of the character controller flags that the height correction is skipped for.
constexpr std::uint32_t kNoSimBit = 17;

class bhkCharacterController
{
public:
    std::uint8_t  unk00[0x218];  // 000
    std::uint32_t flags;         // 218
};
static_assert(offsetof(bhkCharacterController, flags) == 0x218, "bhkCharacterController::flags offset");

class BGSFootIkRaycastInterfaceDB
{
public:
    void Function54abe0(PlayerCharacter*, bool*);  // callee at 0x54abe0
};

extern BGSFootIkRaycastInterfaceDB* g_footIkSingleton;

class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectREFR : public TESForm
{
public:
    void SetPositionBase(const NiPoint3& a_newPosition);  // callee at 0x2f0ef0

    std::uint8_t unk20[0x20];  // 20
    OBJ_REFR     data;         // 40
};
static_assert(offsetof(TESObjectREFR, data) == 0x40, "TESObjectREFR::data offset");

class Actor : public TESObjectREFR
{
public:
    bhkCharacterController* Function675310() const;  // callee at 0x675310
};

class PlayerCharacter : public Actor
{
public:
    void Function7dd840(const NiPoint3& a_newPosition);
};
