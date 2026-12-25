// Source exposure: mixed (community headers; the pinned image listing; a Fallout 4 symbol file name for MemoryManager::Instance through bscore/MemoryManager.h; the method name from the meh321 Address Library name list, skyrimae.rename).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below; the heap allocation follows the matched 0x49eb10 (reconstruction/skyrim/ai/TESAmbushPackageData_49eb10.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MemoryManager, MemoryManager::Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; from bscore/MemoryManager.h
// MemoryManager::Instance: SYMBOLS(fo4-pdb); from bscore/MemoryManager.h
// TESUseItemPackageData, TESPackageData: EXE_RTTI
// TESPackageData::Copy, TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the virtual slot declaration from TESPackageData.h
// TESUseItemPackageData::Copy: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); the override of that slot; skyrimae.rename lists Copy, Compare, SaveGame, LoadGame and the destructor of this class in address order, as the merged units place Compare at 0x4a14c0, the save function at 0x4a1540 and the destructor at 0x4a1640, after 0x4a13e0
// TESUseItemPackageData::searchLocation, Location4a13e0, Location4a13e0::Location4a13e0, Location4a13e0::~Location4a13e0, Location4a13e0::Function4a37a0, Location4a13e0::operator new, TESUseItemPackageData::DiscardSearchLocation, TESUseItemPackageData::DuplicateSearchLocation, otherData, copyForm, unk08: GUESS(low); read from the listing, target type names unverified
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
class Location4a13e0
{
public:
    // The engine heap. throw(): the compared function has one EH state, for the
    // allocation cleanup, and none for the inlined allocator.
    static void* operator new(std::size_t size) throw()
    {
        return MemoryManager::Instance().Allocate(size, 0, false);
    }

    Location4a13e0();                                              // 0x4a3370
    virtual ~Location4a13e0();
    void Function4a37a0(const Location4a13e0* otherData, bool flag);  // 0x4a37a0

    std::uint8_t unk08[0x10];
};
static_assert(sizeof(Location4a13e0) == 0x18, "location size");

class TESUseItemPackageData : public TESPackageData
{
public:
    // compared: 0x4a13e0
    void Copy(TESPackageData* otherData, TESForm* copyForm) override;

    // Frees the owned location, if any.
    void DiscardSearchLocation()
    {
        if (searchLocation) {
            delete searchLocation;
            searchLocation = nullptr;
        }
    }

    // Gives this data its own copy of source; does nothing when there is no source.
    // source is taken by reference so it is read after the old location has been freed.
    void DuplicateSearchLocation(Location4a13e0* const& source)
    {
        if (source == nullptr) {
            return;
        }
        searchLocation = new Location4a13e0();
        searchLocation->Function4a37a0(source, false);
    }

    // 08
    Location4a13e0* searchLocation;
};
static_assert(offsetof(TESUseItemPackageData, searchLocation) == 0x8, "searchLocation offset");
static_assert(sizeof(TESUseItemPackageData) == 0x10, "TESUseItemPackageData size");
