// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionf43540, Block_f43540, Input_f43540, Triple_f43540, values_f43540, first_f43540, rows_f43540, tail_f43540, Reader_f43540, state_f43540, position_f43540, reserved_f43540, read_f43540, unknown_f43540, reader_f43540, Load_f43540: GUESS(low)
#pragma once

struct Triple_f43540 {
    unsigned values_f43540[3];
};

struct Block_f43540 {
    Triple_f43540 first_f43540;
    Triple_f43540 rows_f43540[3];
    Triple_f43540 tail_f43540;
};

struct Reader_f43540 {
    void* state_f43540;
    unsigned position_f43540;
    unsigned reserved_f43540;
    unsigned (*read_f43540)(Reader_f43540*, Triple_f43540*, unsigned, unsigned*, unsigned);
};

struct Input_f43540 {
    unsigned char unknown_f43540[0x298];
    Reader_f43540* reader_f43540;
};

extern "C" void Load_f43540(Triple_f43540*, Input_f43540*);

void Functionf43540(Block_f43540* block, Input_f43540* input);
