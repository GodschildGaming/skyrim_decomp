// Source exposure: mixed (the pinned image listing and its RTTI; community headers; the public New Vegas sibling decompilation through the included headers).
// Code origin: original reconstruction from the pinned image listing; declarations as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESAudio, ScriptedMusicState: EXE_RTTI
// BSTEventSink, BSTEventSource, BSEventNotifyControl: declared in declarations/BSTEventSink.h
// BSIMusicType, BGSMusicType: declared in skyrim_shared/audio/BGSMusicType.h
// BSMusicEvent5ea2e0: GUESS(low) STANDIN; BSMusicEvent of the community headers
// BSMusicEvent::MUSIC_MESSAGE_TYPE, kAdd, kRemove, kRemoveImmediate, kPause, BSMusicEvent::musicType, BSMusicEvent::msgType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kUnpause: GUESS(low)
// ScriptedMusicState::RemoveAll, activeMusic, unk08, g_musicEventSink31a57a0: GUESS(low) STANDIN
// MusicTypeArray5ea2e0, capacity, unk04, local, heap, count, size, data, begin, end, clear, Free: GUESS(low) STANDIN; a small array as in bscore/BSTSmallArray_19aa30.h, with room for two pointers
#pragma once

#include <cstddef>
#include <cstdint>

#include "declarations/BSTEventSink.h"
#include "../skyrim_shared/audio/BGSMusicType.h"

// Tells the music manager what to do with a music type.
struct BSMusicEvent5ea2e0
{
    enum class MUSIC_MESSAGE_TYPE
    {
        kAdd,
        kRemove,
        kRemoveImmediate,
        kPause,
        kUnpause
    };

    BSIMusicType*      musicType;  // 00
    MUSIC_MESSAGE_TYPE msgType;    // 08
};

extern BSTEventSink<BSMusicEvent5ea2e0>* g_musicEventSink31a57a0;  // data at 0x31a57a0

// The storage of a small array of music types: two inline places, or a heap block once they no longer fit.
class MusicTypeArray5ea2e0
{
public:
    // The elements, wherever they are kept.
    BGSMusicType** data() { return capacity < 0 ? local : heap; }
    std::uint32_t  size() const { return count; }
    BGSMusicType** begin() { return data(); }
    BGSMusicType** end() { return data() + count; }

    // Gives the storage back and forgets the elements.
    void clear()
    {
        if (data()) {
            Free();
            count = 0;
        }
    }

private:
    void Free();  // callee at 0xce2900

    std::int32_t  capacity;  // 00; negative while the elements are stored inline
    std::uint32_t unk04;     // 04
    union
    {
        BGSMusicType** heap;
        BGSMusicType*  local[2];
    };                   // 08
    std::uint32_t count;  // 18
};
static_assert(sizeof(MusicTypeArray5ea2e0) == 0x20, "music type array size");

namespace TESAudio
{
// Keeps the music types that scripts have added.
class ScriptedMusicState
{
public:
    virtual ~ScriptedMusicState();  // 00

    void RemoveAll();  // compared: 0x5ea2e0

private:
    std::uint64_t        unk08;        // 08
    MusicTypeArray5ea2e0 activeMusic;  // 10
};
static_assert(sizeof(ScriptedMusicState) == 0x30, "ScriptedMusicState size");
}
