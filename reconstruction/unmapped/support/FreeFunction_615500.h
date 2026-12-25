// Source exposure: mixed (the pinned image listing; community declarations and a sibling symbol name through MemoryManager.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Create615500, Object615500, unk000, g_object615500, Function632e10, a_size, a_memory: GUESS(low) STANDIN
// MemoryManager, Instance, Allocate: from the included header, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/MemoryManager.h"

// A large object that lives as long as the program; its contents are not known.
class Object615500
{
public:
    Object615500();  // callee at 0x615280

    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }
    static void  operator delete(void* a_memory, std::size_t a_size);  // callee at 0x15a743c

    std::uint8_t unk000[0x348];  // 000
};
static_assert(sizeof(Object615500) == 0x348, "Object615500 size");

extern Object615500* g_object615500;  // data at 0x3223e18

void Function632e10();  // callee at 0x632e10

// Makes the object and starts what depends on it.
void Create615500();
