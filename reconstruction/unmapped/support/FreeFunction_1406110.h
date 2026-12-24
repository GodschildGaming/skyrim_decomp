// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1406110, Output_1406110, IsSafe_1406110, Append_1406110, Escape_1406110, Digits_1406110: GUESS(low)
#pragma once

struct Output_1406110;
extern "C" {
bool IsSafe_1406110(unsigned char value);
void Append_1406110(Output_1406110*, const char*, unsigned long long);
extern const char Escape_1406110[];
extern const char* Digits_1406110;
}

void Function1406110(const char* input, Output_1406110* output);
