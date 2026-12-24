// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1196c80, Record1196c80, unknown, flags, g_error1196c80, Report1196c80: GUESS(low)
#pragma once

struct Record1196c80 {
    unsigned char unknown[0xDC];
    unsigned flags;
};

extern "C" const char g_error1196c80[];
extern "C" void Report1196c80(void* context, const char* message);

void Function1196c80(void* context, Record1196c80* record, unsigned operation, unsigned mask);
