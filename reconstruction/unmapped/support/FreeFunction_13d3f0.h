// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function13d3f0, Base13d3f0, Sub98_13d3f0, SubD8_13d3f0, Derived13d3f0, Backout13d3f0, VFunc00, CopyBody13d3f0, ptr00, str58, str78, sub98, subD8, first00, last08, alloc10, Emplace, Release: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>
#include <string>

struct Base13d3f0
{
    std::uint8_t unk08[0x50];

    // Virtual slot 0 placeholder establishing the vtable pointer at offset 0x00.
    virtual void VFunc00();

    // Copy-constructs Base13d3f0 from a_other.
    Base13d3f0(const Base13d3f0& a_other);

    // Destroys Base13d3f0.
    ~Base13d3f0();
};
static_assert(sizeof(Base13d3f0) == 0x58, "Base13d3f0 size");

struct Sub98_13d3f0
{
    std::uint8_t unk00[0x40];

    // Default-constructs Sub98_13d3f0.
    Sub98_13d3f0();

    // Destroys Sub98_13d3f0.
    ~Sub98_13d3f0();
};
static_assert(sizeof(Sub98_13d3f0) == 0x40, "Sub98_13d3f0 size");

struct SubD8_13d3f0
{
    void* ptr00;
    std::uint64_t unk08;

    // Default-constructs SubD8_13d3f0 with a null pointer.
    SubD8_13d3f0() : ptr00(nullptr) {}

    // Destroys SubD8_13d3f0.
    ~SubD8_13d3f0();
};
static_assert(offsetof(SubD8_13d3f0, ptr00) == 0x00, "SubD8_13d3f0::ptr00 offset");
static_assert(sizeof(SubD8_13d3f0) == 0x10, "SubD8_13d3f0 size");

struct Derived13d3f0 : Base13d3f0
{
    std::string str58;
    std::string str78;
    Sub98_13d3f0 sub98;
    SubD8_13d3f0 subD8;

    // Virtual slot 0 override establishing Derived13d3f0's vtable.
    void VFunc00() override;

    // Copies the derived payload from a_other into this instance.
    void CopyBody13d3f0(const Derived13d3f0& a_other);

    // Copy-constructs Derived13d3f0 by initializing base and members then copying payload from a_other.
    Derived13d3f0(const Derived13d3f0& a_other)
        : Base13d3f0(a_other), str58(), str78(), sub98(), subD8()
    {
        CopyBody13d3f0(a_other);
    }
};
static_assert(offsetof(Derived13d3f0, str58) == 0x58, "Derived13d3f0::str58 offset");
static_assert(offsetof(Derived13d3f0, str78) == 0x78, "Derived13d3f0::str78 offset");
static_assert(offsetof(Derived13d3f0, sub98) == 0x98, "Derived13d3f0::sub98 offset");
static_assert(offsetof(Derived13d3f0, subD8) == 0xD8, "Derived13d3f0::subD8 offset");
static_assert(sizeof(Derived13d3f0) == 0xE8, "Derived13d3f0 size");

struct Backout13d3f0
{
    Derived13d3f0* first00;
    Derived13d3f0* last08;
    void* alloc10;

    // Tracks constructed elements starting at a_dest under a_alloc.
    Backout13d3f0(Derived13d3f0* a_dest, void* a_alloc)
        : first00(a_dest), last08(a_dest), alloc10(a_alloc)
    {}

    // Placement copy-constructs a Derived13d3f0 at last08 and advances last08.
    void Emplace(const Derived13d3f0& a_src)
    {
        ::new (static_cast<void*>(last08)) Derived13d3f0(a_src);
        ++last08;
    }

    // Commits all constructed elements so the destructor does not roll them back.
    void Release()
    {
        first00 = last08;
    }

    // Destroys any uncommitted elements in [first00, last08) on exception unwind.
    ~Backout13d3f0()
    {
        for (; first00 != last08; ++first00) {
            first00->~Derived13d3f0();
        }
    }
};
static_assert(offsetof(Backout13d3f0, first00) == 0x00, "Backout13d3f0::first00 offset");
static_assert(offsetof(Backout13d3f0, last08) == 0x08, "Backout13d3f0::last08 offset");
static_assert(offsetof(Backout13d3f0, alloc10) == 0x10, "Backout13d3f0::alloc10 offset");
static_assert(sizeof(Backout13d3f0) == 0x18, "Backout13d3f0 size");

// Copy-constructs Derived13d3f0 elements from [a_first, a_last) into uninitialized storage at a_dest with unwind rollback.
void Function13d3f0(void* a_alloc, const Derived13d3f0* a_first, const Derived13d3f0* a_last, Derived13d3f0* a_dest);
