// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Impl12c3220, Callback12c3220, Content12c3220, Allocator12c3220, Size12c3220, Array12c3220, Handle12c3220, Counted12c3220: GUESS(low) STANDIN
// Unk_00, Unk_01, Unk_02, Unk_03, Unk_04, a_heap, a_other, unk38, unk00, Functionce0ed0, unk08, unk40, unk50, unk68, Function12c3220, unk10, unk0C: GUESS(low)
#pragma once

#include <cstdint>

class Impl12c3220
{
public:
    virtual void Unk_00();                      // 00
    virtual void Unk_01();                      // 01
    virtual void Unk_02();                      // 02
    virtual void Unk_03();                      // 03
    // noexcept: the exception data of 0x12c3220 has no entry for this call
    virtual void Unk_04(bool a_heap) noexcept;  // 04
};

// A callable; a small one is kept inside.
class Callback12c3220
{
public:
    Callback12c3220(const Callback12c3220& a_other);
    ~Callback12c3220()
    {
        if (unk38) {
            unk38->Unk_04(static_cast<void*>(unk38) != this);
            unk38 = nullptr;
        }
    }

    std::uint64_t unk00[7];  // 00
    Impl12c3220* unk38;      // 38
};

class Content12c3220
{
public:
    ~Content12c3220();

    std::uint8_t unk00[0x28];  // 00
};

class Allocator12c3220
{
public:
    ~Allocator12c3220();
    void Functionce0ed0();

    void* unk00;          // 00
    std::uint32_t unk08;  // 08
};

class Size12c3220
{
public:
    ~Size12c3220();

    std::uint32_t unk00;  // 00
};

class Array12c3220 : public Allocator12c3220, public Size12c3220
{
public:
    ~Array12c3220()
    {
        if (Allocator12c3220::unk00) {
            Functionce0ed0();
            Size12c3220::unk00 = 0;
        }
    }
};

class Handle12c3220
{
public:
    Callback12c3220 unk00;     // 00
    std::uint8_t unk40[0x10];  // 40
    Array12c3220 unk50;        // 50
    Content12c3220 unk68;      // 68
};

class Counted12c3220
{
public:
    // noexcept: the exception data of 0x12c3220 marks the function itself this way
    virtual void Function12c3220() noexcept;  // 00
    virtual void Unk_01() noexcept;           // 01
    virtual ~Counted12c3220();                // 02

    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    Handle12c3220 unk10;  // 10
};
