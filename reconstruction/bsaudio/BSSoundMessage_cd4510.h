// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; through NiPointer.h, other sibling decompilation code; CrashLogger names; community headers; the public New Vegas sibling decompilation, the public Fallout 3 sibling decompilation through the included headers).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141ace260.cpp:1
// BSSoundMessage, SetSPData, spData: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NiAVObject: declared in gamebryo/nimain/NiAVObject_f23b90.h
// QueueNiRefObjectForDeferredRelease: CRASHLOGGER_PDB(59818@2026.10.24)
// Replace, a_holder, a_value, a_data, a_object, unkNN: GUESS(low) STANDIN; NN is the offset
#pragma once

#include <cstddef>
#include <cstdint>

#include "../gamebryo/nimain/NiAVObject_f23b90.h"

// Keeps an object until it can be released safely.
void QueueNiRefObjectForDeferredRelease(const NiPointer<NiRefObject>& a_object);  // callee at 0xeec430

// Makes a holder keep another object; nothing happens when it holds that object already.
template <class T>
inline void Replace(NiPointer<T>& a_holder, const NiPointer<T>& a_value)
{
    if (a_holder.get() != a_value.get())
    {
        a_holder = a_value;
    }
}

// Partial view of a message to the audio thread.
class BSSoundMessage
{
public:
    void SetSPData(const NiPointer<NiAVObject>& a_data);

    std::uint8_t          unk00[0x18];  // 00
    NiPointer<NiAVObject> spData;       // 18
    std::uint8_t          unk20[0x20];  // 20
};
static_assert(sizeof(BSSoundMessage) == 0x40, "BSSoundMessage size");
