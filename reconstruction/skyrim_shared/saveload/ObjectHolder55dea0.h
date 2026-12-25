// Source exposure: mixed (community declarations; through BGSSaveGameBuffer.h, CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ObjectHolder55dea0, ObjectHolder55dea0::Save, SavedObject55dea0, object, unk00, form, a_buffer: GUESS(low) STANDIN; only the two offsets the function reads are known
#pragma once

#include <cstddef>
#include <cstdint>

#include "BGSSaveGameBuffer.h"

// The object the holder points at; its form is saved after the object itself.
struct SavedObject55dea0
{
    std::uint8_t unk00[0x10];  // 00
    TESForm*     form;         // 10
};
static_assert(offsetof(SavedObject55dea0, form) == 0x10, "SavedObject55dea0::form offset");

class ObjectHolder55dea0
{
public:
    void Save(BGSSaveGameBuffer* a_buffer);  // compared: 0x55dea0

    SavedObject55dea0* object;  // 00
};
