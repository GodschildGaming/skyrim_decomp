// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations, sibling symbol-file names and sibling sources through the included shared headers).
// Code origin: adapted from the merged twin 0xf76df0 (reconstruction/gamebryo/nimain/NiBSplineData_f76df0.cpp) and written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSShaderTextureSet_153b2e0: STANDIN EXE_RTTI; the image names the class BSShaderTextureSet
// BSFixedString_153b2e0, textures, data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CreateObject, a_size: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiObject.h"

// A counted string of the engine's shared table; both members are out of line.
// The merged view of BSFixedString declares no destructor, which the factory needs.
class BSFixedString_153b2e0
{
public:
    BSFixedString_153b2e0();
    ~BSFixedString_153b2e0();

    const char* data;  // 00
};

// The nine texture paths of a shader material. The merged views of BSShaderTextureSet have no inline constructor and
// no class allocator, which the factory needs, so this unit keeps a view of its own.
class BSShaderTextureSet_153b2e0 : public NiObject
{
public:
    // The engine heap; the factories test the allocation before constructing.
    // throw(): the compared factories have one EH state per scope and none for the inlined allocator, which a noexcept
    // one would add (docs/cookbook-notes/126db00-inlined-noexcept-terminate-state.md).
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    // Starts with nine empty paths.
    BSShaderTextureSet_153b2e0() {}

    // Builds an empty texture set.
    static NiObject* CreateObject();

    BSFixedString_153b2e0 textures[9];  // 10
};
static_assert(offsetof(BSShaderTextureSet_153b2e0, textures) == 0x10, "textures offset");
static_assert(sizeof(BSShaderTextureSet_153b2e0) == 0x58, "the allocation size the factory requests");
