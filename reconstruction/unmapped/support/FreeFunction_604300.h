// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function604300, TableEntry_604300, CompareNFn_604300, g_entries_604300, g_emptyString_604300, g_compareN_604300: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct TableEntry_604300 {
    std::uint8_t unk00[0x08];
    const char* keyStr;
    std::uint16_t keyLen;
    const char* resultStr;
    std::uint8_t unk20[0x78];
};
static_assert(sizeof(TableEntry_604300) == 0x98, "TableEntry_604300 size mismatch");
static_assert(offsetof(TableEntry_604300, keyStr) == 0x08, "TableEntry_604300::keyStr offset mismatch");
static_assert(offsetof(TableEntry_604300, keyLen) == 0x10, "TableEntry_604300::keyLen offset mismatch");
static_assert(offsetof(TableEntry_604300, resultStr) == 0x18, "TableEntry_604300::resultStr offset mismatch");

using CompareNFn_604300 = int (*)(const char*, const char*, std::size_t);

extern TableEntry_604300 g_entries_604300[0x4A];
extern const char g_emptyString_604300[];
extern CompareNFn_604300 g_compareN_604300;

const char* Function604300(const char* input);
