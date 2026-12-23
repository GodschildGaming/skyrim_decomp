// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functioneb4610, modeeb4610, stateeb4610, allocatoreb4610, nameeb4610, initializeeb4610, allocateeb4610: GUESS(low)
#pragma once

#include <cstring>

extern unsigned char modeeb4610;
extern unsigned stateeb4610;
extern unsigned char allocatoreb4610[];
extern char* nameeb4610;
void initializeeb4610(void*, unsigned*);
char* allocateeb4610(void*, size_t, unsigned, bool);

void Functioneb4610(unsigned char mode, const char* name);  // compared: 0xeb4610
