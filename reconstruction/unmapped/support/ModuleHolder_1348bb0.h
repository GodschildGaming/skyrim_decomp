// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// ModuleHolder_1348bb0, LoadedModule1348bb0, Release, unk00, module, a_module: GUESS(low) STANDIN
// gGlobalAllocFn, gGlobalFreeFn: GUESS(low) STANDIN; declared in the included header
// FreeLibrary: the public Windows function
#pragma once

#include <cstdint>

#include "FreeFunction_14261c0.h"

extern "C" __declspec(dllimport) int __stdcall FreeLibrary(void* a_module);

// A library that the program has loaded.
struct LoadedModule1348bb0
{
    // Unloads the library.
    ~LoadedModule1348bb0() { FreeLibrary(module); }

    void* module;  // 00
};

// Holds such a library in memory of its own.
class ModuleHolder_1348bb0
{
public:
    // noexcept: the target's exception data marks this function as one that lets no exception out.
    void Release() noexcept;

    std::uint64_t        unk00[2];  // 00
    LoadedModule1348bb0* module;    // 10
};
