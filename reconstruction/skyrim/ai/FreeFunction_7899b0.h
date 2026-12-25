// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; the sources of the included shared header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// RunOneActorUpdateSkyCellSkinJob: CRASHLOGGER_PDB(59818@2026.10.24)
// LoadedRef7899b0, LoadedRef7899b0::Function675e50, RefHandle7899b0, RefPointer7899b0, RefForm7899b0, RefForm7899b0::unk08, a_handle, handle: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/refs/BSPointerHandleLookup.h"

class RefForm7899b0
{
public:
    virtual ~RefForm7899b0();  // 00

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(RefForm7899b0) == 0x20, "RefForm7899b0 size");

// The reference the job works on.
class LoadedRef7899b0 : public RefForm7899b0, public BSHandleRefObject
{
public:
    void Function675e50();  // callee at 0x675e50
};

using RefHandle7899b0 = BSPointerHandle<LoadedRef7899b0>;
using RefPointer7899b0 = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<LoadedRef7899b0>>;

void RunOneActorUpdateSkyCellSkinJob(RefHandle7899b0 a_handle);
