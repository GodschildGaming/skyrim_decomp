// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names through hkBsdSocket_abaad0.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-root-includes.json
// 0xab8590 Functionab8590
// CI hash: 0xab8590 ?Functionab8590@@YAPEAVhkBsdSocket@@XZ
// Adapted bodies: none.
#include "FreeFunction_ab8590.h"

// Creates a socket object without an open socket, in a block of the thread's allocator.
hkBsdSocket* Functionab8590()
{
    auto* socket = static_cast<hkBsdSocket*>(hkReferencedObjectInlineView::AllocateBlock(sizeof(hkBsdSocket)));
    socket->memSizeAndFlags = static_cast<std::uint16_t>(sizeof(hkBsdSocket));
    return Constructabaa80(socket, kInvalidHandle);
}
