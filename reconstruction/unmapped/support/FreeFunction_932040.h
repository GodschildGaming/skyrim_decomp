// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Record932040, first, second, values, transferRef932040, stream, value, flags, transferData932040, data, size, width, Function932040, record: GUESS(low)
#pragma once

struct Record932040
{
    void* first;
    void* second;
    unsigned values[4];
};

void transferRef932040(void* stream, void* value, unsigned flags);
void transferData932040(void* stream, unsigned* data, unsigned size, unsigned width, unsigned flags);

void Function932040(Record932040* record, void* stream);
