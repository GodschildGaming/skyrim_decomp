// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries through the header NullCheckedLogForwarders.h).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// InlineWideText12ddcc0, Append, TextCapacity, a_text, a_count, heapSize, oldLength, newLength, room, heap, length, inlineText, Capacity, Parts: GUESS(low) STANDIN; the text classes are not identified
// CheckRoom, Copier: GUESS(low) STANDIN
// Adapted bodies: Append follows the merged unmapped/buffers/InlineText1270740.cpp (this project, CC0-1.0).
#pragma once

#include <cstddef>
#include <vector>

#include "../../std/HookAllocator12655f0.h"
#include "../support/WarningLog12586a0.h"
#include "InlineTextShared.h"

// Text of 16-bit characters with room for Capacity of them in place; longer text lives in a heap block.
// Parts names the two helpers a text type calls: CheckRoom, and Copier, which some types share.
template <std::size_t Capacity, class Parts>
class InlineWideText12ddcc0
{
public:
    // Appends a_count characters of a_text, moving the text to the heap once it no longer fits in place.
    // Warns when there is a count without a text.
    void Append(const wchar_t* a_text, std::size_t a_count)
    {
        if (a_text) {
            if (a_count == 0) {
                return;
            }
            const std::size_t heapSize = heap.capacity();
            const std::size_t oldLength = length;
            const std::size_t newLength = length + a_count;
            if (heapSize == 0 && newLength <= Capacity) {
                Parts::CheckRoom(this, length + a_count <= Capacity, InlineTextShared::text1acd350);
                std::size_t room = TextCapacity() - length;
                if (a_count < room) {
                    room = a_count;
                }
                Parts::Copier::Copy(inlineText + length, room * sizeof(wchar_t), a_text, room * sizeof(wchar_t));
                length += room;
                inlineText[length] = 0;
                return;
            }

            heap.resize(newLength + 1);
            if (heapSize == 0) {
                WRITE_WARNING_LOG(Text_1acd380, InlineTextShared::text1acfa70);
                Parts::Copier::Copy(heap.data(), heap.capacity() * sizeof(wchar_t), inlineText, oldLength * sizeof(wchar_t));
                inlineText[0] = 0;
            }
            Parts::Copier::Copy(heap.data() + oldLength, (heap.capacity() - oldLength) * sizeof(wchar_t), a_text, a_count * sizeof(wchar_t));
            heap[newLength] = 0;
            length = newLength;
        } else if (a_count) {
            WRITE_WARNING_LOG(Text_1acd380, Text_1acd328);
        }
    }

    // The number of characters that fit without another heap block.
    std::size_t TextCapacity() const { return heap.capacity() ? heap.capacity() - 1 : Capacity; }

    std::vector<wchar_t, HookAllocator12655f0<wchar_t>> heap;  // 00
    std::size_t length;                                        // 18
    wchar_t inlineText[Capacity + 1];                          // 20
};
