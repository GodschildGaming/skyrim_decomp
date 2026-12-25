// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1447170, State1447170, unknown, handle, reserved, error, Close1447170, Error1447170, Channel1447170, Disabled1447170, Logging1447170, Level1447170, Log1447170, Enabled1447170, Report1447170, Message1447170, Handle1447170: GUESS(low)
#pragma once

struct State1447170 {
    char unknown[0x68];
    void* handle;
    unsigned reserved;
    unsigned error;
};
extern "C" __declspec(dllimport) int Close1447170(void*, unsigned);
extern "C" __declspec(dllimport) unsigned Error1447170();
extern int Channel1447170;
extern const char Message1447170[];
bool Disabled1447170(int, int);
bool Logging1447170();
int Level1447170(int);
void Log1447170(int, const char*);
bool Enabled1447170(int, int);
void Report1447170(int, const char*);
void Handle1447170(State1447170*);

void Function1447170(State1447170* state);
