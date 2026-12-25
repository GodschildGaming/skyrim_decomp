// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// KeyedMap_ab5d60, Remove, FindOrInsert, a_key, a_default: GUESS(low); a hash map that is searched by key
// Lookup_ab5750, Lookup_abf190, FindKey, IsValid, GetValue, Insert, RemoveAt, a_index, a_value, a_result: GUESS(low) STANDIN; the parts of two maps that lie at different addresses
// Result: GUESS(low)
#pragma once

#include <cstdint>

// No data members: partial view of Lookup_ab5750.
class Lookup_ab5750
{
public:
    std::int64_t FindKey(void* a_key) const;                        // callee at 0xab5750
    bool*        IsValid(bool* a_result, std::int64_t a_index) const;  // callee at 0xab5ce0
    void*        GetValue(std::int64_t a_index) const;              // callee at 0xab5aa0
    void         Insert(void* a_key, void* a_value);                // callee at 0xab5b10
    void         RemoveAt(std::int64_t a_index);                    // callee at 0xab5dc0
};

// No data members: partial view of Lookup_abf190.
class Lookup_abf190
{
public:
    std::int64_t FindKey(void* a_key) const;                        // callee at 0xabf190
    bool*        IsValid(bool* a_result, std::int64_t a_index) const;  // callee at 0xabf740
    void*        GetValue(std::int64_t a_index) const;              // callee at 0xabf500
    void         Insert(void* a_key, void* a_value);                // callee at 0xabf570
    void         RemoveAt(std::int64_t a_index);                    // callee at 0xabf820
};

// A map on top of one of the two sets of lookup functions.
template <class Lookup>
class KeyedMap_ab5d60 : public Lookup
{
public:
    enum Result
    {
        kDone = 0,
        kNotFound = 1
    };

    Result Remove(void* a_key);
    void*  FindOrInsert(void* a_key, void* a_default);
};
