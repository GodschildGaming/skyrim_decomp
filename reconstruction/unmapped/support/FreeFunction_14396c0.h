// Source exposure: binary-analysis (the pinned image listing).
// Code origin: from the pinned image listing; adapted from this author's own unit for 0x13340e0, same change.
// SPDX-License-Identifier: CC0-1.0
// Function14396c0, Value14396c0, unk00, a_storage: GUESS(low) STANDIN; the type of the object is not identified
#pragma once

// guess: an object that holds one pointer.
struct Value14396c0
{
    void* unk00;  // 00
};

Value14396c0* Function14396c0(void* a_storage);
