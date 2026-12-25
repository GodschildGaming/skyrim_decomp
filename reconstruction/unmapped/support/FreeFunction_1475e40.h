// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1475e40, Token_1475e40, kind, unknown, text, ReadToken_1475e40: GUESS(low)
#pragma once

struct Token_1475e40 {
    int kind;
    char unknown[12];
    const char* text;
};

void ReadToken_1475e40(void*, void*, Token_1475e40*, void*, void*);

int Function1475e40(void* source, void* key, void* context);
