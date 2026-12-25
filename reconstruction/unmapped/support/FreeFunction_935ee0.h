// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// _tls_0x768, MemContextGuard_935ee0, StringHolder_935ee0, QueueState_935ee0, QueueNode_935ee0, QueueManager_935ee0, g_queueManager_21a05c0, g_queueState_21a05c8, AllocNode_116e1b0, SetString_10d710, GetDefaultHolder_17eed0, PostNode_1b47f0, Function935ee0, prevContext, value00, unk00, slot10, unk18, slotA0, type10, unk14, str18, unk20, flag40: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern __declspec(thread) std::uint32_t _tls_0x768;

struct MemContextGuard_935ee0
{
    explicit MemContextGuard_935ee0(std::uint32_t a_ctx)
        : prevContext(_tls_0x768)
    {
        _tls_0x768 = a_ctx;
    }

    ~MemContextGuard_935ee0()
    {
        _tls_0x768 = prevContext;
    }

    std::uint32_t prevContext;
};

struct QueueManager_935ee0;

struct StringHolder_935ee0
{
    const char* value00;
};
static_assert(sizeof(StringHolder_935ee0) == 0x8, "StringHolder_935ee0 size");

struct QueueState_935ee0
{
    std::uint8_t unk00[0x10];
    std::uint64_t slot10;
    std::uint8_t unk18[0x88];
    std::uint64_t slotA0;
};
static_assert(offsetof(QueueState_935ee0, slot10) == 0x10, "QueueState_935ee0::slot10");
static_assert(offsetof(QueueState_935ee0, slotA0) == 0xA0, "QueueState_935ee0::slotA0");

struct QueueNode_935ee0
{
    std::uint8_t  unk00[0x10];
    std::uint32_t type10;
    std::uint8_t  unk14[0x4];
    std::uint64_t str18;
    std::uint8_t  unk20[0x20];
    bool          flag40;
};
static_assert(offsetof(QueueNode_935ee0, type10) == 0x10, "QueueNode_935ee0::type10");
static_assert(offsetof(QueueNode_935ee0, str18) == 0x18, "QueueNode_935ee0::str18");
static_assert(offsetof(QueueNode_935ee0, flag40) == 0x40, "QueueNode_935ee0::flag40");

extern QueueManager_935ee0* g_queueManager_21a05c0;
extern QueueState_935ee0*   g_queueState_21a05c8;

QueueNode_935ee0*    AllocNode_116e1b0(QueueManager_935ee0* a_mgr, std::uint64_t* a_slot);                               // callee: 0x116e1b0
void                 SetString_10d710(std::uint64_t* a_dst, const char* a_src, std::uint32_t a_len);                     // callee: 0x10d710
StringHolder_935ee0* GetDefaultHolder_17eed0();                                                                          // callee: 0x17eed0
void                 PostNode_1b47f0(QueueManager_935ee0* a_mgr, std::uint64_t* a_slot, std::uint32_t a_flags, QueueNode_935ee0* a_node);  // callee: 0x1b47f0

void Function935ee0(const StringHolder_935ee0* a_holder);  // compared: 0x935ee0
