// Source exposure: mixed (the pinned image listing; community source through the included merged header).
// Code origin: original; declarations written from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// HandleRefPtr227dc0: GUESS(low); declared in the included merged header
// HandleRefPtr_12920, HandleEntry_12920, handleBits, target, g_handleTable_21a4280: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../unmapped/support/HandleEntry227dc0.h"

// The merged HandleRefPtr227dc0 lacks the constructor.
struct HandleRefPtr_12920 : public HandleRefPtr227dc0
{
    HandleRefPtr_12920() { object = nullptr; }
};

// The merged HandleEntry227dc0 has no constructor either. Both special members are implicit here.
struct HandleEntry_12920
{
    std::uint64_t handleBits;   // 00
    HandleRefPtr_12920 target;  // 08
};
static_assert(sizeof(HandleEntry_12920) == 0x10, "HandleEntry_12920 size");

// Merged units read the same table through partial views: g_handleTable in BSPointerHandleManagerInterface.h and
// g_handleTable451170 in FreeFunction_451170.h. Those entry types have no constructor and destructor to run.
extern HandleEntry_12920 g_handleTable_21a4280[0x100000];  // 0x21a4280
