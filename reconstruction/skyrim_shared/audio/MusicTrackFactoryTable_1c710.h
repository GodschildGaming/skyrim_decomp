// Source exposure: mixed (the listing of the pinned image and its run-time type information; community declarations through AutoRegisterFactory.h).
// Code origin: original reconstruction from the pinned image listing; the table layout and its insertion function are those of the merged BGSMusicPaletteTrack_325110.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSIMusicTrack: EXE_RTTI
// MusicTrackFactoryTable_1c710, MusicTrackFactoryMap_1c710, Insert, a_key, a_creator, replaced: GUESS(low)
#pragma once

#include "../../bsaudio/BGSMusicPaletteTrack_325110.h"
#include "../../bssystem/AutoRegisterFactory_1c710.h"
#include "../../leaves/StaticZeroTable.h"

#include <cstdint>

class BSIMusicTrack;

// The scatter table of the music track manager. The merged layout has no constructor and no destructor.
class MusicTrackFactoryTable_1c710 : public BGSMusicPaletteTrack_325110
{
public:
    // Starts empty: no entries, and chains that end at the sentinel.
    MusicTrackFactoryTable_1c710()
    {
        capacity = 0;
        freeCount = 0;
        lastFree = 0;
        sentinel = reinterpret_cast<Entry325110*>(Sentinel_207e308);
        entries = nullptr;
    }

    ~MusicTrackFactoryTable_1c710();  // external

    // Stores the creator under the key.
    void Insert(const std::uint32_t& a_key, IBSTCreator<BSIMusicTrack>* a_creator)
    {
        bool replaced;
        Function325110(a_key, reinterpret_cast<std::uint64_t>(a_creator), &replaced);
    }
};

// Has no constructor of its own, so the manager clears the whole table before the constructor above runs.
class MusicTrackFactoryMap_1c710 : public MusicTrackFactoryTable_1c710
{
};
static_assert(sizeof(MusicTrackFactoryMap_1c710) == 0xE0, "MusicTrackFactoryMap_1c710 size");

template <>
struct FactoryTable_1c710<BSTCreateFactoryManager<unsigned int, BSIMusicTrack, 8>>
{
    typedef std::uint32_t KeyType;
    typedef MusicTrackFactoryMap_1c710 Type;
};
