// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; CrashLogger names; community headers, the public New Vegas and Fallout 3 sibling decompilations through the included header; the public New Vegas sibling decompilation through the included headers).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142bf0000_c_f4.cpp:6
// BSSoundMessage, QueueNiRefObjectForDeferredRelease: CRASHLOGGER_PDB(59818@2026.10.24)
// NiRefObject, NiPointer: declared in gamebryo/nimain/NiPointer.h
// SoundMessageListcd4c50, SoundMessageListcd4c50::Clear, unk00, object, unk20, nextMessage, unk38, head, tail: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "../gamebryo/nimain/NiPointer.h"

// Puts an object on the list whose references are given back later.
void QueueNiRefObjectForDeferredRelease(const NiPointer<NiRefObject>& a_object);  // callee at 0xeec430

// One message for the audio thread.
class BSSoundMessage
{
public:
    ~BSSoundMessage();

    std::uint64_t          unk00[3];  // 00
    NiPointer<NiRefObject> object;    // 18
    std::uint64_t          unk20[2];  // 20
    BSSoundMessage*        nextMessage;  // 30
    std::uint64_t          unk38;     // 38
};
static_assert(offsetof(BSSoundMessage, nextMessage) == 0x30, "nextMessage offset");
static_assert(sizeof(BSSoundMessage) == 0x40, "BSSoundMessage size");

// The waiting messages, first to last.
class SoundMessageListcd4c50
{
public:
    ~SoundMessageListcd4c50();

    void Clear();

    BSSoundMessage* head;  // 00
    BSSoundMessage* tail;  // 08
};
