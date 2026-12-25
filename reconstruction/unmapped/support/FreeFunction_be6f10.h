// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the handle type comes from the included header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Functionbe6f10, Objbe6f10, Nodebe6f10, unk00, unk68, a_owner, a_to: GUESS(low) STANDIN
// Entrybc8780, Functionbc8780, Databasebe24f0, EntryHandle51a180, Functionbe24f0: from unmapped/support/FreeFunction_be24f0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_be24f0.h"

// guess: a node that keeps a counted reference to an entry.
struct Nodebe6f10
{
    std::uint64_t                       unk00;   // 00
    EntryHandle51a180<Databasebe24f0>   handle;  // 08
};
static_assert(offsetof(Nodebe6f10, handle) == 0x08, "Nodebe6f10::handle offset");

// A partial view of an object that points to such a node; the class is not identified.
struct Objbe6f10
{
    std::uint8_t unk00[0x68];  // 00
    Nodebe6f10*  unk68;        // 68
};
static_assert(offsetof(Objbe6f10, unk68) == 0x68, "Objbe6f10::unk68 offset");

bool Functionbe6f10(const Objbe6f10* a_owner, EntryHandle51a180<Databasebe24f0>& a_to);  // compared: 0xbe6f10
