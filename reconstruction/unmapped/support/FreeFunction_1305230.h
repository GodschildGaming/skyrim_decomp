// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged twin 0x1305600 (unmapped/support/FreeFunction_1305600); types, offsets, callees and globals from this function's own listing.
// SPDX-License-Identifier: CC0-1.0
// Owner1305230, unk00, unk18, TextSource1308740, Function1308740, Function1305230: GUESS(low) STANDIN; the types are not identified
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/saveload/BSSaveDataSystemUtility_159afa0.h"

struct TextSource1308740;

const char* Function1308740(TextSource1308740* a_source);  // callee at 0x1308740, declared only

// A partial view of the object the function receives.
struct Owner1305230
{
    std::uint8_t unk00[0x18];  // 00
    TextSource1308740* unk18;  // 18
};
static_assert(offsetof(Owner1305230, unk18) == 0x18, "Owner1305230::unk18 offset");

const char* Function1305230(const Owner1305230* a_owner);  // compared: 0x1305230
