// Source exposure: mixed (community declarations; CrashLogger PDB names; through skyrim_shared/saveload/BGSSaveGameBuffer.h, the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ProcessLists, ProcessLists::unk014, ProcessLists::unk018, ProcessLists::globalCrimes, ProcessLists::playerActionCommentTimer, ProcessLists::playerKnockObjectCommentTimer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; the 32-bit members at the offsets CommonLibSSE-NG gives them
// Crime, BSSimpleList, BSSimpleList::Node, BSSimpleList::Node::item, BSSimpleList::Node::next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; partial views
// BSSimpleList::firstNode: GUESS(low); CommonLibSSE-NG calls it _listHead
// kCrimeTypes: GUESS(low); the count CommonLibSSE-NG calls PackageNS::CRIME_TYPES::kTotal
// ProcessLists::Function786930, ProcessLists::unk000, ProcessLists::unk01C, ProcessLists::unk0E8, Crime::Function7b7830, a_buffer, type, position, written, node: GUESS(low)
// BGSSaveGameBuffer: from skyrim_shared/saveload/BGSSaveGameBuffer.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/saveload/BGSSaveGameBuffer.h"

class Crime
{
public:
    void Function7b7830(BGSSaveGameBuffer* a_buffer);  // callee at 0x7b7830; presumably saves the crime
};

// A linked list whose first node is part of the list.
template <class T>
class BSSimpleList
{
public:
    struct Node
    {
        T     item;  // 00
        Node* next;  // 08
    };

    Node firstNode;  // 00
};
static_assert(sizeof(BSSimpleList<Crime*>) == 0x10, "BSSimpleList size");

class ProcessLists
{
public:
    static constexpr std::uint32_t kCrimeTypes = 7;

    void Function786930(BGSSaveGameBuffer* a_buffer);  // compared: 0x786930

    std::uint8_t          unk000[0x14];                   // 000
    float                 unk014;                         // 014
    std::uint32_t         unk018;                         // 018
    std::uint8_t          unk01C[0x94];                   // 01C
    BSSimpleList<Crime*>* globalCrimes[kCrimeTypes];      // 0B0
    std::uint8_t          unk0E8[0xE8];                   // 0E8
    float                 playerActionCommentTimer;       // 1D0
    float                 playerKnockObjectCommentTimer;  // 1D4
};
static_assert(offsetof(ProcessLists, unk014) == 0x14, "ProcessLists::unk014 offset");
static_assert(offsetof(ProcessLists, unk018) == 0x18, "ProcessLists::unk018 offset");
static_assert(offsetof(ProcessLists, globalCrimes) == 0xB0, "ProcessLists::globalCrimes offset");
static_assert(offsetof(ProcessLists, playerActionCommentTimer) == 0x1D0, "ProcessLists::playerActionCommentTimer offset");
static_assert(offsetof(ProcessLists, playerKnockObjectCommentTimer) == 0x1D4, "ProcessLists::playerKnockObjectCommentTimer offset");
