// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; the public New Vegas sibling decompilation; the public Fallout 3 sibling decompilation).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142300000_4_gs.cpp:6
// 0xe164f0 FreeFunction_e164f0
// CI hash: 0xe164f0 ?FreeFunction_e164f0@@YAXAEAURangeArraye164f0@@_K1URangeLess@@@Z
// Adapted bodies: the function follows the cited one of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
// Adapted bodies: Swap is treated as adapted; the sources below have a body of the same shape.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/common/internal/collide/gsk/hkgsk.cpp:345
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/havok/physics/collide/dispatch/broadphase/hkptypedbroadphasedispatcher.cpp:161
#include "FreeFunction_e164f0.h"

namespace
{
// Spans up to this length are sorted by insertion.
constexpr std::int64_t kInsertionSortLimit = 9;
// The spans that can wait at the same time.
constexpr int kMaxSpans = 40;

// Exchanges two runs.
inline void Swap(Range& a_left, Range& a_right)
{
    const Range held = a_left;
    a_left = a_right;
    a_right = held;
}
}

// Quicksort with its own stack of waiting spans; short spans are finished by insertion.
void FreeFunction_e164f0(RangeArraye164f0& a_ranges, std::uint64_t a_start, std::uint64_t a_end, RangeLess a_less)
{
    if (a_end - a_start < 2) {
        return;
    }

    SortSpane164f0 waiting[kMaxSpans];
    SortSpane164f0* top = waiting;
    std::int64_t first = static_cast<std::int64_t>(a_start);
    std::int64_t last = static_cast<std::int64_t>(a_end);

    for (;;) {
        const std::int64_t length = last - first;
        std::int64_t i;
        std::int64_t j;
        if (length > kInsertionSortLimit) {
            // The middle entry goes to the front; then the median of three is put there as the pivot.
            Swap(a_ranges[first], a_ranges[first + length / 2]);
            i = first + 1;
            j = last - 1;
            if (a_less(a_ranges[j], a_ranges[i])) {
                Swap(a_ranges[j], a_ranges[i]);
            }
            if (a_less(a_ranges[first], a_ranges[i])) {
                Swap(a_ranges[first], a_ranges[i]);
            }
            if (a_less(a_ranges[j], a_ranges[first])) {
                Swap(a_ranges[j], a_ranges[first]);
            }

            for (;;) {
                do {
                    ++i;
                } while (a_less(a_ranges[i], a_ranges[first]));
                do {
                    --j;
                } while (a_less(a_ranges[first], a_ranges[j]));
                if (i > j) {
                    break;
                }
                Swap(a_ranges[i], a_ranges[j]);
            }
            Swap(a_ranges[first], a_ranges[j]);

            // The longer part waits; the shorter one is next.
            if (j - first > last - i) {
                top->first = first;
                top->last = j;
                first = i;
            } else {
                top->first = i;
                top->last = last;
                last = j;
            }
            ++top;
        } else {
            j = first;
            i = j + 1;
            for (; i < last; j = i, ++i) {
                for (; a_less(a_ranges[j + 1], a_ranges[j]); --j) {
                    Swap(a_ranges[j + 1], a_ranges[j]);
                    if (j == first) {
                        break;
                    }
                }
            }
            if (top > waiting) {
                --top;
                first = top->first;
                last = top->last;
            } else {
                break;
            }
        }
    }
}
