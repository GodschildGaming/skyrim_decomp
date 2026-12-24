// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing and its import table.
// SPDX-License-Identifier: CC0-1.0
// 0x13da840 Function13da840
// CI hash: 0x13da840 ?Function13da840@@YAKPEB_W@Z
// Adapted bodies: none.
#include "FreeFunction_13da840.h"

// Reads the decimal number at the start of a wide string as an unsigned 32-bit integer.
unsigned long Function13da840(const wchar_t* a_text)
{
    return std::wcstoul(a_text, nullptr, 10);
}
