// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; CommonLibSSE-NG declarations, through GMemoryHeap.h).
// Code origin: written from the pinned image listing; the drop of the function reference, in ScriptCallbackd1c7f0_d1c7f0.h, follows the merged 0xd6b140 (reconstruction/unmapped/support/FreeFunction_d6b140.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: ReleaseNode and FunctionReference::~FunctionReference (in ScriptCallbackd1c7f0_d1c7f0.h) follow Dropd6b140 and Functiond6b140 of the merged unmapped/support/FreeFunction_d6b140.cpp (CC0-1.0).
// GFxCharacterHandle, GFxCharacterHandle::~GFxCharacterHandle: CRASHLOGGER_PDB(59818@2026.10.24); the layout is a partial view
// GFxCharacterHandle::refCount, GFxCharacterHandle::Release, a_block: GUESS(low)
// NodeReference, NodeReference::node, HandleReference, HandleReference::handle: GUESS(low) STANDIN
// ScriptCallbackd40430, ScriptCallbackd40430::object, ScriptCallbackd40430::character, ScriptCallbackd40430::function: GUESS(low) STANDIN; what the object is for is not known
// FunctionReference, ReleaseNode: from thirdparty/scaleform/ScriptCallbackd1c7f0_d1c7f0.h; GMemoryHeap, g_globalHeap: from bsscaleform/GMemoryHeap.h; labelled there
#pragma once

#include "../../bsscaleform/GMemoryHeap.h"
#include "ScriptCallbackd1c7f0_d1c7f0.h"

// Stands for a character that may already be gone.
struct GFxCharacterHandle
{
    ~GFxCharacterHandle();  // callee at 0xd30920, declared only

    // The handle lives on the Scaleform heap, at 0x3275ae0.
    static void operator delete(void* a_block) { g_globalHeap->Free(a_block); }

    // Drops one reference; the last one destroys the handle.
    void Release()
    {
        --refCount;
        if (refCount <= 0) {
            delete this;
        }
    }

    std::int32_t refCount;  // 00
};

// Holds one reference to a collectable object.
struct NodeReference
{
    // Gives the reference back.
    ~NodeReference() { ReleaseNode(node); }

    GCNode* node;  // 00
};

// Holds one reference to a character handle.
struct HandleReference
{
    // Gives the reference back.
    ~HandleReference()
    {
        if (handle) {
            handle->Release();
        }
    }

    GFxCharacterHandle* handle;  // 00
};

// A function with an object and a character.
struct ScriptCallbackd40430
{
    // Lets go of the function, the character and the object, in this order.
    ~ScriptCallbackd40430();  // compared: 0xd40430

    NodeReference     object;     // 00
    HandleReference   character;  // 08
    FunctionReference function;   // 10
};
static_assert(offsetof(ScriptCallbackd40430, character) == 0x08, "character offset");
static_assert(offsetof(ScriptCallbackd40430, function) == 0x10, "function offset");
