// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original declarations from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MemoryManager, MemoryManager::GetThreadScrapHeap, ScrapHeap, ScrapHeap::Allocate: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the image passes GetThreadScrapHeap a zero argument the community header does not have
// MemoryManager::SetUpOnce, g_memoryManager, g_memoryManagerState, Function156aca0, a_state, a_unk, a_size, a_alignment: GUESS(low)
// The shared bscore/MemoryManager.h is not used: it does not declare GetThreadScrapHeap.
#pragma once

#include <cstddef>
#include <cstdint>

// A per-thread heap for short-lived blocks.
class ScrapHeap
{
public:
    void* Allocate(std::size_t a_size, std::size_t a_alignment);  // callee at 0xcdf660, declared only
};

// The process memory manager; no data member is needed here.
class MemoryManager
{
public:
    void       SetUpOnce(std::uint32_t* a_state);         // callee at 0xcde810, declared only
    ScrapHeap* GetThreadScrapHeap(std::uint32_t a_unk);  // callee at 0xcdd7e0, declared only
};

// The manager object and the word that tracks its one-time setup are separate globals.
extern MemoryManager g_memoryManager;
extern std::uint32_t g_memoryManagerState;

void* Function156aca0(std::uint32_t a_size);  // compared: 0x156aca0
