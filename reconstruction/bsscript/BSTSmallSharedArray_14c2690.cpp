// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations; CrashLogger PDB names; 2013 map names; through the included merged headers also FO4 PDB hints and sibling sources).
// Code origin: original reconstruction; names as labelled in the headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x14c2690 BSTSmallSharedArray<BSScript::Internal::AttachedScript>::push_back
// CI hash: 0x14c2690 ?push_back@?$BSTSmallSharedArray@VAttachedScript@Internal@BSScript@@@@QEAAXAEBVAttachedScript@Internal@BSScript@@@Z
// 0x14cd380 BSTSmallSharedArray<BSScript::Internal::AttachedScript>::erase
// CI hash: 0x14cd380 ?erase@?$BSTSmallSharedArray@VAttachedScript@Internal@BSScript@@@@QEAAXI@Z
// Adapted bodies: through the included headers BSTSmartPointer (:8, :13, :42, :59, :66, :107, :113, :166 and :178 of include/RE/B/BSTSmartPointer.h; an assignment and a reset share the new object before the old one is let go); AttachedScript copy constructor, operator=, destructor and get (include/RE/B/BSTPointerAndFlags.h:15, :25, :32 and :58; they keep the flag) from CharmedBaryon/CommonLibSSE-NG@b93280e (MIT).
#include "BSTSmallSharedArray_14c2690.h"

#include <string.h>

#include "unmapped/support/FreeFunction_10c240.h"

// Appends a copy of an element. The first one is stored in place, and the heap block grows by one element at a time.
template <class T>
void BSTSmallSharedArray<T>::push_back(const T& a_value)
{
    const std::uint32_t oldSize = _size;
    if (oldSize == 0) {
        new (&_local) T(a_value);
        _capacity = 1;
        _size = 1;
        return;
    }

    T* elements = _heap;
    const std::uint32_t newSize = oldSize + 1;
    _size = newSize;
    if (newSize > _capacity) {
        _capacity = newSize;
        elements = static_cast<T*>(MemoryManager::Instance().Allocate(sizeof(T) * newSize, 0, false));
        if (oldSize == 1) {
            Function10c240(elements, sizeof(T) * newSize, &_local, sizeof(T));
        } else {
            Function10c240(elements, sizeof(T) * newSize, _heap, sizeof(T) * oldSize);
            FreeBlock(_heap);
        }
    }
    new (elements + oldSize) T(a_value);
    _heap = elements;
}

template void BSTSmallSharedArray<BSScript::Internal::AttachedScript>::push_back(const BSScript::Internal::AttachedScript&);

// Takes one element out. Of two elements the other one moves back into the array itself; in a longer block the last
// element fills the gap.
template <class T>
void BSTSmallSharedArray<T>::erase(std::uint32_t a_index)
{
    if (_size == 1) {
        _local.~T();
        _size = 0;
    } else if (_size == 2) {
        T* const elements = _heap;
        elements[a_index].~T();
        memcpy_s(&_local, sizeof(T), elements + 1 - a_index, sizeof(T));
        DeallocateElements(elements);
        // NOTE: original quirk, the capacity stays 2, so the next push_back takes the element in place for a heap block.
        _size = 1;
    } else {
        T* const elements = _heap;
        --_size;
        elements[a_index].~T();
        if (a_index != _size) {
            Function10c240(&elements[a_index], sizeof(T), &elements[_size], sizeof(T));
        }
    }
}

template void BSTSmallSharedArray<BSScript::Internal::AttachedScript>::erase(std::uint32_t);
