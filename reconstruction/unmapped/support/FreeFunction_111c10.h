// Source exposure: mixed (the pinned image listing; the merged header MessageHandler_fdca20.h, which draws on community declarations and on the fo4-private sibling).
// Code origin: original reconstruction from the pinned image listing; the array comes from MessageHandler_fdca20.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Handle_111c10, Handle_111c10::object, Handle_111c10::counter, PushBack111c10, a_array, a_value, a_other: GUESS(low)
#pragma once

#include "../../skyrim/controls/MessageHandler_fdca20.h"

#include <cstdint>

// guess: a shared pointer; two pointers that move together and leave the source empty.
struct Handle_111c10
{
    Handle_111c10(Handle_111c10&& a_other) : object(nullptr), counter(nullptr)
    {
        object = a_other.object;
        counter = a_other.counter;
        a_other.object = nullptr;
        a_other.counter = nullptr;
    }

    void* object;   // 00
    void* counter;  // 08
};
static_assert(sizeof(Handle_111c10) == 0x10, "Handle_111c10 size");

std::uint32_t PushBack111c10(BSTArray<Handle_111c10, BSTArrayHeapAllocator>& a_array, Handle_111c10&& a_value);  // compared: 0x111c10
