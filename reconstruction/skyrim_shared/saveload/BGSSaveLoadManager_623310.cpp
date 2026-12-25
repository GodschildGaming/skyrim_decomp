// Source exposure: mixed (community declarations; solved units of this project; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, except HasValidHandle, which follows the solved unit Actor_6bdda0.cpp, and the two NiPointer operators, which follow CommonLibSSE-NG
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x623310 BGSSaveLoadManager::Function623310
// HasValidHandle, a_handle, index, entry, kIndexMask, kAgeMask, kInUseBit, kIndexShift, allowed: GUESS(low); the first two and entry are named as in skyrim_shared/actors/Actor_6bdda0.cpp, the masks as in skyrim_shared/refs/BSPointerHandleLookup.h
// Adapted bodies: HasValidHandle follows the function of that name in skyrim_shared/actors/Actor_6bdda0.cpp (this project, MIT); NiPointer::operator-> follows CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/N/NiSmartPointer.h (MIT), without its assertion.
#include "BGSSaveLoadManager_623310.h"

namespace
{
    constexpr std::uint32_t kIndexMask = 0xFFFFF;
    constexpr std::uint32_t kAgeMask = 0x3F00000;
    constexpr std::uint32_t kInUseBit = 1 << 26;
    constexpr std::uint32_t kIndexShift = 11;

    // True when the handle still names a live table entry of the same age.
    inline bool HasValidHandle(std::uint32_t a_handle)
    {
        std::uint32_t       index = a_handle & kIndexMask;
        HandleEntry_6bdda0& entry = g_handleTable[index];
        if ((entry.handleBits & kInUseBit) == 0) {
            return false;
        }
        if (((entry.handleBits ^ a_handle) & kAgeMask) != 0) {
            return false;
        }
        return (entry.ptr->handleInfo >> kIndexShift) == index;
    }
}

// guess: true when neither the player's handle, nor one counter, nor one further check of the same owner stands in the way of saving.
bool BGSSaveLoadManager::Function623310()
{
    bool allowed = true;
    if (HasValidHandle(g_player3230778->handle1F0)) {
        return false;
    }
    if (g_owner219e5c0->unk170 > 0) {
        return false;
    }
    // Only this last check goes through the result variable.
    if (g_owner219e5c0->Function11696e0()) {
        allowed = false;
    }
    return allowed;
}
