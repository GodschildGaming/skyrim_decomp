// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownereaedf0, Ownereaedf0::Functioneaedf0, Ownereaedf0::level, Ownereaedf0::thread, kPriorityIdleeaedf0, kPriorityLowesteaedf0, kPriorityBelowNormaleaedf0, kPriorityNormaleaedf0, kPriorityAboveNormaleaedf0, kPriorityHighesteaedf0, kPriorityTimeCriticaleaedf0: GUESS(low) STANDIN; only what the code uses is declared
// SetThreadPriority: OBSERVED; Windows function whose name the image's import table gives, declared here as an import
// a_level, a_priority, a_thread, priority: GUESS(low) STANDIN; placeholder names
// unk00, unk24: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

// Priority values the function passes to the Windows call, one per level.
constexpr int kPriorityIdleeaedf0 = -15;
constexpr int kPriorityLowesteaedf0 = -2;
constexpr int kPriorityBelowNormaleaedf0 = -1;
constexpr int kPriorityNormaleaedf0 = 0;
constexpr int kPriorityAboveNormaleaedf0 = 1;
constexpr int kPriorityHighesteaedf0 = 2;
constexpr int kPriorityTimeCriticaleaedf0 = 15;

// Imported from the system library; not reconstructed here.
extern "C" __declspec(dllimport) std::int32_t __stdcall SetThreadPriority(void* a_thread, std::int32_t a_priority);

class Ownereaedf0
{
public:
    // Returns true at once when the level equals the current one, whatever its value. Otherwise maps the level 0 to 6 to a thread priority and passes it to the thread, storing the level only when that call succeeds; returns false for a level outside 0 to 6 or when the call fails, otherwise true.
    bool Functioneaedf0(std::int32_t a_level);

    std::uint64_t unk00[4];
    std::int32_t  level;      // 20
    std::uint32_t unk24[3];
    void*         thread;     // 30
};
