// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objabfc20, Resultabfc20, Functionabfc20, unk00, unk08, a_first, a_result, Functionabfc40: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

struct Resultabfc20
{
    std::uint64_t unk00;  // 00
    std::int32_t unk08;  // 08
};

class Objabfc20
{
public:
    void Functionabfc20(void* a_first, Resultabfc20* a_result);
    void Functionabfc40(void* a_first, Resultabfc20* a_result);  // external: 0xabfc40
};
