// Source exposure: mixed (sibling-build symbol names; CrashLogger PDB names, through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// 0xcd4de0 SoundMessageList_cd4de0::RemoveTail
// CI hash: 0xcd4de0 ?RemoveTail@SoundMessageList_cd4de0@@QEAAPEAUSoundMessage@@XZ
// Adapted bodies: the compared body, from its twin 0xcd4d50 (reconstruction/unmapped/support/SoundMessageList_cd4d50.cpp)
#include "SoundMessageList_cd4de0.h"

// Detaches the last message of the list and returns it, or null when the list is empty.
SoundMessage* SoundMessageList_cd4de0::RemoveTail()
{
    SoundMessage* result = nullptr;
    if (head || tail) {
        result = tail;
        if (head == tail) {
            tail = nullptr;
            head = nullptr;
        } else {
            tail = tail->prev;
            if (tail) {
                tail->next = nullptr;
            }
            result->next = nullptr;
            result->prev = nullptr;
        }
    }
    return result;
}
