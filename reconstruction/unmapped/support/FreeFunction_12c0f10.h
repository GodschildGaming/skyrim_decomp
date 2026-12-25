// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// MemMgr_12c0f10, WorkerNode_12c0f10, sub10, ResultPair_12c0f10, subPtr00, node08, g_memState_12c0f10, g_memMgr_12c0f10, InitMem_12c0f10, AllocMem_12c0f10, Function12c0f10: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>
#include <new>

struct MemMgr_12c0f10 {
    std::uint8_t unk00[0x8];
};

extern std::uint32_t g_memState_12c0f10;
extern MemMgr_12c0f10 g_memMgr_12c0f10;

void InitMem_12c0f10(MemMgr_12c0f10* mgr, std::uint32_t* state);
void* AllocMem_12c0f10(MemMgr_12c0f10* mgr, std::size_t size, std::uint32_t align, bool aligned);

struct WorkerNode_12c0f10 {
    std::uint8_t unk00[0x10];
    std::uint8_t sub10[0xA0];

    WorkerNode_12c0f10(std::function<void()>* arg1, std::uint32_t* arg2, void** arg3, void** arg4);
};
static_assert(sizeof(WorkerNode_12c0f10) == 0xB0, "WorkerNode_12c0f10 size");
static_assert(offsetof(WorkerNode_12c0f10, sub10) == 0x10, "WorkerNode_12c0f10::sub10 offset");

struct ResultPair_12c0f10 {
    void* subPtr00;
    WorkerNode_12c0f10* node08;

    // Initializes the result pair from a constructed worker node.
    inline explicit ResultPair_12c0f10(WorkerNode_12c0f10* node) : subPtr00(node->sub10), node08(node) {}
    ~ResultPair_12c0f10();
};
static_assert(sizeof(ResultPair_12c0f10) == 0x10, "ResultPair_12c0f10 size");

ResultPair_12c0f10 Function12c0f10(std::function<void()> arg1, std::uint32_t arg2, void* arg3, void* arg4);
