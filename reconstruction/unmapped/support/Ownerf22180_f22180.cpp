// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0xf22180 Ownerf22180::Functionf22180
// Adapted bodies: none.
// CI hash: 0xf22180 ?Functionf22180@Ownerf22180@@SA_KPEAXPEAUNodef22180@@1_NPEAUResultf22180@@PEA_N@Z
#include "Ownerf22180_f22180.h"

// Runs the first callee on both nodes; returns 0 when it fails. Otherwise sets *a_found to true and returns what the second callee returns for the first node's inner object and the two inner values.
std::uint64_t Ownerf22180::Functionf22180(void* a_unused, Nodef22180* a_first, Nodef22180* a_second, bool a_flag, Resultf22180* a_result, bool* a_found)
{
    Innerf22180* firstInner = a_first->inner;
    Innerf22180* secondInner = a_second->inner;
    // NOTE: original passes the address of outValue30 twice, as the first and the seventh argument.
    if (Calleef248b0(&a_result->outValue30, a_first, a_second, &a_result->outValue20, &a_result->outValue24, a_flag, &a_result->outValue30, &a_result->outValue3c)) {
        *a_found = true;
        return Calleef23b90(firstInner, a_result, firstInner->value, secondInner->value);
    }
    return 0;
}
