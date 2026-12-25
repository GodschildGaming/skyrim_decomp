// Source exposure: mixed (IUnknown from another repo unit; CrashLogger PDB names and community declarations through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the release helper and the set come from the merged FreeFunction_1532490.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function1531200, a_owner, ResourceOwner1531200, unk00, resource50, resource58, resourceSet60, resourceSet68, resourceSet70: GUESS(low) STANDIN; the owning class and its fields are not identified
// Function1532490: GUESS(low); the merged function at this address takes a partial view that covers only two of the sets, so it is declared here for the wider view of the same object
// Function15325f0: GUESS(low); a callee without a recorded name
// ShaderResource, Function1589eb0: GUESS(low); declared in the included BSImagespaceShader_15652a0.h and labelled there
// ResourceSet1532490, ReleaseResourceSet1532490: GUESS(low); declared in the included FreeFunction_1532490.h and labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bsshader/BSImagespaceShader_15652a0.h"
#include "FreeFunction_1532490.h"

// A partial view of an object that owns two shader resources and three sets of COM objects.
struct ResourceOwner1531200
{
    std::uint8_t        unk00[0x50];    // 00
    ShaderResource*     resource50;     // 50
    ShaderResource*     resource58;     // 58
    ResourceSet1532490* resourceSet60;  // 60
    ResourceSet1532490* resourceSet68;  // 68
    ResourceSet1532490* resourceSet70;  // 70
};
static_assert(offsetof(ResourceOwner1531200, resource50) == 0x50, "resource50 offset");
static_assert(offsetof(ResourceOwner1531200, resource58) == 0x58, "resource58 offset");
static_assert(offsetof(ResourceOwner1531200, resourceSet60) == 0x60, "resourceSet60 offset");
static_assert(offsetof(ResourceOwner1531200, resourceSet70) == 0x70, "resourceSet70 offset");

void Function1532490(ResourceOwner1531200* a_owner);  // callee at 0x1532490, compared in its own unit
void Function15325f0(ResourceOwner1531200* a_owner);  // callee at 0x15325f0, not compared

// Gives up everything the owner holds.
void Function1531200(ResourceOwner1531200* a_owner);
