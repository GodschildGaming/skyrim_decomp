// Source exposure: mixed (the pinned image listing; the image's run-time type information; CrashLogger PDB names; through the included merged headers, community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// CI hash: 0x91b920 ??1?$BSTArray_91b920@UOwnedEntry91b920@@@@QEAA@XZ
// CI hash: 0x91bb10 ??1?$BSTArray_91b920@UOwnedEntry91bb10@@@@QEAA@XZ
// 0x91b920 BSTArray<OwnedEntry91b920>::~BSTArray
// 0x91bb10 BSTArray<OwnedEntry91bb10>::~BSTArray
// Adapted bodies: none
#include "BSTArray_91b920.h"

// Destroys the elements, frees the block and resets the count, when there is a block.
template <class T>
BSTArray_91b920<T>::~BSTArray_91b920()
{
    T* const items = static_cast<T*>(data);
    if (items) {
        const std::uint32_t count = size;
        for (std::uint32_t i = 0; i < count; ++i) {
            items[i].~T();
        }
        Free();
        size = 0;
    }
}

template BSTArray_91b920<OwnedEntry91b920>::~BSTArray_91b920();
template BSTArray_91b920<OwnedEntry91bb10>::~BSTArray_91b920();
