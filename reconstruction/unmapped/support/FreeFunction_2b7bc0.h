// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Data2b7bc0, Scopeebb430, Job2b7bc0: GUESS(low) STANDIN
// a_data, unk00, Function2b9b90, unk000, unk140, Function2b7bc0, a_job, scope, data: GUESS(low)
#pragma once

#include <cstdint>

struct Data2b7bc0;

class Scopeebb430
{
public:
    explicit Scopeebb430(Data2b7bc0* a_data);
    ~Scopeebb430();

    std::uint8_t unk00;  // 00
};

struct Job2b7bc0
{
    void Function2b9b90(Data2b7bc0* a_data);

    std::uint8_t unk000[0x140];  // 000
    Data2b7bc0* unk140;          // 140
};

void Function2b7bc0(Job2b7bc0* a_job);
