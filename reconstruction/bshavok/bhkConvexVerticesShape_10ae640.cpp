// Source exposure: mixed (CrashLogger PDB names; the pinned image listing and its RTTI; community declarations through the included headers; through AutoMemContext.h, sibling decompilation code and sibling symbol-file names).
// Code origin: the function and the form of its stand-ins follow the merged reconstruction/bshavok/bhkCharacterRigidBody_10df370; the types come from the pinned image listing and its RTTI.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x10ae640 bhkConvexVerticesShape_10ae640::Unk_2B
// CI hash: 0x10ae640 ?Unk_2B@bhkConvexVerticesShape_10ae640@@UEAAX_N@Z
// Adapted bodies: bhkConvexVerticesShape_10ae640::Unk_2B from bhkCharacterRigidBody_10df370::Unk_2B of reconstruction/bshavok/bhkCharacterRigidBody_10df370.cpp (merged, MIT)
// kShapeMemoryContext, context, info: GUESS(low)
#include "bhkConvexVerticesShape_10ae640.h"

#include "../bscore/AutoMemContext.h"

// The allocation context the shape wrappers switch to.
const std::uint32_t kShapeMemoryContext = 0x35;

// Destroys the stored settings and gives them back to the thread's scrap heap when a_free is set.
void bhkConvexVerticesShape_10ae640::Unk_2B(bool a_free)
{
    AutoMemContext context(kShapeMemoryContext);
    if (a_free && cinfo) {
        bhkConvexVerticesShapeCinfo_10ae640* info = static_cast<bhkConvexVerticesShapeCinfo_10ae640*>(cinfo);
        info->~bhkConvexVerticesShapeCinfo_10ae640();
        GetThreadScrapHeap(&MemoryManager::Instance(), 0)->Deallocate(info);
        cinfo = nullptr;
    }
}
