// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers through the included headers; CrashLogger names).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142110000_c_f4.cpp:10
// 0x1178880 CreateDrawText
// CI hash: 0x1178880 ?CreateDrawText@@YAPEAVDrawText@@PEBDMMH@Z
// Adapted bodies: CreateDrawText follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "FreeFunction_1178880.h"

// Creates a text with the default look, then gives it its size and alignment.
DrawText* CreateDrawText(const char* a_text, float a_width, float a_height, std::int32_t a_alignment)
{
    GPtr<GFxDrawTextManager> manager;
    g_scaleformManager369b060->CopyTextManager(manager);
    const GFxDrawTextManager::TextParams params = manager.object->GetDefaultTextParams();
    GRect bounds;
    DrawText* drawText = manager.object->CreateText(a_text, bounds, &params);
    ResizeDrawText(*drawText, a_width, a_height, a_alignment);
    return drawText;
}
