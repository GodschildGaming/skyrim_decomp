// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function62e960, Text_62e960, value, Prefix_62e960, Name_62e960, Suffix_62e960, Format_62e960, Append_62e960, Render_62e960, Assign_62e960: GUESS(low)
#pragma once

struct Text_62e960 {
    const char* value;
};

extern "C" {
extern const char Prefix_62e960[];
extern const char* Name_62e960;
extern const char Suffix_62e960[];
extern const char Format_62e960[];
extern int (*Append_62e960)(char*, unsigned long long, const char*);
int Render_62e960(char*, unsigned long long, const char*, ...);
void Assign_62e960(Text_62e960*, const char*);
}

void Function62e960(Text_62e960* text);
