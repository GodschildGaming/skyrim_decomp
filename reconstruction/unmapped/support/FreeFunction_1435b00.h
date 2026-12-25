// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Base1_1435b00, Base2_1435b00, Cleanup58_1435b00, Derived1435b00, ClearBase2_130a840, unk08, unk20, data00, cleanup08, shared40, unk50, cleanup58: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

struct Base2_1435b00;

void ClearBase2_130a840(Base2_1435b00* a_base);  // callee: 0x130a840

struct Base1_1435b00
{
    // Empty virtual destructor for the primary base subobject.
    virtual ~Base1_1435b00()
    {
    }

    std::uint8_t unk08[0x10];
};
static_assert(sizeof(Base1_1435b00) == 0x18, "Base1_1435b00 size");

struct Base2_1435b00
{
    // Clears the secondary base subobject during destruction.
    virtual ~Base2_1435b00()
    {
        ClearBase2_130a840(this);
    }

    std::uint8_t unk20[0x20];
};
static_assert(sizeof(Base2_1435b00) == 0x28, "Base2_1435b00 size");

struct Cleanup58_1435b00
{
    // Invokes the optional cleanup callback on data00 and resets data00 to null.
    ~Cleanup58_1435b00()
    {
        if (cleanup08 != nullptr) {
            cleanup08(data00);
        }
        data00 = nullptr;
    }

    void* data00;
    void (*cleanup08)(void*);
};
static_assert(sizeof(Cleanup58_1435b00) == 0x10, "Cleanup58_1435b00 size");

struct Derived1435b00 : Base1_1435b00, Base2_1435b00
{
    ~Derived1435b00() override;  // compared: 0x1435b00

    std::shared_ptr<void> shared40;
    std::uint64_t         unk50;
    Cleanup58_1435b00     cleanup58;
};
static_assert(offsetof(Derived1435b00, shared40) == 0x40, "Derived1435b00::shared40");
static_assert(offsetof(Derived1435b00, cleanup58) == 0x58, "Derived1435b00::cleanup58");
