// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: ListenerSlot_48b140::SetListener.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x48b140 ListenerSlot_48b140::SetListener
// CI hash: 0x48b140 ?SetListener@ListenerSlot_48b140@@QEAAXPEAVListener_48b140@@PEBQEAUListenerContext_48b140@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140700000_6_o2.cpp:383
// Adapted bodies: ListenerSlot_48b140::SetListener.
// CrashLogger lists 0x48b140 under another name; nothing in this body confirms that one, so the name here says what the code does.
#include "ListenerSlot_48b140.h"

// Detaches the present listener and takes it out of its registry before the new one is stored.
void ListenerSlot_48b140::SetListener(Listener_48b140* a_listener, ListenerContext_48b140* const* a_context)
{
    if (listener == a_listener) {
        return;
    }
    if (listener) {
        const ListenerContext_48b140* const context = *a_context;
        const DetachInfo_48b140 info = { context->first, context->second };
        listener->Detach(info);
        Listener_48b140* const old = listener;
        if (old) {
            ListenerRegistry_48b140* const registry = GetProcedureExecStateManager()->GetFactory(old->GetKey());
            if (registry) {
                registry->Remove(old);
            }
        }
    }
    listener = a_listener;
}
