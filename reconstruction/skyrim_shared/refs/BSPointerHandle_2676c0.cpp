// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: adapted from the merged unit bscore/BSPointerHandleManagerInterface (0x18ff80): the body of GetSmartPointer, here without clearing a stale handle; the types follow the merged header skyrim_shared/refs/BSPointerHandleLookup.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2676c0 BSPointerHandleManagerInterface<Actor>::GetSmartPointer
// CI hash: 0x2676c0 ?GetSmartPointer@?$BSPointerHandleManagerInterface@VActor@@@@SA_NAEBV?$BSPointerHandle@VActor@@@@AEAV?$NiPointer@VActor@@@@@Z
// Adapted bodies: reconstruction/bscore/BSPointerHandleManagerInterface.cpp (GetSmartPointer)
#include "BSPointerHandle_2676c0.h"

// Points a_out at the object that the handle names, or at nothing when the handle is empty or stale. The handle
// itself is left alone. Returns whether a_out holds an object.
template <class T>
bool BSPointerHandleManagerInterface<T>::GetSmartPointer(const BSPointerHandle<T>& a_handle, NiPointer<T>& a_out)
{
    constexpr std::uint32_t kIndexMask = 0xFFFFF;
    constexpr std::uint32_t kIndexShift = 11;

    const std::uint32_t handle = a_handle.handle;
    if (handle != 0) {
        const std::uint32_t index = handle & kIndexMask;
        const std::uint32_t age = handle & HandleEntry::kAgeMask;
        const HandleEntry& entry = g_handleTable[index];
        a_out = static_cast<T*>(entry.ptr);
        if (!entry.IsCurrent(age) || (static_cast<std::uint32_t>(a_out->refCount) >> kIndexShift) != index) {
            a_out = nullptr;
        }
    } else {
        a_out = nullptr;
    }
    return static_cast<bool>(a_out);
}

// The lookup for actors.
template bool BSPointerHandleManagerInterface<Actor>::GetSmartPointer(const BSPointerHandle<Actor>&, NiPointer<Actor>&);
