// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// EntryRequestRelay_1470da0, EntryRequest_1470da0, EntryList_1470da0, EntryTarget_1470da0, Post, Send, Deliver, a_request, unk00, unk08, unk10, entries, unk30, first, last, end, target: GUESS(low); a request with a list that is moved into a call to a stored target
// Allocator3356368, g_allocator3356368: from the included header, labelled there
// Use: GUESS(low); the image holds this code twice, and the number tells the copies apart
#pragma once

#include <cstdint>

#include "Allocator3356368.h"

// A list that gives its memory back when destroyed.
struct EntryList_1470da0
{
    ~EntryList_1470da0()
    {
        if (first) {
            if (g_allocator3356368.acquire && g_allocator3356368.release) {
                g_allocator3356368.release(first);
            }
            first = nullptr;
            last = nullptr;
            end = nullptr;
        }
    }

    void* first;  // 00
    void* last;   // 08
    void* end;    // 10
};

// Partial view of EntryRequest_1470da0: the size and the list; its move constructor is at 0x1470120.
class EntryRequest_1470da0
{
public:
    // Taking over the members cannot fail, so the move promises not to throw.
    EntryRequest_1470da0(EntryRequest_1470da0&& a_other) noexcept;

    std::uint64_t     unk00;         // 000
    std::uint64_t     unk08;         // 008
    std::uint64_t     unk10;         // 010
    EntryList_1470da0 entries;       // 018
    std::uint8_t      unk30[0x210];  // 030
};
static_assert(sizeof(EntryRequest_1470da0) == 0x240, "EntryRequest_1470da0 size");

// No data members: partial view of EntryTarget_1470da0.
class EntryTarget_1470da0
{
public:
    // The target is taken to promise that it does not throw; that is a guess, because its body is not reconstructed.
    void Deliver(const EntryRequest_1470da0& a_request) noexcept;  // callee at 0x1470f60
};

// Partial view of EntryRequestRelay_1470da0: the stored target.
template <int Use>
class EntryRequestRelay_1470da0
{
public:
    void Post(EntryRequest_1470da0& a_request);

    std::uint64_t        unk00;   // 00
    EntryTarget_1470da0* target;  // 08

private:
    void Send(EntryRequest_1470da0 a_request);
};
