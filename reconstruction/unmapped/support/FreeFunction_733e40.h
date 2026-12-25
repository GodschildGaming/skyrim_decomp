// Source exposure: mixed (the pinned image listing; community declarations through the included NiPointer header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function733e40, Obj733e40, Node733e40, unk000, head, next, unk00, unk08, unk10, unk20: GUESS(low)
// owner, node, current: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../gamebryo/nimain/NiPointer.h"

// One node of the singly linked list; it holds two counted references.
struct Node733e40
{
    std::uint64_t unk00;             // 00
    NiPointer<NiRefObject> unk08;    // 08
    NiPointer<NiRefObject> unk10;    // 10
    Node733e40* next;                // 18
    std::uint64_t unk20;             // 20
};
static_assert(sizeof(Node733e40) == 0x28, "Node733e40 size");

// The list owner; only the list head is used here.
struct Obj733e40
{
    std::uint8_t unk000[0x198];
    Node733e40* head;  // 198
};

void Function733e40(Obj733e40* owner);  // compared: 0x733e40
