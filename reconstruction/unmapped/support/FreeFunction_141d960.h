// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function141d960, Channel141d960, Disabled141d960, Logging141d960, Level141d960, Log141d960, Enabled141d960, Report141d960, Format141d960, Message141d960, Length141d960, Assign141d960: GUESS(low)
#pragma once

extern int Channel141d960;
extern const char Format141d960[], Message141d960[];
bool Disabled141d960(int, int);
bool Logging141d960();
int Level141d960(int);
void Log141d960(int, const char*, const char*);
bool Enabled141d960(int, int);
void Report141d960(int, const char*, const char*);
unsigned long long Length141d960(const char*);
void Assign141d960(void*, const char*, unsigned long long);

void* Function141d960(void* dest, const char* source);
