// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function317ad0, Owner_317ad0, Node_317ad0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Node_317ad0
{
    void* data;
    Node_317ad0* next;
};
static_assert(offsetof(Node_317ad0, data) == 0x00, "Node_317ad0::data offset");
static_assert(offsetof(Node_317ad0, next) == 0x08, "Node_317ad0::next offset");

struct Owner_317ad0
{
    std::uint8_t unk00[0x28];
    Node_317ad0 head28;
};
static_assert(offsetof(Owner_317ad0, head28) == 0x28, "Owner_317ad0::head28 offset");

void Function317ad0(Owner_317ad0* a_owner, void* a_target, bool a_moveUp);  // compared: 0x317ad0
