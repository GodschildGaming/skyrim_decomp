// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond2b660, Textd2b660, data, unknown, flags, FindChard2b660: GUESS(low)
#pragma once

struct Textd2b660 {
    const char* data;
    unsigned char unknown[12];
    unsigned flags;
};

extern "C" const char* FindChard2b660(const char*, int);

bool Functiond2b660(Textd2b660** text);
