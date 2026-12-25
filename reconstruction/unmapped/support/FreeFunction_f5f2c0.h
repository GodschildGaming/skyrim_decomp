// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionf5f2c0, ElemF5f2c0, ObjF5f2c0, HelperF5f380, HelperEaca30, unk00, elems48, cap50, unk52, ptrs58: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class ElemF5f2c0
{
public:
    virtual ~ElemF5f2c0() = default;
};

struct ObjF5f2c0
{
    std::uint8_t unk00[0x48];  // 00
    ElemF5f2c0* elems48;       // 48
    std::uint16_t cap50;       // 50
    std::uint8_t unk52[0x06];  // 52
    void** ptrs58;             // 58
};
static_assert(offsetof(ObjF5f2c0, elems48) == 0x48, "elems48 offset");
static_assert(offsetof(ObjF5f2c0, cap50) == 0x50, "cap50 offset");
static_assert(offsetof(ObjF5f2c0, ptrs58) == 0x58, "ptrs58 offset");

void HelperF5f380(ObjF5f2c0* a_self, std::uint16_t a_a, std::uint16_t a_b);  // external: 0xf5f380
void HelperEaca30(void* a_ptr);                                        // external: 0xeaca30

void Functionf5f2c0(ObjF5f2c0* a_self, std::uint16_t a_cap, std::uint16_t a_arg);  // compared: 0xf5f2c0
