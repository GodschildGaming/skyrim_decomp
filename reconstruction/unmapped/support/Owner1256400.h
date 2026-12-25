// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Impl1256400, Callback1256400, Result1256400, Part1256400, Owner1256400: GUESS(low) STANDIN
// Unk_00, Unk_01, Unk_02, Unk_03, Unk_04, a_heap, a_other, unk38, unk00, a_error, Function129f6a0, a_first, a_second, a_count, a_callback, Function1256400, unk09, unk0A, unk50: GUESS(low)
#pragma once

#include <cstdint>

class Impl1256400
{
public:
    virtual void Unk_00();                      // 00
    virtual void Unk_01();                      // 01
    virtual void Unk_02();                      // 02
    virtual void Unk_03();                      // 03
    // noexcept: the exception data of 0x1256400 has no entry for this call
    virtual void Unk_04(bool a_heap) noexcept;  // 04
};

// A callable; a small one is kept inside.
class Callback1256400
{
public:
    Callback1256400(const Callback1256400& a_other);
    ~Callback1256400()
    {
        if (unk38) {
            unk38->Unk_04(static_cast<void*>(unk38) != this);
            unk38 = nullptr;
        }
    }

    std::uint64_t unk00[7];  // 00
    Impl1256400* unk38;      // 38
};

class Result1256400
{
public:
    explicit Result1256400(int a_error);
    Result1256400(const Result1256400& a_other);
    ~Result1256400();

    std::uint64_t unk00;  // 00
};

class Part1256400
{
public:
    Result1256400 Function129f6a0(void* a_first, void* a_second, std::uint32_t a_count, const Callback1256400& a_callback);
};

class Owner1256400
{
public:
    Result1256400 Function1256400(void* a_first, void* a_second, std::uint32_t a_count, Callback1256400 a_callback);

    std::uint8_t unk00[9];     // 00
    bool unk09;                // 09
    std::uint8_t unk0A[0x46];  // 0A
    Part1256400* unk50;        // 50
};
