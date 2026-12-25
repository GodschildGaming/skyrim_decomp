// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiona68250, List_a68250, entries, unknown, count, Begin_a68250, Visit_a68250, Process_a68250, Finish_a68250: GUESS(low)
#pragma once

struct List_a68250 {
    void** entries;
    unsigned long long unknown;
    unsigned count;
};

extern "C" void Begin_a68250(void*);
extern "C" void Visit_a68250(void*, void*, unsigned, unsigned, bool);
extern "C" void Process_a68250(void*, void*);
extern "C" void Finish_a68250(void*);

void Functiona68250(void* context, const List_a68250& first, const List_a68250& second);
