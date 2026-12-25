// Source exposure: mixed (community headers; CrashLogger PDB names; the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbEventPayload_be2e30, hkbStringEventPayload_be2e30: EXE_RTTI STANDIN; views of the classes without the suffix
// hkbStringEventPayload_be2e30::hkbStringEventPayload_be2e30: CRASHLOGGER_PDB(59818@2026.10.24)
// hkbEventPayload_be2e30::hkbEventPayload_be2e30, unk10: GUESS(low)
// hkStringPtr_be2e30, _data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkReferencedObject_aa26b0.h"

// A string pointer whose empty constructor is out of line.
class hkStringPtr_be2e30
{
public:
    hkStringPtr_be2e30();  // callee at 0xaa76c0

    char* _data;  // 00
};

// The base of event payloads: a new one holds one reference and no recorded size.
class hkbEventPayload_be2e30 : public hkReferencedObject
{
public:
    hkbEventPayload_be2e30()
    {
        memSizeAndFlags = 0xFFFF;
        referenceCount = 1;
    }
    ~hkbEventPayload_be2e30() override;  // external: 0xbd94a0
};

// A payload that carries a string. The shared hkbStringEventPayload is only built over loaded data.
class hkbStringEventPayload_be2e30 : public hkbEventPayload_be2e30
{
public:
    hkbStringEventPayload_be2e30();  // compared: 0xbe2e30

    hkStringPtr_be2e30 unk10;  // 10
};
static_assert(offsetof(hkbStringEventPayload_be2e30, unk10) == 0x10, "hkbStringEventPayload_be2e30::unk10 offset");
static_assert(sizeof(hkbStringEventPayload_be2e30) == 0x18, "hkbStringEventPayload_be2e30 size");
