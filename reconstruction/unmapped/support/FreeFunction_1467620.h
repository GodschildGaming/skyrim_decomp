// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Payload_1467620, data, size, DecodeShort_1467620, DecodeLong_1467620, Function1467620: GUESS(low)
#pragma once

#include <cstdint>
#include <cstring>

struct Payload_1467620 {
    const unsigned char* data;
    std::uint64_t size;

    Payload_1467620(const unsigned char* start, std::uint64_t count)
        : data(start), size(count) {}
};

extern "C" std::uint16_t DecodeShort_1467620(std::uint16_t);
extern "C" std::uint64_t DecodeLong_1467620(std::uint64_t);

Payload_1467620 Function1467620(const unsigned char* const* frame);
