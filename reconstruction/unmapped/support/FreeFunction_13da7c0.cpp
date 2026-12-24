// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing and its import table.
// SPDX-License-Identifier: CC0-1.0
// 0x13da7c0 Function13da7c0
// CI hash: 0x13da7c0 ?Function13da7c0@@YA_JPEB_W@Z
// Adapted bodies: none.
#include "FreeFunction_13da7c0.h"

// Reads the decimal number at the start of a wide string as a signed 64-bit integer.
long long Function13da7c0(const wchar_t* a_text)
{
    return std::wcstoll(a_text, nullptr, 10);
}
