// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione67690, Record_e67690, tag, values, count, Stream_e67690, StreamTable_e67690, table, unknown, write: GUESS(low)
#pragma once

#include <cstdint>

struct Record_e67690 {
    unsigned tag;
    const std::uint16_t* values;
    std::uint64_t count;
};

struct Stream_e67690;
struct StreamTable_e67690 {
    void* unknown[9];
    void (*write)(Stream_e67690*, const void*, unsigned);
};

struct Stream_e67690 {
    StreamTable_e67690* table;
};

void Functione67690(const Record_e67690* record, Stream_e67690* stream);
