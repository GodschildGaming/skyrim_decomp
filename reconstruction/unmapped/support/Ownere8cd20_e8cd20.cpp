// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0xe8cd20 Ownere8cd20::ShiftBounds
// Adapted bodies: none.
// CI hash: 0xe8cd20 ?ShiftBounds@Ownere8cd20@@QEAAXPEBUSpanListe8cd20@@H@Z
#include "Ownere8cd20_e8cd20.h"

// For every record of the list whose begin and end differ once a_delta is added to each, calls Adjuste8e460
// on it and raises the stored largest number to the shifted begin and then to the shifted end where they exceed it.
void Ownere8cd20::ShiftBounds(const SpanListe8cd20* a_list, std::int32_t a_delta)
{
    for (std::uint32_t i = 0; i < a_list->count; ++i) {
        Spane8cd20* span = &a_list->pages[i >> kPageShifte8cd20][i & kPageMaske8cd20];
        std::uint32_t begin = span->begin + a_delta;
        std::uint32_t end = span->end + a_delta;
        if (begin != end) {
            Adjuste8e460(span, a_delta);
            if (begin > largest) {
                largest = begin;
            }
            if (end > largest) {
                largest = end;
            }
        }
    }
}
