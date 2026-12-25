// Source exposure: mixed (the pinned image listing and its RTTI; community headers and CrashLogger PDB names through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSFaceGenKeyframeMultiple, BSFaceGenKeyframe::timer: declared in BSFaceGenKeyframeMultiple_431ad0.h
// Entry246fe0, Function246fe0: declared in unmapped/support/FreeFunction_246fe0.h
// BSFaceGenAnimationData_4231a0: STANDIN GUESS(low); BSFaceGenAnimationData with the member function compared here
// ReleaseFinishedSpeech, unk000, unk140, speechKeyframe, speech: GUESS(low)
// SpeechFrames4231a0, frameCount, startFrame, GetLength: GUESS(low) STANDIN
// SpeechTask4231a0, unk10, unk18, unk20, frames, IsReady, kStateMask, kStateReady, kStateDone: GUESS(low) STANDIN
// SpeechPtr4231a0, held, a_task, a_other, incoming, previous: GUESS(low) STANDIN
// kSecondsPerFrame4231a0, kTailTime4231a0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "BSFaceGenKeyframeMultiple_431ad0.h"

#include "../../unmapped/support/FreeFunction_246fe0.h"

constexpr float kSecondsPerFrame4231a0 = 1.0f / 30.0f;
constexpr float kTailTime4231a0 = 0.2f;  // seconds the data is kept after its last frame

// The extent of a piece of facial animation, in frames.
struct SpeechFrames4231a0
{
    // Its length in seconds. A start before frame zero makes it longer.
    float GetLength() const
    {
        const float lead = startFrame < 0 ? -startFrame * kSecondsPerFrame4231a0 : 0.0f;
        return frameCount * kSecondsPerFrame4231a0 + lead;
    }

    std::uint32_t frameCount;  // 00
    std::int32_t  startFrame;  // 04
};

// A queued file with facial animation.
class SpeechTask4231a0 : public Entry246fe0
{
public:
    static constexpr std::uint32_t kStateMask = 0x70000000;
    static constexpr std::uint32_t kStateReady = 0x30000000;
    static constexpr std::uint32_t kStateDone = 0x40000000;

    // Whether the file has been read.
    bool IsReady() const
    {
        const std::uint32_t bits = state & kStateMask;
        return bits == kStateReady || bits == kStateDone;
    }

    std::uint64_t       unk10;   // 10
    std::uint64_t       unk18;   // 18
    std::uint64_t       unk20;   // 20
    SpeechFrames4231a0* frames;  // 28
};
static_assert(offsetof(SpeechTask4231a0, frames) == 0x28, "frames offset");

// Holds one reference to a queued file.
class SpeechPtr4231a0
{
public:
    // Takes over the reference the caller has.
    SpeechPtr4231a0(SpeechTask4231a0* a_task) : held(a_task) {}
    ~SpeechPtr4231a0() { Function246fe0(held); }

    // Takes the file over from a_other and lets go of the one held before.
    SpeechPtr4231a0& operator=(SpeechPtr4231a0&& a_other)
    {
        SpeechTask4231a0* const incoming = a_other.held;
        if (incoming != held) {
            SpeechTask4231a0* const previous = held;
            a_other.held = nullptr;
            held = incoming;
            Function246fe0(previous);
        }
        return *this;
    }

    explicit operator bool() const { return held != nullptr; }
    SpeechTask4231a0* operator->() const { return held; }

private:
    SpeechTask4231a0* held;  // 00
};

// BSFaceGenAnimationData_423ae0.h has the same key frame at 120; it does not declare the file at 228.
class BSFaceGenAnimationData_4231a0
{
public:
    void ReleaseFinishedSpeech();  // compared: 0x4231a0

private:
    std::uint64_t             unk000[36];     // 000
    BSFaceGenKeyframeMultiple speechKeyframe;  // 120; its timer is the time since the start
    std::uint64_t             unk140[29];     // 140
    SpeechPtr4231a0           speech;         // 228
};
static_assert(sizeof(BSFaceGenAnimationData_4231a0) == 0x230, "BSFaceGenAnimationData size");
