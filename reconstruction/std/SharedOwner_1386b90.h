// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SharedOwner_1386b90, SharedItem1386b90, SharedItem1386c10, shared: GUESS(low) STANDIN
// unk00, unk08: GUESS(low); named by slot or offset, purposes unknown
#pragma once

#include <cstdint>
#include <memory>

// The items the two owners share; only their addresses are used.
struct SharedItem1386b90;
struct SharedItem1386c10;

template <class Item>
struct SharedOwner_1386b90
{
    std::uint64_t         unk00;   // 00
    std::uint64_t         unk08;   // 08
    std::shared_ptr<Item> shared;  // 10
};
static_assert(sizeof(SharedOwner_1386b90<SharedItem1386b90>) == 0x20, "SharedOwner_1386b90 size");
