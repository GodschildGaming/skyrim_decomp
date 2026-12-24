// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x32e0f0 Script::IsAnInteger
// Adapted bodies: none
#include "Script_32e0f0.h"

// Returns false for a null string. Otherwise returns true when the first character is a digit or a minus sign, the
// string is not a lone minus sign, and every later character is a digit; returns false otherwise.
bool Script::IsAnInteger(const char* a_string)
{
    bool result = false;
    if (a_string) {
        const char first = a_string[0];
        if ((first >= '0' && first <= '9') || first == '-') {
            char current = *++a_string;
            if (current || first != '-') {
                ++a_string;
                result = true;
                while (result && current) {
                    if (!(current >= '0' && current <= '9')) {
                        result = false;
                    }
                    current = *a_string++;
                }
            }
        }
    }
    return result;
}
