// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: NameHash_ed3d50::NameHash_ed3d50.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xed3d50 NameHash_ed3d50::NameHash_ed3d50
// CI hash: 0xed3d50 ??0NameHash_ed3d50@@QEAA@PEBD@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b60000_e_o2.cpp:1228
// Adapted bodies: NameHash_ed3d50::NameHash_ed3d50.
#include "NameHash_ed3d50.h"

// The hash covers what stands before the last dot; up to four letters after it are kept.
NameHash_ed3d50::NameHash_ed3d50(const char* a_path) : file(0), extension(0)
{
    const char* const remap = NameTables_ed3d50::Remap();
    const char* current = a_path;
    const char* start = a_path;
    const std::uint32_t* table = nullptr;
    std::uint32_t crc = 0;
    std::uint32_t packed = 0;
    NameTables_ed3d50::CrcTable(table);
    for (std::int32_t character = *current; character; character = *++current) {
        if (character == '.') {
            while (start < current) {
                const std::int32_t index = remap[*start++];
                crc = (crc >> 8) ^ table[(index ^ crc) & 0xFF];
            }
        }
    }
    file = crc;
    if (start < current) {
        const std::int32_t dot = *start++;
        if (dot == '.') {
            if (start < current) {
                packed = remap[*start++];
                if (start < current) {
                    packed |= remap[*start++] << 8;
                    if (start < current) {
                        packed |= remap[*start++] << 16;
                        if (start < current) {
                            packed |= remap[*start] << 24;
                        }
                    }
                }
            }
        }
        extension = packed;
    }
}
