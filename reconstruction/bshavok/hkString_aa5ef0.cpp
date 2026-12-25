// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh.json
// 0xaa5ef0 hkString_aa5ef0::MakeLower
// CI hash: 0xaa5ef0 ?MakeLower@hkString_aa5ef0@@SAPEADPEAD@Z
// 0xaa5f30 hkString_aa5ef0::MakeUpper
// CI hash: 0xaa5f30 ?MakeUpper@hkString_aa5ef0@@SAPEADPEAD@Z
// Adapted bodies: none.
#include "hkString_aa5ef0.h"

// Turns a text into lower case in place and returns it.
char* hkString_aa5ef0::MakeLower(char* a_text)
{
    if (*a_text) {
        char* character = a_text;
        do {
            *character = toLower(*character);
            ++character;
        } while (*character);
    }
    return a_text;
}

// Turns a text into upper case in place and returns it.
char* hkString_aa5ef0::MakeUpper(char* a_text)
{
    if (*a_text) {
        char* character = a_text;
        do {
            *character = toUpper(*character);
            ++character;
        } while (*character);
    }
    return a_text;
}
