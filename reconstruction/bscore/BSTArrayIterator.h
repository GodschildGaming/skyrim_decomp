// Source exposure: mixed (2013 map names; community headers; the pinned image listing).
// Code origin: End follows the merged bsscript/Script_3463b0.h; BSTArrayIterator is reduced from the class there.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTArrayIterator, End: SYMBOLS(tesv-2013-map); there End is a member of BSTArray itself, in a const and a non-const form that the compared code cannot tell apart
// BSTArrayWithIterators, Array, Iterator, item, a_item: GUESS(low) STANDIN
// Adapted bodies: End, from the merged bsscript/Script_3463b0.h; the same test and sum are in BSTArray::end (CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:493, MIT).
#pragma once

#include "BSTArray.h"

// A position in an array.
template <class T>
class BSTArrayIterator
{
public:
    // A position at the given element, or an empty one.
    explicit BSTArrayIterator(T* a_item) : item(a_item) {}

private:
    T* item;  // 00
};

// An array, BSTArray or BSScrapArray, with the iterator getter End, which BSTArray.h does not declare.
template <template <class> class Array, class T>
class BSTArrayWithIterators : public Array<T>
{
public:
    using Iterator = BSTArrayIterator<T>;

    // One past the last element, or an empty position when there are no elements.
    Iterator End()
    {
        if (this->size == 0) {
            return Iterator(nullptr);
        }
        return Iterator(static_cast<T*>(this->data) + this->size);
    }
};
