// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ScrollList15ea740, ScrollList15ea900, SelectPrevious: GUESS(low) STANDIN; two marketplace lists whose classes are not identified
// ScrollList, Kind, Tween, Start, value, from, to, running, duration, elapsed, delay: GUESS(low) STANDIN
// scroll, entryHeight, selected, moved, unk00, unkCC, a_to, a_duration, index: GUESS(low)
#pragma once

#include <algorithm>
#include <cstddef>
#include <cstdint>

// A number that glides from one value to another.
struct Tween
{
    // Starts a glide from the current value; when it is there already the glide is over at once.
    void Start(float a_to, float a_duration)
    {
        const float current = value;
        if (current == a_to) {
            a_duration = 0.0f;
        }
        // a glide without duration starts at its end
        value = a_duration > 0.0f ? current : a_to;
        from = current;
        to = a_to;
        duration = a_duration;
        running = 1;
        elapsed = 0.0f;
        delay = 0.0f;
    }

    float value;           // 00
    float from;            // 04
    float to;              // 08
    std::int32_t running;  // 0C
    float duration;        // 10
    float elapsed;         // 14
    float delay;           // 18
};
static_assert(sizeof(Tween) == 0x1C, "layout");

// A list that glides to the selected entry. Kind tells apart the two classes that have the same body.
template <class Kind>
class ScrollList
{
public:
    // Moves the selection one entry up, stopping at the first, and scrolls the entry into place.
    void SelectPrevious()
    {
        const std::int32_t index = std::max(selected - 1, 0);
        if (index != selected) {
            moved = true;
            selected = index;
            scroll.Start(index * entryHeight, 0.35f);
        }
    }

    std::uint64_t unk00[21];  // 00
    Tween scroll;             // A8
    float entryHeight;        // C4
    std::int32_t selected;    // C8
    std::uint32_t unkCC[8];   // CC
    bool moved;               // EC
};
static_assert(offsetof(ScrollList<void>, scroll) == 0xA8, "layout");
static_assert(offsetof(ScrollList<void>, moved) == 0xEC, "layout");

class ScrollList15ea740;
class ScrollList15ea900;
