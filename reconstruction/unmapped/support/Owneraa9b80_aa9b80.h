// Source exposure: mixed (the pinned image listing; generated/crashlogger_pdb/types/CRITICAL_SECTION.h, which draws on CrashLogger PDB types).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Owneraa9b80, section, a_spinCount, a_section, a_count, count, kSpinsPerUnit, Calleeab37d0: GUESS(low) STANDIN
// CRITICAL_SECTION: CRASHLOGGER_PDB(59818@2026.10.24); from generated/crashlogger_pdb/types/CRITICAL_SECTION.h, labelled there
// InitializeCriticalSectionAndSpinCount: OBSERVED; the Windows import the code calls
#pragma once

#include <cstdint>

#include "../../generated/crashlogger_pdb/types/CRITICAL_SECTION.h"

extern "C" __declspec(dllimport) int __stdcall InitializeCriticalSectionAndSpinCount(
    CRITICAL_SECTION* a_section, unsigned long a_spinCount);

// Not reconstructed here; guess: writes the number of hardware threads.
void Calleeab37d0(std::int32_t* a_count);  // callee at 0xab37d0

// An object that begins with a critical section; only what the code uses is declared.
class Owneraa9b80
{
public:
    // Initialises the critical section held in this object with the spin count a_spinCount. A spin
    // count of 0 is replaced by 1000 times the number Calleeab37d0 writes.
    Owneraa9b80(std::int32_t a_spinCount);  // compared: 0xaa9b80

    static const std::int32_t kSpinsPerUnit = 1000;

    CRITICAL_SECTION section;  // 00
};
