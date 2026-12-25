// Source exposure: mixed (community headers; Fallout 4 sibling game-code names and body through the included array header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the array, its iterator and its append come from reconstruction/bsshader/ShadowSceneNode.h, which credits its own sibling declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function_737270, Obj737270, Obj737270::unk00, Obj737270::name, gObj32309c8, kRecorded, a_object: GUESS(low)
// BSTArray, BSTArrayIterator, BSTArray::Add: SIBLING(fo4-private@1b765c70, author-permission); through reconstruction/bsshader/ShadowSceneNode.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "Obj737040.h"

// A partial view of an object that carries one pooled string.
struct Obj737270
{
    std::uint8_t unk00[0x20];  // 00
    BSFixedString name;        // 20
};
static_assert(offsetof(Obj737270, name) == 0x20, "the string sits at 0x20");

extern Obj737040* gObj32309c8;  // 0x32309c8

// What the recording function always returns.
constexpr std::int32_t kRecorded = 1;

// Records the object's string in the global list; always returns kRecorded.
std::int32_t Function_737270(Obj737270& a_object);
