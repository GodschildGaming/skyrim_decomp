// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function1263230, a_storage, a_other: GUESS(low)
// Records1263230, operator=, RecordArray126c060, begin, end, capacity, count: GUESS(low) STANDIN; an array of unknown records with a separate count
#pragma once

#include <cstddef>
#include <new>

// The array part. Its copy constructor and destructor are called but not reconstructed here.
class RecordArray126c060
{
public:
    RecordArray126c060(const RecordArray126c060& a_other);  // callee at 0x126c060
    ~RecordArray126c060();

    void* begin;     // 00
    void* end;       // 08
    void* capacity;  // 10
};
static_assert(sizeof(RecordArray126c060) == 0x18, "RecordArray126c060 size");

class Records1263230 : public RecordArray126c060
{
public:
    // Copies the array part, starts the count at zero, then assigns the other object, which presumably sets the count.
    Records1263230(const Records1263230& a_other) :
        RecordArray126c060(a_other),
        count(0)
    {
        *this = a_other;
    }

    Records1263230& operator=(const Records1263230& a_other);  // callee at 0x126f200

    std::size_t count;  // 18
};
static_assert(offsetof(Records1263230, count) == 0x18, "Records1263230::count offset");
static_assert(sizeof(Records1263230) == 0x20, "Records1263230 size");

Records1263230* Function1263230(void* a_storage, const Records1263230& a_other);  // compared: 0x1263230
