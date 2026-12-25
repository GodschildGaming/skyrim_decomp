// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xefb1d0 Functionefb1d0
// Adapted bodies: none
#include "FreeFunction_efb1d0.h"

// Updates the record's pointer fields, identifier, and masked flags bits.
void Functionefb1d0(RecordEfb1d0* rec, std::uint16_t id, std::uint64_t p28, std::uint64_t p30, std::uint64_t p38, std::uint64_t p40, std::uint16_t bit0, std::uint16_t mask)
{
    rec->ptr38 = p38;
    rec->ptr40 = p40;
    rec->flags16 = static_cast<std::uint16_t>((rec->flags16 & 0x0FFEu) | (bit0 & 1u) | mask);
    rec->id10 = id;
    rec->ptr28 = p28;
    rec->ptr30 = p30;
}
