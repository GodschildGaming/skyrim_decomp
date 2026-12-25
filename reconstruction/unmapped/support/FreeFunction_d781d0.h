// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond781d0, SourceD781d0, MetaD781d0, TargetD781d0, HelperCf31e0, HelperCf3250, HelperCfd440, HelperCfe280, GetName08, GetFlags20, unk00, val18, unk08, field08, field10, field18, unk1C, src20, tag28, unk2A, name30, unk38, d40, f44, f48, f4C, f50, d54, b58: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class SourceD781d0
{
public:
    virtual void V00();
    virtual const char* GetName08();   // vtable +0x08
    virtual void V10();
    virtual void V18();
    virtual std::uint32_t GetFlags20();  // vtable +0x20
};

struct MetaD781d0
{
    std::uint8_t unk00[0x18];  // 00
    std::uint32_t val18;       // 18
};
static_assert(offsetof(MetaD781d0, val18) == 0x18, "val18 offset");

struct TargetD781d0
{
    std::uint8_t unk00[0x08];   // 00
    void* field08;              // 08
    MetaD781d0* field10;        // 10
    std::uint32_t field18;      // 18
    std::uint8_t unk1C[0x04];   // 1C
    SourceD781d0* src20;        // 20
    std::uint16_t tag28;        // 28
    std::uint8_t unk2A[0x06];   // 2A
    std::uint8_t name30[0x10];  // 30
    std::uint32_t d40;          // 40
    float f44;                  // 44
    float f48;                  // 48
    float f4C;                  // 4C
    float f50;                  // 50
    std::uint32_t d54;          // 54
    std::uint8_t b58;           // 58
};
static_assert(offsetof(TargetD781d0, field08) == 0x08, "field08 offset");
static_assert(offsetof(TargetD781d0, field18) == 0x18, "field18 offset");
static_assert(offsetof(TargetD781d0, src20) == 0x20, "src20 offset");
static_assert(offsetof(TargetD781d0, tag28) == 0x28, "tag28 offset");
static_assert(offsetof(TargetD781d0, name30) == 0x30, "name30 offset");
static_assert(offsetof(TargetD781d0, d40) == 0x40, "d40 offset");
static_assert(offsetof(TargetD781d0, f44) == 0x44, "f44 offset");
static_assert(offsetof(TargetD781d0, f4C) == 0x4C, "f4C offset");
static_assert(offsetof(TargetD781d0, d54) == 0x54, "d54 offset");
static_assert(offsetof(TargetD781d0, b58) == 0x58, "b58 offset");

void HelperCf31e0(SourceD781d0* a_src);                      // external: 0xcf31e0
void HelperCf3250(SourceD781d0* a_src);                      // external: 0xcf3250
void HelperCfd440(void* a_name, const char* a_text);         // external: 0xcfd440
void HelperCfe280(void* a_name);                             // external: 0xcfe280

void Functiond781d0(TargetD781d0* a_self, SourceD781d0* a_src, void* a_field08, MetaD781d0* a_meta);  // compared: 0xd781d0
