// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Streamd79400, ReadBitsd79400, ReadSignedd79400: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Streamd79400
{
    std::uint32_t ReadBitsd79400(std::uint32_t a_count);
    std::int32_t ReadSignedd79400(std::uint32_t a_count);
};
