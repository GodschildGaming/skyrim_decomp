// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// WriteField_e60c70, Functione60c70, Record_e60c70, Writer_e60c70, WriterTable_e60c70, write_e60c70, first, second, flag, last, table, unknown: GUESS(low)
#pragma once

#include <cstdint>

struct Record_e60c70 {
    std::uint64_t first;
    std::uint64_t second;
    unsigned char flag;
    std::uint64_t last;
};

struct Writer_e60c70;
struct WriterTable_e60c70 {
    void* unknown[9];
    void (*write_e60c70)(Writer_e60c70*, const void*, unsigned);
};

struct Writer_e60c70 {
    WriterTable_e60c70* table;
};

void Functione60c70(const Record_e60c70* record, Writer_e60c70* writer);
