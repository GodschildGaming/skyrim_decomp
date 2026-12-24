// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Stream1446b80, Reserved1446b80, Reserved0_1446b80, Reserved1_1446b80, Reserved2_1446b80, Reserved3_1446b80, Reserved4_1446b80, Reserved5_1446b80, Reserved6_1446b80, Reserved7_1446b80, Reserved8_1446b80, Length1446b80, Reader1446b80, Function1446b80: GUESS(low)
// Reader1446b80::unknown, Reader1446b80::stream: GUESS(low)
#pragma once

#include <cstdint>

// Partial declaration for the stream size query and its owner.
struct Stream1446b80 {
    virtual void Reserved1446b80() = 0;
    virtual void Reserved0_1446b80() = 0;
    virtual void Reserved1_1446b80() = 0;
    virtual void Reserved2_1446b80() = 0;
    virtual void Reserved3_1446b80() = 0;
    virtual void Reserved4_1446b80() = 0;
    virtual void Reserved5_1446b80() = 0;
    virtual void Reserved6_1446b80() = 0;
    virtual void Reserved7_1446b80() = 0;
    virtual void Reserved8_1446b80() = 0;
    virtual std::uint64_t Length1446b80() = 0;
};

struct Reader1446b80 {
    std::uint8_t unknown[64];
    Stream1446b80* stream;
};

std::uint64_t Function1446b80(Reader1446b80* reader, std::uint64_t index);
