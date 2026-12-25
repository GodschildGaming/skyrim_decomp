// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function89c090, Entry89c090, Table89c090, DestMap89c090, DestHolder89c090, DestWrapper89c090, Iterator, Insert, Begin, End, key, value, next, cur, end, unk00, capacity, unk10, entries, map, target, a_src, a_dst, a_key, a_value, a_out, a_table, a_atEnd, a_rhs: GUESS(low)
#pragma once

#include <cstdint>

struct Entry89c090
{
    std::uint32_t key;    // 00
    std::uint32_t value;  // 04
    Entry89c090* next;    // 08
};

struct Table89c090
{
    struct Iterator
    {
        Entry89c090* cur;
        Entry89c090* end;

        explicit Iterator(const Table89c090& a_table, bool a_atEnd)
            : cur(nullptr)
            , end(nullptr)
        {
            if (a_table.entries) {
                end = a_table.entries + a_table.capacity;
                Entry89c090* pos = a_atEnd ? end : a_table.entries;
                if (!a_atEnd) {
                    bool found = false;
                    while (!found && pos < end) {
                        if (pos->next) {
                            found = true;
                        } else {
                            ++pos;
                        }
                    }
                }
                cur = pos;
            }
        }

        Iterator& operator++()
        {
            do {
                ++cur;
            } while (cur < end && !cur->next);
            return *this;
        }

        bool operator!=(const Iterator& a_rhs) const
        {
            return cur != a_rhs.cur;
        }
    };

    Iterator Begin() const
    {
        return Iterator(*this, false);
    }

    Iterator End() const
    {
        return Iterator(*this, true);
    }

    std::uint8_t unk00[0x0C];  // 00
    std::uint32_t capacity;    // 0C
    std::uint8_t unk10[0x18];  // 10
    Entry89c090* entries;      // 28
};

struct DestMap89c090
{
    void Insert(const std::uint32_t* a_key, const std::uint32_t* a_value, std::uint32_t* a_out);
};

struct DestHolder89c090
{
    std::uint8_t unk00[0x08];  // 00
    DestMap89c090 map;         // 08
};

struct DestWrapper89c090
{
    DestHolder89c090* target;  // 00
};

void Function89c090(const Table89c090* a_src, DestWrapper89c090* a_dst);  // compared: 0x89c090
