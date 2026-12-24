// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Range1417a0, Assign1417a0, first, last: GUESS(low) STANDIN
#pragma once

class Range1417a0
{
public:
    Range1417a0& operator=(const Range1417a0& a_other);
    void Assign1417a0(void* a_first, void* a_last);

    void* first;  // 00
    void* last;   // 08
};
