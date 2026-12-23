// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function11ad380, Write_11ad380, Finish_11ad380, Read_11ad380: GUESS(low)
#pragma once

void Write_11ad380(void* stream, const void* data, unsigned size);
void Finish_11ad380(void* stream);
void Read_11ad380(void* stream, void* data, unsigned size);

void Function11ad380(void* stream, void* data, unsigned key);
