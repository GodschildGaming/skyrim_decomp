// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function246fe0, Entry246fe0: GUESS(low) STANDIN; declared in the included merged header
// EntryHandle_a3e20, entry, g_defaultEntry32441a0: GUESS(low)
#pragma once

#include "../../unmapped/support/FreeFunction_246fe0.h"

// Holds one counted entry.
class EntryHandle_a3e20
{
public:
    EntryHandle_a3e20() : entry(nullptr) {}
    ~EntryHandle_a3e20() { Function246fe0(entry); }

    Entry246fe0* entry;  // 00
};
static_assert(sizeof(EntryHandle_a3e20) == 0x8, "EntryHandle_a3e20 size");

// The merged ActorProcess_6f5120.cpp names the same global defaultField3B8.
extern EntryHandle_a3e20 g_defaultEntry32441a0;
