// Source exposure: mixed (the pinned image listing; CrashLogger PDB names seen, none used here).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Kind437020, Get437020, Node437020, HandleFirst437020, HandleSecond437020, Function437020, value, unk00, kind: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Kind437020
{
    // Returns the stored kind.
    std::uint32_t Get437020() const { return value; }

    std::uint8_t value;  // 00
};

struct Node437020
{
    void* unk00;      // 00
    Kind437020 kind;  // 08
};

void HandleFirst437020(Node437020* a_node);
void HandleSecond437020(Node437020* a_node);
void Function437020(Node437020* a_node);
