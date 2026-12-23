// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionce7c10, Text_ce7c10, Record_ce7c10, Init_ce7c10, Assign_ce7c10, g_empty_ce7c10, g_initial_ce7c10, data, length, id, storage: GUESS(low)
#pragma once

struct Text_ce7c10 {
    const char* data;
    unsigned length;
    ~Text_ce7c10();
};

struct Record_ce7c10 {
    unsigned id;
    void* storage;
};

extern const char g_empty_ce7c10[];
extern const char g_initial_ce7c10[];
void Init_ce7c10(void** storage, const char* text, unsigned length);
void Assign_ce7c10(void** storage, const char* text, unsigned length);

void Functionce7c10(Record_ce7c10* record, unsigned id, Text_ce7c10 text);
