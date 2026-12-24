// Source exposure: mixed (community headers; 2013 linker map and CrashLogger PDB names; sibling declarations, fo4-private@1b765c70, through bscore/BSTScatterTableKernel_12b7770.h; the pinned image listing).
// Code origin: original, written from the pinned image listing; the lock guard and the table's head come from the merged headers included below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSAudioManager, BSSoundInfo, SoundMessageList, SoundMessageStack, frontQueue, backQueue, messageQueues, freeMessages, processedMessages, stateMap: CRASHLOGGER_PDB(59818@2026.10.24)
// BSAudioManager::GetDuration, BSAudioManager::GetSoundType, BSAudioManager::GetPlaybackPosition: SYMBOLS(tesv-2013-map); the
// callers at 0xcc9990, 0xcc9760 and 0xcc9c80 stand in the same order as the map's BSSoundHandle functions of these names
// GenerateCRC_ce2570: SYMBOLS(tesv-2013-map) STANDIN; the map's name with the address added
// SoundStateMap_ccbc20, SoundStateTraits_ccbc20, SoundStateEntry_ccbc20, ReadState, Key, Value, pNext, pSentinel, unk18, pTable: GUESS(low)
// g_soundStateLock_3273950, unk028, unk058, soundType, duration, playbackPosition, unk00, unk04, unk08, unk14: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

#include "../bscore/BSReadWriteLock.h"
#include "../bscore/BSTScatterTableKernel_12b7770.h"

// What the audio thread last reported about one sound.
struct BSSoundInfo
{
    std::uint32_t unk00;             // 00
    std::uint32_t unk04;             // 04
    std::uint32_t unk08;             // 08
    std::uint32_t soundType;         // 0C
    std::int32_t duration;           // 10
    std::uint32_t unk14;             // 14
    std::uint32_t playbackPosition;  // 18
};
static_assert(offsetof(BSSoundInfo, soundType) == 0xC, "BSSoundInfo::soundType offset");
static_assert(offsetof(BSSoundInfo, playbackPosition) == 0x18, "BSSoundInfo::playbackPosition offset");

void GenerateCRC_ce2570(std::uint32_t& auiCRC, std::uint32_t auiData);  // callee at 0xce2570

struct SoundStateEntry_ccbc20
{
    std::uint32_t Key;              // 00
    BSSoundInfo* Value;             // 08
    SoundStateEntry_ccbc20* pNext;  // 10
};
static_assert(sizeof(SoundStateEntry_ccbc20) == 0x18, "SoundStateEntry_ccbc20 size");

struct SoundStateTraits_ccbc20
{
    typedef SoundStateEntry_ccbc20 EntryType;
};

// The states of the known sounds by sound ID.
class SoundStateMap_ccbc20 : public BSTScatterTableKernel<SoundStateTraits_ccbc20>
{
public:
    // Passes the state stored for a sound to a_read and returns its answer, or zero when there is no state.
    template <class Result, class Reader>
    Result ReadState(std::uint32_t a_soundID, Reader a_read) const
    {
        std::uint32_t hash;
        GenerateCRC_ce2570(hash, a_soundID);
        if (pTable) {
            const SoundStateEntry_ccbc20* entry = &pTable[hash & (uiSize - 1)];
            if (entry->pNext) {
                do {
                    if (entry->Key == a_soundID) {
                        return entry->Value ? a_read(*entry->Value) : 0;
                    }
                    entry = entry->pNext;
                } while (entry != pSentinel);
            }
        }
        return 0;
    }

    SoundStateEntry_ccbc20* pSentinel;  // 10
    std::uint64_t unk18;                // 18
    SoundStateEntry_ccbc20* pTable;     // 20
};
static_assert(offsetof(SoundStateMap_ccbc20, pTable) == 0x20, "SoundStateMap_ccbc20::pTable offset");

extern BSReadWriteLock g_soundStateLock_3273950;  // rva: 0x3273950

struct SoundMessageList;
struct SoundMessageStack;

// Partial view; the merged BSAudioManager declarations do not have the state map. The merged units of the three callers
// declare these functions as free functions under other names, for example GetDurationById in BSSoundHandle_cc9990.h.
class BSAudioManager
{
public:
    std::uint32_t GetSoundType(std::uint32_t a_soundID) const;         // compared: 0xccbc20
    std::int32_t GetDuration(std::uint32_t a_soundID) const;           // compared: 0xccbfd0
    std::uint32_t GetPlaybackPosition(std::uint32_t a_soundID) const;  // compared: 0xccc950

    std::uint32_t frontQueue;              // 000
    std::uint32_t backQueue;               // 004
    SoundMessageList* messageQueues[2];    // 008
    SoundMessageStack* freeMessages;       // 018
    SoundMessageStack* processedMessages;  // 020
    std::uint8_t unk028[0x30];             // 028, activeSounds, a table like the next one, in the community PDB table
    std::uint64_t unk058;                  // 058, the community PDB table starts stateMap here
    SoundStateMap_ccbc20 stateMap;         // 060
};
static_assert(offsetof(BSAudioManager, stateMap) == 0x60, "BSAudioManager::stateMap offset");
