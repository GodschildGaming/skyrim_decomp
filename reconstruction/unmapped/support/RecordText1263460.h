// Source exposure: mixed (CrashLogger PDB names in the included headers; the pinned image listing).
// Code origin: written from the pinned image listing; the text follows InlineText13ecab0 of the merged unmapped/support/FreeFunction_13ecab0.h
// SPDX-License-Identifier: CC0-1.0
// TextStorage1263460, TextBody1263460, RecordText1263460, Get, Length, heap, length, storage, inlineText, a_other: GUESS(low) STANDIN; the original names are unknown
// HookAllocator13ecab0: GUESS(low) STANDIN; declared in the included header
// Adapted bodies: the constructors of TextBody1263460 and Get, from InlineText13ecab0 (unmapped/support/FreeFunction_13ecab0.h)
#pragma once

#include <cstddef>
#include <vector>

#include "FreeFunction_13ecab0.h"

// The heap block of a text and the length of the text.
struct TextStorage1263460
{
    // Starts without a block and with no characters.
    TextStorage1263460() :
        length(0)
    {
    }

    std::vector<char, HookAllocator13ecab0<char>> heap;    // 00
    std::size_t                                   length;  // 18
};
static_assert(offsetof(TextStorage1263460, length) == 0x18, "TextStorage1263460::length offset");

// Text that is kept in place while it is short; longer text moves to the heap block. FlatText is the merged class that shows
// the same bytes as plain data; it gives the room in place and the function that appends.
template <class FlatText>
class TextBody1263460
{
public:
    // Starts empty.
    TextBody1263460()
    {
        inlineText[0] = 0;
        storage.heap.clear();
    }

    // Starts empty, then appends the other text.
    TextBody1263460(const TextBody1263460& a_other)
    {
        inlineText[0] = 0;
        storage.heap.clear();
        // The merged function belongs to the plain-data class, which has no constructor and no destructor to derive from.
        reinterpret_cast<FlatText*>(this)->Append(a_other.Get(), a_other.Length());
    }

    // Returns the text: from the heap block when there is one, from inside the object otherwise.
    const char* Get() const
    {
        return storage.heap.capacity() > 0 ? storage.heap.data() : inlineText;
    }

    // Returns the number of characters.
    std::size_t Length() const
    {
        return storage.length;
    }

    TextStorage1263460 storage;                                    // 00
    char               inlineText[FlatText::kInlineCapacity + 1];  // 20
};

// The text as the records hold it. guess: a class derived from the one that does the work, since the image keeps
// the address of such a text for the clean-up even where the copy constructor of the text is a call.
template <class FlatText>
class RecordText1263460 : public TextBody1263460<FlatText>
{
};
