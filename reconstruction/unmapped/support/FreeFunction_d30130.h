// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Entry_d30130, Functiond30130, Key_d30130, Table_d30130, bucket_d30130, code_d30130, detail_d30130, entries_d30130, key, key_d30130, mask_d30130, next_d30130, payload_d30130, source, unknown_d30130, findIndex_d30130: GUESS(low)
#pragma once

struct Key_d30130 {
    unsigned code_d30130;
    unsigned unknown_d30130;
    short detail_d30130;
};

struct Entry_d30130 {
    unsigned long long next_d30130;
    unsigned long long bucket_d30130;
    Key_d30130 key_d30130;
    char payload_d30130[28];
};

struct Table_d30130 {
    unsigned long long unknown_d30130;
    unsigned long long mask_d30130;
    Entry_d30130 entries_d30130[1];
};

unsigned long long Functiond30130(const Table_d30130* const* source, const Key_d30130* key);
