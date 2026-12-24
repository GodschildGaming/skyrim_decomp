// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Owner12bea20, Settings12bea20, Listener12bea20, Owner12bea20::Register and the members of these classes: GUESS(low) STANDIN; only what the function uses is declared
// a_callback, id, listener: GUESS(low) STANDIN; placeholder names
// Accept, Register, Unk_00, Unk_01, flag0A, unk00, unk08, unk10, unk18: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>

// guess: a settings block; only the flag byte at offset 0A is read.
struct Settings12bea20
{
    std::uint64_t unk00;  // 00
    std::uint16_t unk08;  // 08
    std::uint8_t flag0A;  // 0A
};

// guess: a listener that takes a callback by value and answers with an id.
class Listener12bea20
{
public:
    virtual void Unk_00();  // 00
    virtual void Unk_01();  // 01
    virtual std::size_t Accept(std::function<void()> a_callback);  // 02
};

class Owner12bea20
{
public:
    // guess: while the settings flag is set, the count at offset 18 is above zero and a first listener exists, hands that listener a copy of the
    // callback and returns its answer; otherwise returns the all-ones value. The callback argument is
    // destroyed afterwards in either case.
    std::size_t Register(std::function<void()> a_callback);  // compared: 0x12bea20

    Settings12bea20* unk00;     // 00
    Listener12bea20** unk08;    // 08
    std::uint64_t unk10;        // 10
    std::uint32_t unk18;        // 18
};
