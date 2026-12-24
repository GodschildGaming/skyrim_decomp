// Source exposure: binary-analysis (the pinned image listing).
// Code origin: from the pinned image listing; adapted from this author's own unit for 0x13340e0, same change.
// SPDX-License-Identifier: CC0-1.0
// Function13f2ff0, Value13f2ff0, unk00, a_storage: GUESS(low) STANDIN; the type of the object is not identified
#pragma once

// guess: an object that holds one pointer.
struct Value13f2ff0
{
    void* unk00;  // 00
};

Value13f2ff0* Function13f2ff0(void* a_storage);
