// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x32e150 Script::IsAFloat
// Adapted bodies: none
#include "Script_32e150.h"

// Returns false for a null string. Otherwise the first character must be a digit, a minus sign or a decimal point,
// and the string must not be that sign or point alone. Every later character must be a digit, or a decimal point
// that does not directly follow another decimal point. Returns true when all of that holds.
bool Script::IsAFloat(const char* a_string)
{
    bool result = false;
    if (a_string) {
        const char first = a_string[0];
        if ((first >= '0' && first <= '9') || first == '-' || first == '.') {
            char current = *++a_string;
            if (current || (first != '-' && first != '.')) {
                bool previousWasPoint = first == '.';
                ++a_string;
                result = true;
                while (current && result) {
                    if ((current >= '0' && current <= '9') || (current == '.' && !previousWasPoint)) {
                        previousWasPoint = current == '.';
                        current = *a_string++;
                    } else {
                        result = false;
                    }
                }
            }
        }
    }
    return result;
}
