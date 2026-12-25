// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// CallableBinder_130b8e0, Bind, a_capture, a_storage, a_capacity, Destroy, DestroyAndFree: GUESS(low); puts a callable in the caller's storage or on the heap
// Capture_130b8e0, Capture_1332df0, Capture_13a7090, Capture_1479080, Capture_147e520, first, second: GUESS(low) STANDIN; what the five captures hold is unknown, only that it is two values of 8 bytes
// SboPayloadBinders1SboBinding, instance, cleanup, the log functions and the allocation function: declared and labelled in the included header
#pragma once

#include "SboPayloadBinders1.h"

#include <cstddef>

// The captures of five callables.
struct Capture_130b8e0
{
    void* first;   // 00
    void* second;  // 08
};

struct Capture_1332df0
{
    void* first;   // 00
    void* second;  // 08
};

struct Capture_13a7090
{
    void* first;   // 00
    void* second;  // 08
};

struct Capture_1479080
{
    void* first;   // 00
    void* second;  // 08
};

struct Capture_147e520
{
    void* first;   // 00
    void* second;  // 08
};

// Makes the callable for one kind of capture. No data members: partial view of CallableBinder_130b8e0.
template <class Capture>
struct CallableBinder_130b8e0
{
    // Uses the caller's storage when it is large enough, and the heap otherwise.
    static SboPayloadBinders1SboBinding Bind(const Capture& a_capture, void* a_storage, std::size_t a_capacity);

    // Ends the life of a callable in the caller's storage.
    static void Destroy();  // callees at 0x130F0F0 0x133B7E0 0x13ABEA0 0x147B740 0x1486BC0
    // The same for one on the heap, which is also freed.
    static void DestroyAndFree();  // callees at 0x130B760 0x13320B0 0x13A6C10 0x1478F20 0x147DE60
};
