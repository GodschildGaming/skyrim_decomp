// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries through AllocSharedConstruct4Wrappers4.h and AllocSharedConstruct5Wrappers.h).
// Code origin: adapted from the merged AllocSharedConstruct4Wrappers4 (0x13b0420) and AllocSharedConstruct5Wrappers (0x13b71d0) in unmapped/wrappers; the second shared reference, the results and the sizes are from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: all four, from AllocSharedConstruct4Wrappers4::Wrap13b0420 and AllocSharedConstruct5Wrappers::Wrap13b71d0 (this project)
// 0x131e7d0 AllocSharedConstruct131e7d0::Construct131e7d0
// 0x13b0130 AllocSharedConstruct131e7d0::Create13b0130
// 0x13b6ed0 AllocSharedConstruct131e7d0::Create13b6ed0
// 0x13c6060 AllocSharedConstruct131e7d0::Construct13c6060
#include "AllocSharedConstruct131e7d0.h"

// Allocates a session object and constructs it from a copy of a_shared and the 32-bit key.
void* AllocSharedConstruct131e7d0::Construct131e7d0(AllocSharedConstruct4Wrappers4SharedRef* a_shared, unsigned int* a_key, void* a_argument)
{
    void* memory = gAllocFn_3356368(kSmallSessionSize);
    return Construct_13bab90(memory, *a_shared, *a_key, a_argument);
}

// Allocates and constructs a session object, and returns its owner.
OwnedSession13b0130<SessionObject13b02a0> AllocSharedConstruct131e7d0::Create13b0130(AllocSharedConstruct4Wrappers4SharedRef* a_shared, void** a_key, void* a_argument)
{
    void* memory = gAllocFn_3356368(kSessionSize);
    return OwnedSession13b0130<SessionObject13b02a0>(static_cast<SessionObject13b02a0*>(Construct_1434fd0(memory, *a_shared, *a_key, a_argument)));
}

// Allocates and constructs a session object from two keys, and returns its owner.
OwnedSession13b0130<SessionObject13b7050> AllocSharedConstruct131e7d0::Create13b6ed0(AllocSharedConstruct5WrappersSharedRef* a_shared, void** a_key, void** a_other, void* a_argument)
{
    void* memory = gAllocFn_3356368(kSessionSize);
    return OwnedSession13b0130<SessionObject13b7050>(static_cast<SessionObject13b7050*>(Construct_1437000(memory, *a_shared, *a_key, *a_other, a_argument)));
}

// Allocates a session object and constructs it from copies of two shared references.
void* AllocSharedConstruct131e7d0::Construct13c6060(AllocSharedConstruct5WrappersSharedRef* a_first, AllocSharedConstruct5WrappersSharedRef* a_second, void** a_key, void* a_argument)
{
    void* memory = gAllocFn_3356368(kSessionSize);
    return Construct_1437200(memory, *a_first, *a_second, *a_key, a_argument);
}
