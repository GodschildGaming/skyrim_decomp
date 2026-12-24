// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the matched twin 0xce7b50 (unmapped/support/Objce7b50); types, callees and globals from this function's own listing.
// SPDX-License-Identifier: CC0-1.0
// 0xce7b20 Functionce7b20
// CI hash: 0xce7b20 ?Functionce7b20@@YAXPEAUNumberTextce7b20@@I@Z
// Adapted bodies: the compared body, from its twin 0xce7b50 (unmapped/support/Objce7b50)
#include "FreeFunction_ce7b20.h"

// Stores the number and formats it into the text; the all-ones number is written as 0.
void Functionce7b20(NumberTextce7b20* a_self, std::uint32_t a_value)
{
    a_self->value = a_value;
    a_self->text.Function127190(g_format1b58508, a_value != 0xFFFFFFFF ? a_value : 0);
}
