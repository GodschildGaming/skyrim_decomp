// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xb6f620 hkpPhantom_b6f620::RemovePhantomListener
// CI hash: 0xb6f620 ?RemovePhantomListener@hkpPhantom_b6f620@@QEAAXPEAVhkpPhantomListener@@@Z
// 0xb6f710 hkpPhantom_b6f620::RemovePhantomOverlapListener
// CI hash: 0xb6f710 ?RemovePhantomOverlapListener@hkpPhantom_b6f620@@QEAAXPEAVhkpPhantomOverlapListener@@@Z
// Adapted bodies: none.
#include "hkpPhantom_b6f620.h"

// Returns the index of an item, or -1 when the array does not hold it.
template <class T>
inline std::int32_t FindElement_b6f620(const hkArray<T*>& a_array, const T* a_item)
{
    for (std::int32_t i = 0; i < a_array._size; ++i) {
        if (a_array._data[i] == a_item) {
            return i;
        }
    }
    return -1;
}

// Takes one element out and moves the later ones down, so that their order stays.
template <class T>
inline void RemoveElement_b6f620(hkArray<T*>& a_array, std::int32_t a_index)
{
    --a_array._size;
    T**          target = a_array._data + a_index;
    T* const*    source = target + 1;
    std::int32_t next = 0;
    // guess: the library copies by a size in bytes, a word at a time
    for (std::int32_t bytes = (a_array._size - a_index) * static_cast<std::int32_t>(sizeof(T*)); bytes > 0; bytes -= sizeof(T*)) {
        target[next] = source[next];
        ++next;
    }
}

// NOTE: original quirk: the listener must be in the array; a missing one is not checked for.
void hkpPhantom_b6f620::RemovePhantomListener(hkpPhantomListener* a_listener)
{
    RemoveElement_b6f620(phantomListeners, FindElement_b6f620(phantomListeners, a_listener));
}

// NOTE: original quirk: the listener must be in the array; a missing one is not checked for.
void hkpPhantom_b6f620::RemovePhantomOverlapListener(hkpPhantomOverlapListener* a_listener)
{
    RemoveElement_b6f620(overlapListeners, FindElement_b6f620(overlapListeners, a_listener));
}
