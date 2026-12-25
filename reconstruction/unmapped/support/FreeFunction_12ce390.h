// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Node12ce390: GUESS(low) STANDIN
// unk00, unk08, unk18, Function12ce390, a_name, a_node, GetName: GUESS(low)
#pragma once

#include <cstdint>

struct Node12ce390
{
    const char* GetName() const { return unk00 ? unk00 : ""; }

    const char* unk00;         // 00
    std::uint64_t unk08[2];    // 08
    const Node12ce390* unk18;  // 18
};

const Node12ce390* Function12ce390(const char* a_name, const Node12ce390* a_node);
