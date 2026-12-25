// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers through the included headers).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140f13e00.cpp:1
// BSTArrayRange, ElementIterator, position, begin, empty, end: GUESS(low) STANDIN
#pragma once

#include "bscore/BSTArray.h"

// The engine array with the iteration that range loops need.
template <class T>
class BSTArrayRange : public BSTArray<T>
{
public:
    class ElementIterator
    {
    public:
        explicit ElementIterator(T* a_position) : position(a_position) {}

        T& operator*() const { return *position; }
        ElementIterator& operator++()
        {
            ++position;
            return *this;
        }
        bool operator!=(const ElementIterator& a_other) const { return position != a_other.position; }

    private:
        T* position;  // 00
    };

    bool empty() const { return this->size == 0; }

    // Both ends are null while the array is empty.
    ElementIterator begin() const { return ElementIterator(empty() ? nullptr : static_cast<T*>(this->data)); }
    ElementIterator end() const { return ElementIterator(empty() ? nullptr : static_cast<T*>(this->data) + this->size); }
};
