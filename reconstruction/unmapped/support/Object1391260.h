// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the merged 0x130a390 (unmapped/support/Object130a390) and the merged operation classes in unmapped/support/Operation1390830.h; tables, members and size are from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Object1391260: GUESS(low) STANDIN; the original owner is unknown
// Operation1390830, Target1390830, Node130a390, Detach: GUESS(low) STANDIN; declared in the included headers
#pragma once

#include <cstddef>
#include <cstdint>

#include "Object130a390.h"
#include "Operation1390830.h"

// A job that owns an object and is also an operation. It adds no members of its own. Tables: 0x1b00740 and 0x1b00780.
// The merged base declares the destructor slot only, so the other slots of the first table are not declared here either.
class Object1391260 : public Operation1390830<Target1390830>, public Node130a390
{
public:
    ~Object1391260() override;     // compared: 0x1391260, and with its deallocation 0x1392a00
    void AsyncSlot00() override;   // 0x1393c00, for the base at 0x40
    float AsyncSlot01() override;  // 0x1395ce0, for the base at 0x40
};
static_assert(sizeof(Object1391260) == 0x68, "the size the deleting destructor at 0x1392a00 frees");
