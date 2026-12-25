// Source exposure: mixed (the pinned image listing; CrashLogger PDB names through GASRefCountCollector.h).
// Code origin: written from the pinned image listing, following the merged reconstruction/unmapped/support/FreeFunction_d16d60 (0xd16d60), which copies the same kind of pair.
// SPDX-License-Identifier: CC0-1.0
// Ownerd114d0, Ownerd114d0::Ownerd114d0, FunctionReferenced114d0, FunctionReferenced114d0::FunctionReferenced114d0, SetLocalFramed17890, scriptFunction, localFrame, frameFlags, kFrameNotCounted, reference: GUESS(low) STANDIN; the owner is not identified, and that the pair is a script function with its frame is a guess
// a_source, a_frame, a_notCounted, slot: GUESS(low)
// GCNode: from GASRefCountCollector.h, labelled there; ValueSlotd0b700: from Ownerd10e80_d10e80.h, labelled there
#pragma once

#include "../../unmapped/support/Ownerd10e80_d10e80.h"
#include "GASRefCountCollector.h"

#include <cstddef>
#include <cstdint>

// A script function and the frame it was made in (a guess).
struct FunctionReferenced114d0
{
    static constexpr std::uint8_t kFrameNotCounted = 1;  // the lowest bit of frameFlags

    // Copies the function and raises its count, then hands over the frame, when there is one, with its lowest flag.
    FunctionReferenced114d0(const FunctionReferenced114d0& a_source) : frameFlags(0)
    {
        scriptFunction = a_source.scriptFunction;
        if (scriptFunction) {
            scriptFunction->refCount = (scriptFunction->refCount + 1) & ~GCNode::kStateMask;
        }
        localFrame = nullptr;
        if (a_source.localFrame) {
            SetLocalFramed17890(a_source.localFrame, a_source.frameFlags & kFrameNotCounted);
        }
    }

    // Presumably drops the old frame and stores the new one (callee at 0xd17890, declared only).
    void SetLocalFramed17890(GCNode* a_frame, bool a_notCounted);

    GCNode*      scriptFunction;  // 00
    GCNode*      localFrame;      // 08
    std::uint8_t frameFlags;      // 10
};
static_assert(offsetof(FunctionReferenced114d0, frameFlags) == 0x10, "FunctionReferenced114d0::frameFlags offset");
static_assert(sizeof(FunctionReferenced114d0) == 0x18, "FunctionReferenced114d0 size");

// A function reference with a script value behind it.
class Ownerd114d0
{
public:
    Ownerd114d0(const Ownerd114d0& a_source);  // compared: 0xd114d0

    FunctionReferenced114d0 reference;  // 00
    ValueSlotd0b700         slot;       // 18
};
static_assert(offsetof(Ownerd114d0, slot) == 0x18, "Ownerd114d0::slot offset");
