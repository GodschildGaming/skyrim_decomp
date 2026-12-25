// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: Sequence_f56b10::GetTimeAt.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xf56b10 Sequence_f56b10::GetTimeAt
// CI hash: 0xf56b10 ?GetTimeAt@Sequence_f56b10@@QEAAMPEAUKeyMatch_f56b10@@M@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c10000_4_o2.cpp:14
// Adapted bodies: Sequence_f56b10::GetTimeAt.
#include "Sequence_f56b10.h"

// A looping sequence wraps around to the first match; without a match the lowest float is returned.
float Sequence_f56b10::GetTimeAt(KeyMatch_f56b10* a_match, float a_time)
{
    float match = begin;
    const float scaled = ScaledTime(a_time + offset, false);
    bool first = cycle == 0;
    bool found = false;
    if (textKeys) {
        const std::uint32_t total = textKeys->count;
        TextKey_f56b10* const keys = textKeys->keys;
        bool ahead = false;
        for (std::uint32_t i = 0; i < total; ++i) {
            if (a_match->IsMatch(keys[i].text)) {
                const float keyTime = keys[i].time;
                found = true;
                if (keyTime >= scaled) {
                    match = keyTime;
                    ahead = true;
                    break;
                }
                if (first) {
                    match = keyTime;
                    first = false;
                }
            }
        }
        if (found) {
            if (!ahead && cycle == 0) {
                match += end - begin;
            }
            return (match - scaled) / frequency + a_time;
        }
    }
    return -FLT_MAX;
}
