// Source exposure: binary-analysis (the pinned image listing).
// Template from the compiler's standard headers; the source uses our own instantiation.
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj12b7e80, Entries12b7e80: GUESS(low) STANDIN; the original classes are unknown
// Function12b7e80, Callback, callback, entries, a_callback, entryData, entryCapacity, entryCount, unk00, unk08, unk10, unk14, unk30: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>

// The entries that the callback is given.
struct Entries12b7e80
{
    void*         entryData;      // 00
    std::uint32_t entryCapacity;  // 08
    alignas(8) std::uint32_t entryCount;  // 10
};

// The merged Obj_12b7e40, TimerState12b8910 and Obj12b88c0 are partial views of the same object: the first has the count
// at 0x28, the last the virtual call through the pointer at 0x80, which is the callable of the function at 0x48.
class Obj12b7e80
{
public:
    using Callback = std::function<void(Entries12b7e80&)>;

    std::int32_t Function12b7e80(Callback a_callback);  // compared: 0x12b7e80

    std::uint64_t  unk00;     // 00
    std::int64_t   unk08;     // 08
    std::int32_t   unk10;     // 10
    std::uint32_t  unk14;     // 14
    Entries12b7e80 entries;   // 18
    std::uint64_t  unk30[3];  // 30
    Callback       callback;  // 48
};
static_assert(offsetof(Obj12b7e80, unk10) == 0x10, "Obj12b7e80::unk10 offset");
static_assert(offsetof(Obj12b7e80, entries.entryCount) == 0x28, "Obj12b7e80::entries count offset");
static_assert(offsetof(Obj12b7e80, callback) == 0x48, "Obj12b7e80::callback offset");
