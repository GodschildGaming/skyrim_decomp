// Source exposure: mixed (community headers; CrashLogger PDB names; repo unit NiTransformData_f70c60; the FNV and Fallout 3 siblings, named by the origin check only; the pinned image listing; the public Fallout 4 sibling, named by the origin check only).
// Code origin: original reconstruction from the pinned image listing; NiPointer::operator= adapted from reconstruction/gamebryo/nimain/NiTransformData_f70c60.h, names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// HitData: CRASHLOGGER_PDB(59818@2026.10.24)
// NiPoint3, NiPoint3::x, NiPoint3::y, NiPoint3::z, NiPoint3::operator=: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// BSPointerHandle, BSPointerHandle::_handle, BSPointerHandle::operator=, a_rhs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// hitPosition, hitDirection, aggressor, target, sourceRef, attackData, weapon, criticalEffect, attackDataSpell, VATSCommand, totalDamage, physicalDamage, targetedLimbDamage: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// percentBlocked, resistedPhysicalDamage, resistedTypedDamage, stagger, sneakAttackBonus, bonusHealthDamageMult, pushBack, reflectedDamage, criticalDamageMult, flags, equipIndex, skill, damageLimb: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSAttackData: EXE_RTTI STANDIN
// MagicItem, SpellItem, TESObjectWEAP: EXE_RTTI
// VATSCommand: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// HitData::Function7f08a0, a_source, unk24: GUESS(low)
// Adapted bodies: NiPointer::operator=, the instantiation of the body in reconstruction/gamebryo/nimain/NiTransformData_f70c60.h, which adapts reconstruction/gamebryo/nianimation/NiTransformInterpolator_f63370.h (CC0-1.0).
// The origin check reports BSPointerHandle::operator= as similar to CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSPointerHandle.h:146 (MIT) and NiPoint3::operator= to the Fallout 3 body below; both were written from the pinned image listing, and nothing was adapted from them.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140370000_d_o2.cpp:473 resembles BSPointerHandle::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../gamebryo/nimain/NiTransformData_f70c60.h"

// The attack record, held by a counted pointer.
class BGSAttackData : public NiRefObject
{};

class MagicItem;
class SpellItem;
class TESObjectWEAP;
class VATSCommand;

// Three floats.
struct NiPoint3
{
    float x;
    float y;
    float z;

    // Copies the three floats one by one.
    NiPoint3& operator=(const NiPoint3& a_rhs)
    {
        x = a_rhs.x;
        y = a_rhs.y;
        z = a_rhs.z;
        return *this;
    }
};

// A 32 bit handle naming an object; assigning takes the source by value.
class BSPointerHandle
{
public:
    // Copies the handle value.
    BSPointerHandle(const BSPointerHandle& a_rhs) : _handle(a_rhs._handle) {}

    // Takes over the source's handle value.
    BSPointerHandle& operator=(BSPointerHandle a_rhs)
    {
        _handle = a_rhs._handle;
        return *this;
    }

    std::uint32_t _handle;
};

// The record of one hit; 0x90 bytes.
class HitData
{
public:
    // Copies every field of the source hit except unk24. It returns nothing, so it is not named as an assignment operator.
    void Function7f08a0(const HitData& a_source);  // compared: 0x7f08a0

    NiPoint3 hitPosition;               // 00
    NiPoint3 hitDirection;              // 0C
    BSPointerHandle aggressor;          // 18
    BSPointerHandle target;             // 1C
    BSPointerHandle sourceRef;          // 20
    std::uint32_t unk24;                // 24
    NiPointer<BGSAttackData> attackData;  // 28
    TESObjectWEAP* weapon;              // 30
    MagicItem* criticalEffect;          // 38
    SpellItem* attackDataSpell;         // 40
    VATSCommand* VATSCommand;           // 48
    float totalDamage;                  // 50
    float physicalDamage;
    float targetedLimbDamage;
    float percentBlocked;
    float resistedPhysicalDamage;
    float resistedTypedDamage;
    float stagger;                      // 68
    float sneakAttackBonus;             // 6C
    float bonusHealthDamageMult;        // 70
    float pushBack;                     // 74
    float reflectedDamage;              // 78
    float criticalDamageMult;           // 7C
    std::uint32_t flags;                // 80
    std::uint32_t equipIndex;           // 84
    std::int32_t skill;                 // 88
    std::int32_t damageLimb;            // 8C
};
static_assert(sizeof(HitData) == 0x90, "a hit record is 0x90 bytes");
