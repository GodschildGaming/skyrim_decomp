// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Options1301820, Format1301820, Function1301820: GUESS(low)
#pragma once

unsigned long long* Options1301820();
extern int (*Format1301820)(unsigned long long, char*, size_t, const char*, void*, void*);

int Function1301820(char* buffer, size_t capacity, const char* format, void* arguments);
