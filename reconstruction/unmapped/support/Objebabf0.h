// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written after the merged unit of 0xc03c00 (unmapped/support/Objc03c00); the class and the imported function differ, and the import is declared by its name.
// SPDX-License-Identifier: CC0-1.0
// Objebabf0, Functionebabf0, handle: GUESS(low) STANDIN; the owner is unknown
// SetEvent: OBSERVED; the kernel32 import
#pragma once

#include <cstdint>

extern "C" __declspec(dllimport) std::int32_t __stdcall SetEvent(void* a_handle);

class Objebabf0
{
public:
    std::int32_t Functionebabf0();  // compared: 0xebabf0

    void* handle;  // 00
};
