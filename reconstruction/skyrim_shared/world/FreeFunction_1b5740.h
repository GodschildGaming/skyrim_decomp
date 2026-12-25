// Source exposure: mixed (community declarations; sibling-build symbol names; the pinned image listing).
// Code origin: written from the pinned image listing; the locked table walk is that of the merged header skyrim_shared/world/ForEachReferenceFunc_1abd40.h, which is included.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: through ForEachReferenceFunc_1abd40.h, the table walk and the lock guard from bsscript/SkyrimVM_9e5540.h and BSSpinLock::Unlock from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp (MIT).
// Function1b5740, HideMarkerReference1b5740, HideMarkerReference1b5740::marker, HideMarkerReference1b5740::hide, a_hide, a_reference, visitor, object: GUESS(low)
// MarkerBases, MarkerBases::first, MarkerBases::unk08, MarkerBases::second, gMarkerBases: GUESS(low) STANDIN; named as in the merged skyrim_shared/refs/TESObjectREFR_301a20.h
// NiAVObject, NiAVObject::flags, kHidden, TESObjectREFR, TESObjectREFR::Get3D2, TESObjectREFR::GetBaseObject, TESObjectREFR::data, OBJ_REFR, OBJ_REFR::objectReference, TESBoundObject, a_cell: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only what the code uses is declared
// Slot01 to Slot6F, unk00, unk08: GUESS(low); virtual slots whose names are left out, and members the code does not use
// TESObjectCELL_1abd40, TESObjectCELL_1abd40::ForEachReference, BSContainer::ForEachResult: from ForEachReferenceFunc_1abd40.h, labelled there; the merged bsmain/TES_1a4170.h declares this function for a TESObjectCELL, of which this class is a partial view
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/world/ForEachReferenceFunc_1abd40.h"

class TESBoundObject;

class NiAVObject
{
public:
    static constexpr std::uint32_t kHidden = 1 << 0;

    std::uint8_t  unk00[0xF4];  // 00
    std::uint32_t flags;        // F4
};
static_assert(offsetof(NiAVObject, flags) == 0xF4, "NiAVObject::flags offset");

struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
};

class TESObjectREFR
{
public:
    virtual ~TESObjectREFR();  // 00
    virtual void Slot01(); virtual void Slot02(); virtual void Slot03(); virtual void Slot04(); virtual void Slot05(); virtual void Slot06();
    virtual void Slot07(); virtual void Slot08(); virtual void Slot09(); virtual void Slot0A(); virtual void Slot0B(); virtual void Slot0C();
    virtual void Slot0D(); virtual void Slot0E(); virtual void Slot0F(); virtual void Slot10(); virtual void Slot11(); virtual void Slot12();
    virtual void Slot13(); virtual void Slot14(); virtual void Slot15(); virtual void Slot16(); virtual void Slot17(); virtual void Slot18();
    virtual void Slot19(); virtual void Slot1A(); virtual void Slot1B(); virtual void Slot1C(); virtual void Slot1D(); virtual void Slot1E();
    virtual void Slot1F(); virtual void Slot20(); virtual void Slot21(); virtual void Slot22(); virtual void Slot23(); virtual void Slot24();
    virtual void Slot25(); virtual void Slot26(); virtual void Slot27(); virtual void Slot28(); virtual void Slot29(); virtual void Slot2A();
    virtual void Slot2B(); virtual void Slot2C(); virtual void Slot2D(); virtual void Slot2E(); virtual void Slot2F(); virtual void Slot30();
    virtual void Slot31(); virtual void Slot32(); virtual void Slot33(); virtual void Slot34(); virtual void Slot35(); virtual void Slot36();
    virtual void Slot37(); virtual void Slot38(); virtual void Slot39(); virtual void Slot3A(); virtual void Slot3B(); virtual void Slot3C();
    virtual void Slot3D(); virtual void Slot3E(); virtual void Slot3F(); virtual void Slot40(); virtual void Slot41(); virtual void Slot42();
    virtual void Slot43(); virtual void Slot44(); virtual void Slot45(); virtual void Slot46(); virtual void Slot47(); virtual void Slot48();
    virtual void Slot49(); virtual void Slot4A(); virtual void Slot4B(); virtual void Slot4C(); virtual void Slot4D(); virtual void Slot4E();
    virtual void Slot4F(); virtual void Slot50(); virtual void Slot51(); virtual void Slot52(); virtual void Slot53(); virtual void Slot54();
    virtual void Slot55(); virtual void Slot56(); virtual void Slot57(); virtual void Slot58(); virtual void Slot59(); virtual void Slot5A();
    virtual void Slot5B(); virtual void Slot5C(); virtual void Slot5D(); virtual void Slot5E(); virtual void Slot5F(); virtual void Slot60();
    virtual void Slot61(); virtual void Slot62(); virtual void Slot63(); virtual void Slot64(); virtual void Slot65(); virtual void Slot66();
    virtual void Slot67(); virtual void Slot68(); virtual void Slot69(); virtual void Slot6A(); virtual void Slot6B(); virtual void Slot6C();
    virtual void Slot6D(); virtual void Slot6E(); virtual void Slot6F();
    virtual NiAVObject* Get3D2() const;  // 70

    // The base object the reference places.
    TESBoundObject* GetBaseObject() const { return data.objectReference; }

    std::uint8_t unk08[0x38];  // 08
    OBJ_REFR     data;         // 40
};
static_assert(offsetof(TESObjectREFR, data) == 0x40, "TESObjectREFR::data offset");

// Two marker base objects, 16 bytes apart in one data object.
struct MarkerBases
{
    TESBoundObject* first;   // 00
    std::uint64_t   unk08;   // 08
    TESBoundObject* second;  // 10
};

extern MarkerBases gMarkerBases;  // data at 0x31df240

// Hides or shows the 3D of a reference when it places one given marker base object.
struct HideMarkerReference1b5740
{
    // Leaves references without 3D and with another base object alone; always goes on to the next one.
    BSContainer::ForEachResult operator()(TESObjectREFR* const& a_reference)
    {
        if (a_reference && a_reference->Get3D2() && a_reference->GetBaseObject() == marker) {
            NiAVObject* const object = a_reference->Get3D2();
            if (hide) {
                object->flags |= NiAVObject::kHidden;
            } else {
                object->flags &= ~NiAVObject::kHidden;
            }
        }
        return BSContainer::ForEachResult::kContinue;
    }

    TESBoundObject* marker;  // 00
    bool            hide;    // 08
};

// Hides or shows every loaded reference of the cell that places the first marker base object.
void Function1b5740(TESObjectCELL_1abd40* a_cell, bool a_hide);  // compared: 0x1b5740
