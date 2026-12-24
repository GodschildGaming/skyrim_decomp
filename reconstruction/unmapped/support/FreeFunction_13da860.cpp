// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing and its import table.
// SPDX-License-Identifier: CC0-1.0
// 0x13da860 Function13da860
// CI hash: 0x13da860 ?Function13da860@@YAKPEB_W@Z
// Adapted bodies: none.
#include "FreeFunction_13da860.h"

// Reads the decimal number at the start of a wide string as an unsigned 32-bit integer.
unsigned long Function13da860(const wchar_t* a_text)
{
    return std::wcstoul(a_text, nullptr, 10);
}
