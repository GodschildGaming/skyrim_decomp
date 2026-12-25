// Source exposure: mixed (community headers; the pinned image listing; a Fallout 4 symbol file name for MemoryManager::Instance through bscore/MemoryManager.h; the method name from the meh321 Address Library name list, skyrimae.rename; one sibling file read after drafting, see the Sibling source line).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below; the heap allocation follows the matched 0x49eb10 (reconstruction/skyrim/ai/TESAmbushPackageData_49eb10.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MemoryManager, MemoryManager::Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; from bscore/MemoryManager.h
// MemoryManager::Instance: SYMBOLS(fo4-pdb); from bscore/MemoryManager.h
// TESAmbushPackageData, TESPackageData: EXE_RTTI
// TESPackageData::Copy, TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the virtual slot declaration from TESPackageData.h
// TESAmbushPackageData::Copy: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); the override of that slot; skyrimae.rename lists Copy, Compare, SaveGame, LoadGame and the destructor of this class in the same order as 0x49e950, 0x49ea30, 0x49eab0, 0x49eb10 and 0x49ebc0
// TESAmbushPackageData::payload, Payload49e950, Payload49e950::Payload49e950, Payload49e950::~Payload49e950, Payload49e950::Function4a37a0, Payload49e950::operator new, TESAmbushPackageData::ReplacePayloadFrom, otherData, copyForm, unk08: GUESS(low); read from the listing, target type names unverified
// Adapted bodies: none known. The body resembles TESAmbushPackageData::SetLocationFromPackage in momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/packagedataambush.cpp:79 (CC0-1.0); that file was opened only after this body was drafted; nothing was adapted from it and no name was taken from it.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/packagedataambush.cpp:79 resembles TESAmbushPackageData::Copy here (its function there, TESAmbushPackageData::SetLocationFromPackage, the function that starts at that line and ends at line 96; opened after drafting, never while writing this body; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"

class TESForm;

class TESPackageData
{
public:
    virtual ~TESPackageData();
    virtual void Copy(TESPackageData* otherData, TESForm* copyForm);
};

// Heap object this package data owns; its constructor, copy and deleting destructor are out of line.
class Payload49e950
{
public:
    // The engine heap. throw(): the compared function has one EH state, for the
    // allocation cleanup, and none for the inlined allocator.
    static void* operator new(std::size_t size) throw()
    {
        return MemoryManager::Instance().Allocate(size, 0, false);
    }

    Payload49e950();                                              // 0x4a3370
    virtual ~Payload49e950();
    void Function4a37a0(const Payload49e950* otherData, bool flag);  // 0x4a37a0

    std::uint8_t unk08[0x10];
};
static_assert(sizeof(Payload49e950) == 0x18, "payload size");

class TESAmbushPackageData : public TESPackageData
{
public:
    // compared: 0x49e950
    void Copy(TESPackageData* otherData, TESForm* copyForm) override;

    // Drops the owned payload, then clones the source's payload when it has one.
    void ReplacePayloadFrom(const TESAmbushPackageData& source)
    {
        if (payload) {
            delete payload;
            payload = nullptr;
        }
        if (!source.payload) {
            return;
        }
        payload = new Payload49e950();
        payload->Function4a37a0(source.payload, false);
    }

    // 08
    Payload49e950* payload;
};
static_assert(offsetof(TESAmbushPackageData, payload) == 0x8, "payload offset");
static_assert(sizeof(TESAmbushPackageData) == 0x10, "TESAmbushPackageData size");
