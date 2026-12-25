// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// HandleOwner_1425f80, HandleList_1425f80, Clear, ReleaseStorage, handles, unk00, unk08: GUESS(low) STANDIN; an object that holds a list of handles
// Delete_1425f80, FreeMemory_1425f80, a_object, a_memory: GUESS(low)
// g_allocator3356368: from the included header, labelled there
// Use: GUESS(low); the image holds this code twice, and the number tells the two copies apart
#pragma once

#include <cstdint>

#include "Allocator3356368.h"

// A list of handles.
class HandleList_1425f80
{
public:
    // Gives the storage back.
    ~HandleList_1425f80() { ReleaseStorage(); }

    void Clear();           // callee at 0x142b8a0
    void ReleaseStorage();  // callee at 0x142b6d0

    std::uint64_t unk00;     // 00
    std::uint64_t unk08[2];  // 08
};

class HandleOwner_1425f80
{
public:
    // Empties the list before its storage goes away.
    ~HandleOwner_1425f80() { handles.Clear(); }

    std::uint64_t      unk00[2];  // 00
    HandleList_1425f80 handles;   // 10
};
