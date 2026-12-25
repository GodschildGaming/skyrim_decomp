// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function12ff260, Gate12ff260, Table12ff260, State12ff260, table, unknown, active, start, prefix, first, gap, phase, reserved, second, g_id_12ff260, g_label_12ff260, Check12ff260, Enabled12ff260, Level12ff260, Begin12ff260, Select12ff260, End12ff260, Finish12ff260, Activate12ff260: GUESS(low)
#pragma once

#include <cstdint>

struct Gate12ff260;
struct Table12ff260 {
    void* unknown[4];
    void (*start)(Gate12ff260*);
};

struct Gate12ff260 {
    Table12ff260* table;
    unsigned char unknown[9];
    char active;
};

struct State12ff260 {
    unsigned char prefix[0xb7c0];
    Gate12ff260 first;
    unsigned char gap[0xb960 - 0xb7c0 - sizeof(Gate12ff260)];
    unsigned phase;
    unsigned char reserved[0xd828 - 0xb964];
    Gate12ff260 second;
};

extern unsigned g_id_12ff260;
extern const char g_label_12ff260[];
bool Check12ff260(unsigned, int);
bool Enabled12ff260();
int Level12ff260(unsigned);
void Begin12ff260(int, const char*);
bool Select12ff260(int, unsigned);
void End12ff260(int, const char*);
void Finish12ff260(State12ff260*);

void Function12ff260(State12ff260* state);
