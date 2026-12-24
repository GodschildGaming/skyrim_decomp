// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the merged twin 0x11a2100 (unmapped/support/Obj11a2100); fields, callees and constants from this function's own listing.
// Function11a1e70, Info11a1e70, unk00, unk04, a_context, a_info: GUESS(low) STANDIN; the types are not identified (guess: part of the PNG reader, because the next function with a known name is a png_ function)
#pragma once

#include <cstdint>

struct Info11a1e70
{
    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
};

std::uint32_t Function11a1e70(const void* a_context, const Info11a1e70* a_info);
