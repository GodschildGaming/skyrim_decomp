// Source exposure: mixed (the pinned image listing, RTTI and std::function tables; community headers; CrashLogger PDB names in the included headers).
// Code origin: adapted from the merged twin 0x132b230 (unmapped/support/Function_132b230); the types come from the std::function table and the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x132bd70 Owner132bd70::Function132bd70
// Adapted bodies: Owner132bd70::Function132bd70 from reconstruction/unmapped/support/Function_132b230.cpp
#include "Owner132bd70_132bd70.h"

namespace
{
    // Destroys the items and frees the memory of the list.
    inline void ClearItems(BSTArray<BSPlatform::BSUserContent>& a_items)
    {
        if (a_items.data) {
            auto* item = static_cast<BSPlatform::BSUserContent*>(a_items.data);
            if (a_items.size != 0) {
                std::size_t left = a_items.size;
                do {
                    item->~BSUserContent();
                    ++item;
                } while (--left != 0);
            }
            a_items.Free();
            a_items.size = 0;
        }
    }
}

// Empties the list first. When the service is ready, sends the request with a callback that keeps the result and, if that is
// zero, copies the received list; then waits for the request to finish and returns the result.
BSPlatform::BNetResult Owner132bd70::Function132bd70(void* a_unk, BSTArray<BSPlatform::BSUserContent>& a_items)
{
    BSPlatform::BNetResult answer = kNoAnswer;
    ClearItems(a_items);

    if (service->Function1252f90()) {
        Wait_12b2be0(Slot05(a_unk, [&a_items, &answer](BSPlatform::BNetResult a_answer, std::uint64_t, const BSTArray<BSPlatform::BSUserContent>& a_received) {
            if (a_answer == 0) {
                CopyItems12c1b50(a_received, a_items);
            }
            answer = a_answer;
        }));
        return answer;
    }
    return kNotReady;
}
