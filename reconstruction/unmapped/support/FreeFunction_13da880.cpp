// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing and its import table.
// SPDX-License-Identifier: CC0-1.0
// 0x13da880 Function13da880
// CI hash: 0x13da880 ?Function13da880@@YA_KPEB_W@Z
// Adapted bodies: none.
#include "FreeFunction_13da880.h"

// Reads the decimal number at the start of a wide string as an unsigned 64-bit integer.
unsigned long long Function13da880(const wchar_t* a_text)
{
    return std::wcstoull(a_text, nullptr, 10);
}
