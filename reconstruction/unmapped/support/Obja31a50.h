// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obja31a50, NativeVMa31a50, Functiona31a50, a_vm, a_stackID, a_tag, a_value, Functiona31a60: GUESS(low) STANDIN; the registration code gives the script names of the functions
// StaticFunctionTag: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once
#include <cstdint>

class NativeVMa31a50;
struct StaticFunctionTag;

class Obja31a50
{
public:
    static float Functiona31a50(NativeVMa31a50* a_vm, std::uint32_t a_stackID, StaticFunctionTag* a_tag, float a_value);
    static float Functiona31a60(NativeVMa31a50* a_vm, std::uint32_t a_stackID, StaticFunctionTag* a_tag, float a_value);
};
