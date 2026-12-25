// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; Fallout 4 symbol-file layout; through hkbNode.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts).
// Code origin: stamped as a twin of the matched 0xadd460 (bshavok/hkbNamedEventPayload_add460): source copied, class replaced, one member added.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbNamedStringEventPayload_add530: EXE_RTTI CRASHLOGGER_PDB(59818@2026.10.24); hkbNamedStringEventPayload, whose merged header has no constructor for loaded objects
// data: SYMBOLS(fo4-pdb)
// hkbNamedStringEventPayload_add530::FinishLoadedObject, a_object, a_finishing, a_flag: GUESS(low); named for what the body does. The CrashLogger PDB has the constructor here, but this function accepts a missing object and returns nothing
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkbNamedEventPayload_add460.h"

class hkbNamedStringEventPayload_add530 : public hkbNamedEventPayload
{
public:
    // Used on an object that was loaded from a file; it leaves the loaded data as it is.
    hkbNamedStringEventPayload_add530(hkFinishLoadedObjectFlag a_flag) : hkbNamedEventPayload(a_flag), data(a_flag) {}

    static void FinishLoadedObject(void* a_object, std::int32_t a_finishing);  // compared: 0xadd530

    hkStringPtr data;  // 18
};
static_assert(offsetof(hkbNamedStringEventPayload_add530, data) == 0x18, "data offset");
static_assert(sizeof(hkbNamedStringEventPayload_add530) == 0x20, "hkbNamedStringEventPayload_add530 size");
