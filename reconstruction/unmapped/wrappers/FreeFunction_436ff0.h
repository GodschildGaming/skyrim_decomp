// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Kind436ff0, Get436ff0, Node436ff0, Target436ff0, HandleFirst436ff0, HandleSecond436ff0, Function436ff0, value, unk00, kind: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Kind436ff0
{
    // Returns the stored kind.
    std::uint32_t Get436ff0() const { return value; }

    std::uint8_t value;  // 00
};

struct Node436ff0
{
    void* unk00;      // 00
    Kind436ff0 kind;  // 08
};

struct Target436ff0;

void HandleFirst436ff0(Node436ff0* a_node, Target436ff0* a_target);
void HandleSecond436ff0(Node436ff0* a_node, Target436ff0* a_target);
void Function436ff0(Node436ff0* a_node, Target436ff0* a_target);
