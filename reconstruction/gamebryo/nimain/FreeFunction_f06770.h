// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers and sibling symbol-file names through MemoryManager.h; Fallout 4 PDB names through the included headers).
// Code origin: declarations follow the cited sibling and the pinned image listing; the block list is written from the listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bc0000_6_o2.cpp:9
// ShutdownSceneObjectTypes: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// a_typeName: GUESS(low) STANDIN
// MemoryBlockf06770, BlockListf06770, Kind, operator delete, FreeAll, next, first, last, a_block, block: GUESS(low) STANDIN; what the blocks hold is not known
// g_sceneTypesRegisteredf06770: GUESS(low) STANDIN
// g_text1a4b860, g_text1a4b578, g_text1a4b598, g_text1a48c28, g_text1a4b5b0, g_text1a4b5c0, g_text1a4b5d8, g_text1a4ae70, g_text1a4b5f8, g_text1a4b610, g_text1a4b628, g_text1a484d8, g_text1a4b638, g_text1a4b650, g_text1a4b668, g_text1a4a800, g_text1a4af00, g_text1a49c38, g_text1a4b680, g_text1a4b698, g_text1a4b6b0, g_text1a4b6c0, g_text1a4b6d8, g_text1a4b880, g_text1a4b888, g_text1a461a0, g_text1a4b898, g_text1a4b6f0, g_text1a4b708, g_text1a4b228, g_text1a4b720, g_text1a4b8a8, g_text1a4b8d0, g_text1a4a5c8, g_text1a4b730, g_text1a4b748, g_text1a4b760, g_text1a4b770, g_text1a4b780, g_text1a4b790, g_text1a4b8e0, g_text1a4b8f8, g_text1a48d18, g_text1a4b7a0, g_text1a49848, g_text1a482b8, g_text1a47e88, g_text1a4b7b0, g_text1a4b7c8, g_text1a4b7f0, g_text1a4b910, g_text1a4b800, g_text1a4b810, g_text1a4b928, g_text1a4b830, g_text1a4b848, g_text1a4b820, g_text1a48760, g_text1a4b940, g_text1a4b958, g_text1a4b970, g_text1a4b980: GUESS(low) STANDIN
// UnregisterTypeee5690, ShutdownPartef2ba0, ShutdownPartf11e50, ShutdownPartf12c90, ShutdownPartf0efc0, ShutdownPartee5930, ShutdownPartf059b0, ShutdownPartf1a900: GUESS(low) STANDIN
// MemoryManager: declared in bscore/MemoryManager.h
#pragma once

#include <cstdint>

#include "bscore/MemoryManager.h"

// One block of memory on a list of blocks.
struct MemoryBlockf06770
{
    static void operator delete(void* a_block) { MemoryManager::Instance().Deallocate(a_block, false); }

    MemoryBlockf06770* next;  // 00
};

// A list of blocks with its two ends, kept in static members: there is one for each kind of block.
template <std::int32_t Kind>
class BlockListf06770
{
public:
    // Gives all blocks back to the heap.
    static void FreeAll()
    {
        MemoryBlockf06770* block = first;
        while (block) {
            MemoryBlockf06770* next = block->next;
            delete block;
            block = next;
        }
        first = nullptr;
        last = nullptr;
    }

    static MemoryBlockf06770* first;  // data at 0x331dc28 for kind 0, at 0x331dc40 for kind 1
    static MemoryBlockf06770* last;   // data at 0x331dc30 for kind 0, at 0x331dc48 for kind 1
};

extern bool g_sceneTypesRegisteredf06770;  // data at 0x331d990

// The class names, in the order in which the classes are taken out.
extern const char g_text1a4b860[];  // data at 0x1a4b860
extern const char g_text1a4b578[];  // data at 0x1a4b578
extern const char g_text1a4b598[];  // data at 0x1a4b598
extern const char g_text1a48c28[];  // data at 0x1a48c28
extern const char g_text1a4b5b0[];  // data at 0x1a4b5b0
extern const char g_text1a4b5c0[];  // data at 0x1a4b5c0
extern const char g_text1a4b5d8[];  // data at 0x1a4b5d8
extern const char g_text1a4ae70[];  // data at 0x1a4ae70
extern const char g_text1a4b5f8[];  // data at 0x1a4b5f8
extern const char g_text1a4b610[];  // data at 0x1a4b610
extern const char g_text1a4b628[];  // data at 0x1a4b628
extern const char g_text1a484d8[];  // data at 0x1a484d8
extern const char g_text1a4b638[];  // data at 0x1a4b638
extern const char g_text1a4b650[];  // data at 0x1a4b650
extern const char g_text1a4b668[];  // data at 0x1a4b668
extern const char g_text1a4a800[];  // data at 0x1a4a800
extern const char g_text1a4af00[];  // data at 0x1a4af00
extern const char g_text1a49c38[];  // data at 0x1a49c38
extern const char g_text1a4b680[];  // data at 0x1a4b680
extern const char g_text1a4b698[];  // data at 0x1a4b698
extern const char g_text1a4b6b0[];  // data at 0x1a4b6b0
extern const char g_text1a4b6c0[];  // data at 0x1a4b6c0
extern const char g_text1a4b6d8[];  // data at 0x1a4b6d8
extern const char g_text1a4b880[];  // data at 0x1a4b880
extern const char g_text1a4b888[];  // data at 0x1a4b888
extern const char g_text1a461a0[];  // data at 0x1a461a0
extern const char g_text1a4b898[];  // data at 0x1a4b898
extern const char g_text1a4b6f0[];  // data at 0x1a4b6f0
extern const char g_text1a4b708[];  // data at 0x1a4b708
extern const char g_text1a4b228[];  // data at 0x1a4b228
extern const char g_text1a4b720[];  // data at 0x1a4b720
extern const char g_text1a4b8a8[];  // data at 0x1a4b8a8
extern const char g_text1a4b8d0[];  // data at 0x1a4b8d0
extern const char g_text1a4a5c8[];  // data at 0x1a4a5c8
extern const char g_text1a4b730[];  // data at 0x1a4b730
extern const char g_text1a4b748[];  // data at 0x1a4b748
extern const char g_text1a4b760[];  // data at 0x1a4b760
extern const char g_text1a4b770[];  // data at 0x1a4b770
extern const char g_text1a4b780[];  // data at 0x1a4b780
extern const char g_text1a4b790[];  // data at 0x1a4b790
extern const char g_text1a4b8e0[];  // data at 0x1a4b8e0
extern const char g_text1a4b8f8[];  // data at 0x1a4b8f8
extern const char g_text1a48d18[];  // data at 0x1a48d18
extern const char g_text1a4b7a0[];  // data at 0x1a4b7a0
extern const char g_text1a49848[];  // data at 0x1a49848
extern const char g_text1a482b8[];  // data at 0x1a482b8
extern const char g_text1a47e88[];  // data at 0x1a47e88
extern const char g_text1a4b7b0[];  // data at 0x1a4b7b0
extern const char g_text1a4b7c8[];  // data at 0x1a4b7c8
extern const char g_text1a4b7f0[];  // data at 0x1a4b7f0
extern const char g_text1a4b910[];  // data at 0x1a4b910
extern const char g_text1a4b800[];  // data at 0x1a4b800
extern const char g_text1a4b810[];  // data at 0x1a4b810
extern const char g_text1a4b928[];  // data at 0x1a4b928
extern const char g_text1a4b830[];  // data at 0x1a4b830
extern const char g_text1a4b848[];  // data at 0x1a4b848
extern const char g_text1a4b820[];  // data at 0x1a4b820
extern const char g_text1a48760[];  // data at 0x1a48760
extern const char g_text1a4b940[];  // data at 0x1a4b940
extern const char g_text1a4b958[];  // data at 0x1a4b958
extern const char g_text1a4b970[];  // data at 0x1a4b970
extern const char g_text1a4b980[];  // data at 0x1a4b980

// Takes the class with this name out of the table of classes that a stream can load.
void UnregisterTypeee5690(const char* a_typeName);  // callee at 0xee5690

// The shutdown routines of the other parts of the scene library.
void ShutdownPartef2ba0();  // callee at 0xef2ba0
void ShutdownPartf11e50();  // callee at 0xf11e50
void ShutdownPartf12c90();  // callee at 0xf12c90
void ShutdownPartf0efc0();  // callee at 0xf0efc0
void ShutdownPartee5930();  // callee at 0xee5930
void ShutdownPartf059b0();  // callee at 0xf059b0
void ShutdownPartf1a900();  // callee at 0xf1a900

void ShutdownSceneObjectTypes();
