// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x156b8f0 Function156b8f0
// Adapted bodies: none
#include "FreeFunction_156b8f0.h"

// Compares the nullable C-string in a_lhs against a_rhs, treating null as an empty string.
std::int32_t Function156b8f0(const StrBox156b8f0* a_lhs, const char* a_rhs)
{
    const char* lhs = a_lhs->text00;
    if (a_rhs == nullptr) {
        if (lhs == nullptr) {
            return 0;
        }
        return lhs[0];
    }
    if (lhs == nullptr) {
        return -a_rhs[0];
    }
    return CompareCStrEacd90(lhs, a_rhs);
}
