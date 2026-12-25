// Source exposure: mixed (the listing of the pinned image and its run-time type information; community declarations through AutoRegisterFactory.h).
// Code origin: original reconstruction from the pinned image listing; the table layout and its insertion function are those of the merged Function_32c680.h. Stamped as a twin of skyrim_shared/audio/MusicTrackFactoryTable_1c710.h, an own header not published yet.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSSoundDescriptor: EXE_RTTI
// SoundDescriptorFactoryTable_1ce70, SoundDescriptorFactoryMap_1ce70, Insert, a_key, a_creator, replaced: GUESS(low)
#pragma once

#include "../../unmapped/support/Function_32c680.h"
#include "../../bssystem/AutoRegisterFactory_1c710.h"
#include "../../leaves/StaticZeroTable.h"

#include <cstdint>

class BGSSoundDescriptor;

// The scatter table of the sound descriptor manager. The merged layout has no constructor and no destructor.
class SoundDescriptorFactoryTable_1ce70 : public Function_32c680
{
public:
    // Starts empty: no entries, and chains that end at the sentinel.
    SoundDescriptorFactoryTable_1ce70()
    {
        capacity = 0;
        freeCount = 0;
        lastFree = 0;
        sentinel = reinterpret_cast<Entry32c680*>(Sentinel_207e3d8);
        entries = nullptr;
    }

    ~SoundDescriptorFactoryTable_1ce70();  // external

    // Stores the creator under the key.
    void Insert(const std::uint32_t& a_key, IBSTCreator<BGSSoundDescriptor>* a_creator)
    {
        bool replaced;
        Function32c680(a_key, reinterpret_cast<std::uint64_t>(a_creator), &replaced);
    }
};

// Has no constructor of its own, so the manager clears the whole table before the constructor above runs.
class SoundDescriptorFactoryMap_1ce70 : public SoundDescriptorFactoryTable_1ce70
{
};
static_assert(sizeof(SoundDescriptorFactoryMap_1ce70) == 0xE0, "SoundDescriptorFactoryMap_1ce70 size");

template <>
struct FactoryTable_1c710<BSTCreateFactoryManager<unsigned int, BGSSoundDescriptor, 8>>
{
    typedef std::uint32_t KeyType;
    typedef SoundDescriptorFactoryMap_1ce70 Type;
};
