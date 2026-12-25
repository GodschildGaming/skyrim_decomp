// Source exposure: mixed (CrashLogger PDB names; the pinned image listing and its exception data; declarations from the included headers).
// Code origin: stamped as a twin of this author's own unit for 0x13fa000 (unmapped/support/FixedVector13fa000); same change.
// SPDX-License-Identifier: CC0-1.0
// FixedVector13fa000: CRASHLOGGER_PDB(59818@2026.10.24); bnet::_impl::FixedVector there
// Element13fb480, owner, unk578, text580, unk590, unk594, unk598, unk5A0, a_other: GUESS(low) STANDIN; the element type is not identified
// List13fa0f0: GUESS(low)
// Owner126ee30: from the included header, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "FixedVector13fa000.h"
#include "Owner126ee30_126ee30.h"

// The merged Owner126ee30 with the fields after its last member, which it leaves out. It declares no move construction.
struct Element13fb480
{
    // noexcept: the exception data of 0x13fb480 marks it as noexcept, and that of 0x13fa0f0 has no state over its call
    Element13fb480(Element13fb480&& a_other) noexcept;  // callee at 0x13fb480, declared only

    Owner126ee30  owner;          // 000
    std::uint64_t unk578;         // 578
    char          text580[0x10];  // 580
    std::uint32_t unk590;         // 590
    std::uint32_t unk594;         // 594
    std::uint64_t unk598;         // 598
    std::uint8_t  unk5A0;         // 5A0
};
static_assert(offsetof(Element13fb480, unk578) == 0x578, "Element13fb480::unk578 offset");
static_assert(offsetof(Element13fb480, unk590) == 0x590, "Element13fb480::unk590 offset");
static_assert(offsetof(Element13fb480, unk598) == 0x598, "Element13fb480::unk598 offset");
static_assert(sizeof(Element13fb480) == 0x5A8, "Element13fb480 size");

// Room for 12: the owner that 0x13f25a0 moves has its next field right after twelve elements.
using List13fa0f0 = FixedVector13fa000<Element13fb480, 12>;
static_assert(sizeof(List13fa0f0) == 0x4400, "List13fa0f0 size");
