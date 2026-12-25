// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB function boundaries through SboPayloadBinders1.h).
// Code origin: adapted from the merged SboPayloadBinders1 (0x12a9d10) in unmapped/wrappers; the 32-bit capture and the two release functions are from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// SboPayloadBinder12a9c20, Bind, a_source, a_storage, a_capacity: GUESS(low)
// AcceptDocumentsClosure12a9c20, value: GUESS(low) STANDIN; the lambda is unnamed, only the size of its capture is known; the callback signature in its type descriptor is about accepting legal documents
// Cleanup_12b11a0, Cleanup_12a92e0: GUESS(low); the call signature is unknown, as for the others in SboPayloadBinders1.h
// Callable, result, heap: GUESS(low)
// SboPayloadBinders1 types, log functions and text, CopyableCallable: declared and labelled in the included headers
#pragma once

#include "SboPayloadBinders1.h"

// What the callback carries: one 32-bit value.
struct AcceptDocumentsClosure12a9c20
{
    unsigned int value;  // 00
};

// Release functions for a callable in the caller's storage and for one on the heap.
extern "C" SboPayloadBinders1CleanupFunction Cleanup_12b11a0;
extern "C" SboPayloadBinders1CleanupFunction Cleanup_12a92e0;

// Stores one callback as a callable object.
struct SboPayloadBinder12a9c20
{
    static SboPayloadBinders1SboBinding Bind(const AcceptDocumentsClosure12a9c20& a_source, void* a_storage, unsigned long long a_capacity);
};
