// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written after the merged twin 0x5ec790 (unmapped/leaves/Unk5ec790_5ec790); the member offset is from the listing of this function.
// SPDX-License-Identifier: CC0-1.0
// Obj5ebf80, Obj5ebf80::Function5ebf80, Obj5ebf80::unk00, Obj5ebf80::unk08, Obj5ebf80::node, Node5ebf80, Node5ebf80::item: GUESS(low) STANDIN; the owner class is not identified
#pragma once

#include <cstddef>
#include <cstdint>

// guess: a list node with its item first.
struct Node5ebf80
{
    void* item;  // 00
};

class Obj5ebf80
{
public:
    void* Function5ebf80() const;  // compared: 0x5ebf80

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    Node5ebf80*   node;   // 10
};
static_assert(offsetof(Obj5ebf80, node) == 0x10, "Obj5ebf80::node offset");
