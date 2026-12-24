// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SharedHolder_12d1a60, Referent12d1a60, SharedHolder_12f9bf0, Referent12f9bf0, SharedHolder_13867d0, Referent13867d0, object: GUESS(low) STANDIN
// unk00: GUESS(low); named by slot or offset, purposes unknown
#pragma once

#include <cstdint>
#include <memory>

struct Referent12d1a60;

struct SharedHolder_12d1a60
{
    ~SharedHolder_12d1a60();

    std::uint64_t                     unk00;   // 00
    std::shared_ptr<Referent12d1a60> object;  // 08
};
static_assert(sizeof(SharedHolder_12d1a60) == 0x18, "SharedHolder_12d1a60 size");

struct Referent12f9bf0;

struct SharedHolder_12f9bf0
{
    ~SharedHolder_12f9bf0();

    std::uint64_t                     unk00;   // 00
    std::shared_ptr<Referent12f9bf0> object;  // 08
};
static_assert(sizeof(SharedHolder_12f9bf0) == 0x18, "SharedHolder_12f9bf0 size");

struct Referent13867d0;

struct SharedHolder_13867d0
{
    ~SharedHolder_13867d0();

    std::uint64_t                     unk00;   // 00
    std::shared_ptr<Referent13867d0> object;  // 08
};
static_assert(sizeof(SharedHolder_13867d0) == 0x18, "SharedHolder_13867d0 size");
