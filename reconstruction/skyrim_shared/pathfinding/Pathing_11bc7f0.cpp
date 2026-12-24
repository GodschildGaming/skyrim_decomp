// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, except the smart pointer copy, release and counting, which follow CommonLibSSE-NG; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x11bc7f0 Pathing::Function11bc7f0
// Adapted bodies: the BSTSmartPointer copy and release, their counting helper, IncRef and DecRef follow CharmedBaryon/CommonLibSSE-NG BSTSmartPointer.h, BSIntrusiveRefCounted.h and SKSE/Impl/PCH.h (atomic_ref) @b93280e (MIT); the interlocked calls follow the solved unit skyrim_shared/actors/ActorMover_78fca0.h
#include "Pathing_11bc7f0.h"

// Keeps the counted object alive while the call that takes it as a plain pointer runs, and returns that call's result.
bool Pathing::Function11bc7f0(const BSTSmartPointer<RefCounted11bc7f0>& a_shared, void* a_arg2, void* a_arg3, void* a_arg4,
    void* a_arg5, void* a_arg6, void* a_arg7, void* a_arg8)
{
    BSTSmartPointer<RefCounted11bc7f0> object(a_shared);
    return Function11bc8b0(object.get(), a_arg2, a_arg3, a_arg4, a_arg5, a_arg6, a_arg7, a_arg8);
}
