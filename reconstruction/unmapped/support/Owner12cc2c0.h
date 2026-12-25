// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Owner12cc2c0: GUESS(low) STANDIN
// Function12b2be0, a_handle, Function12cdfa0, a_name, a_list, Function12ceba0, Function12cc2c0, unk18, unk28, unk20, unk00, unk24, Load, error: GUESS(low)
#pragma once

#include <cstdint>

int Function12b2be0(std::uint64_t a_handle);
void Function12cdfa0(const char* a_name, void*& a_list);
void Function12ceba0(void* a_list, const char* a_name);

class Owner12cc2c0
{
public:
    int Function12cc2c0(const char* a_name);
    int Load()
    {
        if (unk18 != 0xFFFFFFFFFFFFFFFF) {
            const int error = Function12b2be0(unk18);
            if (error != 0) {
                return error;
            }
        }
        if (!unk28) {
            Function12cdfa0("NONE", unk28);
        }
        return unk20;
    }

    std::uint8_t unk00[0x18];  // 00
    std::uint64_t unk18;       // 18
    std::int32_t unk20;        // 20
    std::uint8_t unk24[0x4];   // 24
    void* unk28;               // 28
};
