// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written after the merged unit of 0xc03c00 (unmapped/support/Objc03c00); the class and the imported function differ, and the import is declared by its name.
// SPDX-License-Identifier: CC0-1.0
// Objec1f90, Functionec1f90, handle: GUESS(low) STANDIN; the owner is unknown; the merged unit of 0xec1f60 creates an event and stores it at the same offset, so guess: one event class holds both
// CloseHandle: OBSERVED; the kernel32 import
#pragma once

#include <cstdint>

extern "C" __declspec(dllimport) std::int32_t __stdcall CloseHandle(void* a_handle);

class Objec1f90
{
public:
    std::int32_t Functionec1f90();  // compared: 0xec1f90

    void* handle;  // 00
};
