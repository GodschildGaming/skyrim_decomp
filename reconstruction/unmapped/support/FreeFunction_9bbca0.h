// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// MemMgr_9bbca0, WorkerObj_9bbca0, Owner_9bbca0, arg98, argA0, workerA8, g_enabled_9bbca0, g_memState_9bbca0, g_memMgr_9bbca0, InitMem_9bbca0, AllocMem_9bbca0, SubmitWork_9bbca0, Function9bbca0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

struct MemMgr_9bbca0 {
    std::uint8_t unk00[0x8];
};

extern std::uint8_t g_enabled_9bbca0;
extern std::uint32_t g_memState_9bbca0;
extern MemMgr_9bbca0 g_memMgr_9bbca0;

void InitMem_9bbca0(MemMgr_9bbca0* mgr, std::uint32_t* state);
void* AllocMem_9bbca0(MemMgr_9bbca0* mgr, std::size_t size, std::uint32_t align, bool aligned);

struct WorkerObj_9bbca0;
void SubmitWork_9bbca0(WorkerObj_9bbca0* worker, void* item, std::uint32_t flags);

struct WorkerObj_9bbca0 {
    std::uint8_t unk00[0x58];

    WorkerObj_9bbca0(void* arg1, void* arg2, bool flag3, std::uint32_t count4, std::uint32_t cap5);
};
static_assert(sizeof(WorkerObj_9bbca0) == 0x58, "WorkerObj_9bbca0 size");

struct Owner_9bbca0 {
    std::uint8_t unk00[0x98];
    void* arg98;
    void* argA0;
    WorkerObj_9bbca0* workerA8;
};
static_assert(offsetof(Owner_9bbca0, arg98) == 0x98, "Owner_9bbca0::arg98 offset");
static_assert(offsetof(Owner_9bbca0, argA0) == 0xA0, "Owner_9bbca0::argA0 offset");
static_assert(offsetof(Owner_9bbca0, workerA8) == 0xA8, "Owner_9bbca0::workerA8 offset");

void Function9bbca0(Owner_9bbca0* owner, void* item, void* unused);
