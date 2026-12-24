// Source exposure: mixed (the pinned image listing; the twin unit reconstruction/unmapped/support/Ownerc5a090_c5a090).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xc5a090 (unmapped/support/Ownerc5a090_c5a090): source copied, the class name replaced and the value type widened to 64 bits.
// Adapted bodies: Ownerc5a210::Functionc5a210, copied from the twin unit reconstruction/unmapped/support/Ownerc5a090_c5a090 (this project, CC0-1.0).
// Ownerc5a210, Ownerc5a210::Functionc5a210, Ownerc5a210::source, Ownerc5a210::unk08, Sourcec5a210, Sourcec5a210::Callee5a740: GUESS(low) STANDIN; only what the function uses is declared
// a_negate, a_out, negate, value: GUESS(low) STANDIN; placeholder names
// unk00: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

// Value source read through a helper that also reports a sign flag; only what the function uses is declared.
struct Sourcec5a210
{
    // Reads the value and reports through the flag whether to negate it; not reconstructed here.
    std::int64_t Callee5a740(bool* a_negate);
};

class Ownerc5a210
{
public:
    // Stores the source's value, negated when the source says so, and returns this object.
    Ownerc5a210* Functionc5a210(std::int64_t* a_out);

    std::uint64_t unk00;     // 00
    std::uint64_t unk08;     // 08
    Sourcec5a210* source;    // 10
};