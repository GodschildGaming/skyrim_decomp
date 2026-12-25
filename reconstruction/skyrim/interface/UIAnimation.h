// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// UIAnimation, Ease, kEase_1, kEase_Jump, kEase_5, Start, a_from, a_to, a_duration, a_ease, shown, Set, duration, value, a_value, from, to, ease, elapsed, unk18, Advance, a_elapsed: GUESS(low)
#pragma once

#include <cstdint>

// One animated value: where it comes from, where it goes and how long it takes. The names are guesses from use.
struct UIAnimation
{
    // How the value gets to its goal. One way is a jump; how the other two differ is not known here.
    enum Ease : std::uint32_t
    {
        kEase_1 = 1,
        kEase_Jump = 3,
        kEase_5 = 5
    };

    // Goes from one value to another. It is there at once when the two are the same or when it jumps.
    void Start(float a_from, float a_to, float a_duration, std::uint32_t a_ease)
    {
        float shown;
        if (a_ease == kEase_Jump || a_from == a_to) {
            a_duration = 0.0f;
            shown = a_to;
        } else {
            shown = a_from;
        }
        Set(shown, a_from, a_to, a_ease);
        duration = a_duration;
    }

    // The same from the present value.
    void Start(float a_to, float a_duration, std::uint32_t a_ease) { Start(value, a_to, a_duration, a_ease); }

    // Everything but the duration. The clock starts at zero.
    void Set(float a_value, float a_from, float a_to, std::uint32_t a_ease)
    {
        value = a_value;
        from = a_from;
        to = a_to;
        ease = a_ease;
        elapsed = 0.0f;
        unk18 = 0;
    }

    void Advance(float a_elapsed);  // callee at 0x15ed0f0

    float         value;     // 00
    float         from;      // 04
    float         to;        // 08
    std::uint32_t ease;      // 0C
    float         duration;  // 10
    float         elapsed;   // 14
    std::uint32_t unk18;     // 18
};
static_assert(sizeof(UIAnimation) == 0x1C, "seven words");
