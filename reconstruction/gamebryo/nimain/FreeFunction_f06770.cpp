// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers and sibling symbol-file names through MemoryManager.h; Fallout 4 PDB names through the included headers).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing; the block lists are written from the listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bc0000_6_o2.cpp:9
// 0xf06770 ShutdownSceneObjectTypes
// CI hash: 0xf06770 ?ShutdownSceneObjectTypes@@YAXXZ
// Adapted bodies: ShutdownSceneObjectTypes (momusdigital/f4_decomp@ac7151ed, CC0-1.0).
#include "FreeFunction_f06770.h"

// Undoes the registration of the scene classes at startup: takes each class out of the stream's table, then shuts
// down the other parts and frees the two block lists. Does nothing when the classes are not registered.
void ShutdownSceneObjectTypes()
{
    if (!g_sceneTypesRegisteredf06770) {
        return;
    }
    g_sceneTypesRegisteredf06770 = false;

    UnregisterTypeee5690(g_text1a4b860);
    UnregisterTypeee5690(g_text1a4b578);
    UnregisterTypeee5690(g_text1a4b598);
    UnregisterTypeee5690(g_text1a48c28);
    UnregisterTypeee5690(g_text1a4b5b0);
    UnregisterTypeee5690(g_text1a4b5c0);
    UnregisterTypeee5690(g_text1a4b5d8);
    UnregisterTypeee5690(g_text1a4ae70);
    UnregisterTypeee5690(g_text1a4b5f8);
    UnregisterTypeee5690(g_text1a4b610);
    UnregisterTypeee5690(g_text1a4b628);
    UnregisterTypeee5690(g_text1a484d8);
    UnregisterTypeee5690(g_text1a4b638);
    UnregisterTypeee5690(g_text1a4b650);
    UnregisterTypeee5690(g_text1a4b668);
    UnregisterTypeee5690(g_text1a4a800);
    UnregisterTypeee5690(g_text1a4af00);
    UnregisterTypeee5690(g_text1a49c38);
    UnregisterTypeee5690(g_text1a4b680);
    UnregisterTypeee5690(g_text1a4b698);
    UnregisterTypeee5690(g_text1a4b6b0);
    UnregisterTypeee5690(g_text1a4b6c0);
    UnregisterTypeee5690(g_text1a4b6d8);
    UnregisterTypeee5690(g_text1a4b880);
    UnregisterTypeee5690(g_text1a4b888);
    UnregisterTypeee5690(g_text1a461a0);
    UnregisterTypeee5690(g_text1a4b898);
    UnregisterTypeee5690(g_text1a4b6f0);
    UnregisterTypeee5690(g_text1a4b708);
    UnregisterTypeee5690(g_text1a4b228);
    UnregisterTypeee5690(g_text1a4b720);
    UnregisterTypeee5690(g_text1a4b8a8);
    UnregisterTypeee5690(g_text1a4b8d0);
    UnregisterTypeee5690(g_text1a4a5c8);
    UnregisterTypeee5690(g_text1a4b730);
    UnregisterTypeee5690(g_text1a4b748);
    UnregisterTypeee5690(g_text1a4b760);
    UnregisterTypeee5690(g_text1a4b770);
    UnregisterTypeee5690(g_text1a4b780);
    UnregisterTypeee5690(g_text1a4b790);
    UnregisterTypeee5690(g_text1a4b8e0);
    UnregisterTypeee5690(g_text1a4b8f8);
    UnregisterTypeee5690(g_text1a48d18);
    UnregisterTypeee5690(g_text1a4b7a0);
    UnregisterTypeee5690(g_text1a49848);
    UnregisterTypeee5690(g_text1a482b8);
    UnregisterTypeee5690(g_text1a47e88);
    UnregisterTypeee5690(g_text1a4b7b0);
    UnregisterTypeee5690(g_text1a4b7c8);
    UnregisterTypeee5690(g_text1a4b7f0);
    UnregisterTypeee5690(g_text1a4b910);
    UnregisterTypeee5690(g_text1a4b800);
    UnregisterTypeee5690(g_text1a4b810);
    UnregisterTypeee5690(g_text1a4b928);
    UnregisterTypeee5690(g_text1a4b830);
    UnregisterTypeee5690(g_text1a4b848);
    UnregisterTypeee5690(g_text1a4b820);
    UnregisterTypeee5690(g_text1a48760);
    UnregisterTypeee5690(g_text1a4b940);
    UnregisterTypeee5690(g_text1a4b958);
    UnregisterTypeee5690(g_text1a4b970);
    UnregisterTypeee5690(g_text1a4b980);

    ShutdownPartef2ba0();
    ShutdownPartf11e50();
    ShutdownPartf12c90();
    ShutdownPartf0efc0();
    ShutdownPartee5930();
    ShutdownPartf059b0();
    BlockListf06770<0>::FreeAll();
    BlockListf06770<1>::FreeAll();
    ShutdownPartf1a900();
}
