// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione48220, Entry_e48220, Cursor_e48220, State_e48220, Ready_e48220, Apply_e48220, Refresh_e48220, current, end, unknown, state, pending, data, flags, reserved: GUESS(low)
#pragma once

struct Entry_e48220
{
    unsigned data;
    unsigned short flags, reserved;
};

struct State_e48220
{
    unsigned char unknown[0x7c];
};

struct Cursor_e48220
{
    Entry_e48220* current;
    Entry_e48220* end;
    unsigned char unknown[8];
    State_e48220 state;
    unsigned pending;
};

bool Ready_e48220(State_e48220*);
void Apply_e48220(State_e48220*, unsigned);
void Refresh_e48220(Cursor_e48220*);

void Functione48220(Cursor_e48220* cursor);  // compared: 0xe48220
