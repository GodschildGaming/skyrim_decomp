// Source exposure: mixed (type names in the pinned image; the pinned image listing; CrashLogger PDB function boundaries through AllocSharedConstruct5Wrappers.h).
// Code origin: adapted from the merged Wrap13b71d0 (unmapped/wrappers/AllocSharedConstruct5Wrappers) and from Construct13c6060 and Create13b0130 in unmapped/wrappers/AllocSharedConstruct131e7d0 of the open pull request 4096 at 7d97c9fb04 (same contributor, CC0-1.0); the callee, the size and the result are checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13c5d30 AllocSharedConstruct13c5d30::Create13c5d30
// Adapted bodies: Create13c5d30, from the three functions named above
#include "AllocSharedConstruct13c5d30.h"

// Allocates and constructs a session object, and returns its owner.
bnet::UniquePtr<SessionObject13c5ee0> AllocSharedConstruct13c5d30::Create13c5d30(AllocSharedConstruct5WrappersSharedRef* a_first, AllocSharedConstruct5WrappersSharedRef* a_second, void** a_key, void* a_argument)
{
    void* memory = gAllocFn_3356368(kSessionSize13c5d30);
    return bnet::UniquePtr<SessionObject13c5ee0>(static_cast<SessionObject13c5ee0*>(Construct_1437200(memory, *a_first, *a_second, *a_key, a_argument)), &SessionObject13c5ee0::Delete);
}
