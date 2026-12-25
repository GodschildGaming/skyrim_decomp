// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers; CrashLogger names through the included headers).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1426e0000_d_o2.cpp:819
// 0x148fb60 Object148fb60::SetHandle
// CI hash: 0x148fb60 ?SetHandle@Object148fb60@@QEAAX_K@Z
// Adapted bodies: SetHandle follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "Object148fb60.h"

// Binds the script object to another handle. An object that others hold keeps its handle alive.
void Object148fb60::SetHandle(VMHandle a_handle)
{
    const std::int32_t count = Lock();
    if (static_cast<std::uint32_t>(count) > 1)
    {
        g_objectHandlePolicy->PersistHandle(a_handle);
        // The policy is fetched before the old handle is read.
        BSScript::IObjectHandlePolicy* const policy = g_objectHandlePolicy;
        policy->ReleaseHandle(handle);
    }
    handle = a_handle;
    Unlock(count);
}
