// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Summary_1285eb0, Source1285eb0, GetUnk50, unk00, unk08, unk10, unk11, unk12, unk18, unk48, unk50, a_source: GUESS(low) STANDIN
// Optional1277fb0: GUESS(low) STANDIN; declared in the included header
#pragma once

#include <cstddef>
#include <cstdint>

#include "Optional1277fb0.h"

// The object that a summary is made from.
class Source1285eb0
{
public:
    // Returns a copy of the value that may be absent.
    Optional1277fb0<std::uint64_t> GetUnk50() const { return unk50; }

    std::uint64_t                  unk00;        // 00
    std::uint64_t                  unk08;        // 08
    std::uint8_t                   unk10;        // 10
    bool                           unk11;        // 11
    std::uint8_t                   unk12[0x36];  // 12
    std::uint64_t                  unk48;        // 48
    Optional1277fb0<std::uint64_t> unk50;        // 50
};
static_assert(offsetof(Source1285eb0, unk48) == 0x48, "Source1285eb0::unk48 offset");
static_assert(offsetof(Source1285eb0, unk50) == 0x50, "Source1285eb0::unk50 offset");

// The few values of a source that a caller wants, without its optional one.
class Summary_1285eb0
{
public:
    explicit Summary_1285eb0(const Source1285eb0& a_source);

    std::uint64_t unk00;  // 00
    bool          unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18, zero when the source has none
};
