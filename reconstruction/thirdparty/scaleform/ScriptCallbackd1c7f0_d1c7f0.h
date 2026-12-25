// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: written from the pinned image listing; the flag tests and the counted drop follow the merged 0xd6b140 (reconstruction/unmapped/support/FreeFunction_d6b140.cpp).
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: ReleaseNode and FunctionReference::~FunctionReference follow Dropd6b140 and Functiond6b140 of the merged unmapped/support/FreeFunction_d6b140.cpp (CC0-1.0).
// StringReference, StringReference::node, ReleaseNode, a_object: GUESS(low) STANDIN
// FunctionReference, FunctionReference::function, FunctionReference::localFrame, FunctionReference::flags, FunctionReference::kFrameNotOwned, FunctionReference::kFunctionNotOwned: GUESS(low) STANDIN; probably a script function with the frame of locals it runs in
// ScriptCallbackd1c7f0, ScriptCallbackd1c7f0::name, ScriptCallbackd1c7f0::function: GUESS(low) STANDIN; what the object is for is not known
// GASStringNode, GASStringNode::Release: from thirdparty/scaleform/ASConstString_d36040.h; GCNode, GCNode::Releasecf6c80: from thirdparty/scaleform/GASRefCountCollector.h; labelled there
#pragma once

#include "ASConstString_d36040.h"
#include "GASRefCountCollector.h"

// Drops one reference to a collectable object, unless there is no object or its count is already zero.
inline void ReleaseNode(GCNode* a_object)
{
    if (a_object && (a_object->refCount & GCNode::kCountMask)) {
        --a_object->refCount;
        a_object->Releasecf6c80();
    }
}

// Holds one reference to an interned string.
struct StringReference
{
    // Gives the reference back.
    ~StringReference() { node->Release(); }

    GASStringNode* node;  // 00
};

// Probably a script function with its frame of locals. A flag for each says that the reference is not counted.
struct FunctionReference
{
    static constexpr std::uint8_t kFrameNotOwned = 1;
    static constexpr std::uint8_t kFunctionNotOwned = 2;

    // Gives back the references that are counted and clears both pointers.
    ~FunctionReference()
    {
        if (!(flags & kFunctionNotOwned)) {
            ReleaseNode(function);
        }
        function = nullptr;
        if (!(flags & kFrameNotOwned)) {
            ReleaseNode(localFrame);
        }
        localFrame = nullptr;
    }

    GCNode*      function;    // 00
    GCNode*      localFrame;  // 08
    std::uint8_t flags;       // 10
};
static_assert(offsetof(FunctionReference, flags) == 0x10, "flags offset");

// A function under a name.
struct ScriptCallbackd1c7f0
{
    // Lets go of the function, then of the name.
    ~ScriptCallbackd1c7f0();  // compared: 0xd1c7f0

    StringReference   name;      // 00
    FunctionReference function;  // 08
};
static_assert(offsetof(ScriptCallbackd1c7f0, function) == 0x08, "function offset");

