// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1378800, Block_1378800, Part_1378800, Record_1378800, bytes, tag, owner, flags, link, block, first, second, third, fourth: GUESS(low)
#pragma once

#include <cstdint>

struct Block_1378800 {
    std::uint8_t bytes[0x20420];
    Block_1378800(const Block_1378800&);
    ~Block_1378800();
};

struct Part_1378800 {
    std::uint8_t bytes[0x1E8];
    Part_1378800(const Part_1378800&);
    ~Part_1378800();
};

struct Record_1378800 {
    unsigned tag;
    void* owner;
    std::uint16_t flags;
    void* link;
    Block_1378800 block;
    Part_1378800 first;
    Part_1378800 second;
    Part_1378800 third;
    Part_1378800 fourth;
};

Record_1378800 Function1378800(const Record_1378800& source);
