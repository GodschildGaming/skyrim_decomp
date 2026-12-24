// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Owner118d770, Unk_00, Unk_01, Unk_02, Unk_03, Func04, unk08, width, height, unk40, context, handle: GUESS(low) STANDIN; the owner is unknown, only what the code uses is declared
// Context118d770, Backend118d770, Result118d770, Dimensions118d770, unk00, backend, Func0E, value, extra: GUESS(low) STANDIN; only what the code uses of the callee object and its records is declared
// a_flags, a_handle, a_info, a_level, a_mode, a_out, a_unused, i, levelHeight, levelWidth, result: GUESS(low) STANDIN; placeholder names
// Unk_04, Unk_05, Unk_06, Unk_07, Unk_08, Unk_09, Unk_0A, Unk_0B, Unk_0C, Unk_0D: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

// guess: what the backend call hands back; two values.
struct Result118d770
{
    std::uint64_t value;  // 00
    std::int32_t extra;   // 08
};

// guess: the object that the context points at, used through one of its virtual functions.
class Backend118d770
{
public:
    virtual void Unk_00();  // 00
    virtual void Unk_01();  // 01
    virtual void Unk_02();  // 02
    virtual void Unk_03();  // 03
    virtual void Unk_04();  // 04
    virtual void Unk_05();  // 05
    virtual void Unk_06();  // 06
    virtual void Unk_07();  // 07
    virtual void Unk_08();  // 08
    virtual void Unk_09();  // 09
    virtual void Unk_0A();  // 0A
    virtual void Unk_0B();  // 0B
    virtual void Unk_0C();  // 0C
    virtual void Unk_0D();  // 0D
    // guess: asks about one level of the handle's contents and writes the answer to a_out; the meaning of the other values is not known.
    virtual void Func0E(std::uint64_t a_handle, std::uint32_t a_level, std::uint32_t a_mode, std::uint32_t a_unused, Result118d770* a_out);  // 0E
};

// guess: a holder of the backend; only the backend is declared.
struct Context118d770
{
    std::uint64_t unk00[0x93];  // 00
    Backend118d770* backend;    // 498
};

// guess: the record that the call fills in; two sizes, a value and one more number.
struct Dimensions118d770
{
    std::int32_t width;   // 00
    std::int32_t height;  // 04
    std::uint64_t value;  // 08
    std::int32_t extra;   // 10
};

class Owner118d770
{
public:
    virtual void Unk_00();  // 00
    virtual void Unk_01();  // 01
    virtual void Unk_02();  // 02
    virtual void Unk_03();  // 03
    // Halves the width and height a_level times, never below 1, asks the backend about that level of the handle (the bit 0 of a_flags picks the mode) and fills a_info with the halved sizes and the backend's answer; always returns 1. The second argument is not used.
    virtual std::int32_t Func04(std::int32_t a_level, void* a_unused, Dimensions118d770* a_info, std::uint32_t a_flags);  // 04

    std::uint64_t unk08[6];    // 08
    std::int32_t width;        // 38
    std::int32_t height;       // 3C
    std::uint64_t unk40[5];    // 40
    Context118d770* context;   // 68
    std::uint64_t handle;      // 70
};
