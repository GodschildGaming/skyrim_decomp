// Source exposure: mixed (type names in the pinned image; the pinned image listing; CrashLogger PDB function boundaries through AllocSharedConstruct5Wrappers.h).
// Code origin: adapted from the merged Wrap13b71d0 (unmapped/wrappers/AllocSharedConstruct5Wrappers) and from Construct13c6060 and Create13b0130 in unmapped/wrappers/AllocSharedConstruct131e7d0 of the open pull request 4096 at 7d97c9fb04 (same contributor, CC0-1.0); the callee, the size and the result are checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: Create13c5d30, from the three functions named above
// AllocSharedConstruct13c5d30, Create13c5d30, Construct_1437200, kSessionSize13c5d30, a_first, a_second, a_key, a_argument, a_memory, memory: GUESS(low) STANDIN; the owner is not identified
// AllocSharedConstruct5WrappersSharedRef, gAllocFn_3356368, SessionObject13c5ee0: declared and labelled in the included headers
// bnet::UniquePtr: EXE_RTTI; declared in the included header, that the result is of this class is a guess
#pragma once

#include "../support/SessionObject13c5ee0.h"
#include "../support/UniquePtr.h"
#include "AllocSharedConstruct5Wrappers.h"

// What the allocator is asked for: the size of the session object.
constexpr unsigned long long kSessionSize13c5d30 = 0x23048;

// The constructor of the session object, declared only. guess: it gives back the memory it was handed.
extern "C" void* Construct_1437200(void* a_memory, AllocSharedConstruct5WrappersSharedRef a_first, AllocSharedConstruct5WrappersSharedRef a_second, void* a_key, void* a_argument);

// Holds the helper that makes the session object.
struct AllocSharedConstruct13c5d30
{
    // Allocates a session object, constructs it from copies of two shared references, and returns its owner.
    static bnet::UniquePtr<SessionObject13c5ee0> Create13c5d30(AllocSharedConstruct5WrappersSharedRef* a_first, AllocSharedConstruct5WrappersSharedRef* a_second, void** a_key, void* a_argument);
};
