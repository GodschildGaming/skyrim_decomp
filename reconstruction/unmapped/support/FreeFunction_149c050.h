// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function149c050, Item_149c050, Owner_149c050, Validator_149c050, Logger_149c050, g_fmt_149c050, ValidateItem_1490c60, Format_118990: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Item_149c050 {
    std::uint8_t unk00[0x10];
};
static_assert(sizeof(Item_149c050) == 0x10, "Item_149c050 size mismatch");

struct Owner_149c050 {
    std::uint8_t unk00[0x10];
    std::uint32_t itemCount;
    std::uint8_t unk14[0x0C];
    Item_149c050 items[1];
};
static_assert(offsetof(Owner_149c050, itemCount) == 0x10, "Owner_149c050::itemCount offset mismatch");
static_assert(offsetof(Owner_149c050, items) == 0x20, "Owner_149c050::items offset mismatch");

struct Validator_149c050 {
    virtual void Vfunc00();
    virtual void Vfunc01();
    virtual void Vfunc02();
    virtual void Vfunc03();
    virtual void Vfunc04();
    virtual void Vfunc05();
    virtual void Vfunc06();
    virtual void Vfunc07();
    virtual void Vfunc08();
    virtual void Vfunc09();
    virtual void Vfunc10();
    virtual const char* Vfunc11(Owner_149c050* owner);
};

struct Logger_149c050 {
    virtual void Vfunc00();
    virtual void Vfunc01();
    virtual void Vfunc02();
    virtual void Vfunc03(const char* text, std::uint32_t level);
};

extern const char g_fmt_149c050[];

bool ValidateItem_1490c60(Item_149c050* item, void* context, Validator_149c050* validator);
void Format_118990(char* dst, std::size_t dstSize, const char* fmt, ...);
bool Function149c050(Owner_149c050* self, void* context, Validator_149c050* validator, Logger_149c050* logger);
