// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0xcfc330 Functioncfc330
// Adapted bodies: none.
#include "FreeFunction_cfc330.h"

// Adapt a decimal point to the current locale before parsing the number.
double Functioncfc330(const char* text, char** end)
{
    char buffer[348];
    char decimal = *localecfc330()->decimal;
    if (decimal != '.') {
        copycfc330(buffer, sizeof(buffer), text);
        for (char* cursor = buffer; *cursor; ++cursor) {
            if (*cursor == '.') {
                *cursor = decimal;
                break;
            }
        }
        return parsecfc330(buffer, end);
    }
    return parsecfc330(text, end);
}
