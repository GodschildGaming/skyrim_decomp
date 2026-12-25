// Source exposure: mixed (the pinned image listing; names from the 2013 linker map, community declarations and public symbol names through the included headers).
// Code origin: written from the pinned image listing after the merged unit 0x7c82f0 (unmapped/support/Map7c82f0), with the shared types of these maps.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Map5414f0: GUESS(low) STANDIN; it stands for the BSTHashMap instantiations themselves, because the merged template declares no lookup that copies a value out
// ShareInto5414f0, T: GUESS(low)
// Find, a_key, a_out, a_target, a_source, previous, incoming, hash, found, entry: GUESS(low)
// HashKeyce25f0: from the included header bsinput/BSInputDevice_d6eeb0.h, labelled there; CommonLibSSE-NG calls it CRC32Calculator::SizeOf64
// Shared5414f0, Shared14ca0d0, Shared14ca1a0, Part540f60: GUESS(low) STANDIN; members follow the calls and the size of the release
// Shared14ca0d0::~Shared14ca0d0: GUESS(low); the merged unit FreeFunction_1491e00 compares the same address as a free function
// unk00, unk08, unk10, unk38, unk50: GUESS(low)
// BSTHashMap, table: from the included header bsscript/BSTScatterTableBase_9bad10.h, labelled there
// BSTSmartPointer, BSIntrusiveRefCounted: from the included header bscore/BSTSmartPointer.h, labelled there
// FirstPart14c7830, SecondPart14c7830, ScatterTable_3eb420, BSTArray_1c6510: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../bscore/BSTSmartPointer.h"
#include "../../bscore/BoxPointer_42a650.h"
#include "../../bsinput/BSInputDevice_d6eeb0.h"
#include "../../bsscript/BSTScatterTableBase_9bad10.h"
#include "BSTArray_1c6510.h"
#include "ScatterTable_3eb420.h"

// Makes a_target share the object that a_source holds and gives up the one it held. BSTSmartPointer.h declares no
// counting assignment.
template <class T>
inline void ShareInto5414f0(BSTSmartPointer<T>& a_target, const BSTSmartPointer<T>& a_source)
{
    if (a_source.ptr != a_target.ptr) {
        T* previous = a_target.ptr;
        T* incoming = a_source.ptr;
        if (incoming != nullptr) {
            // the count is shared across threads
            _InterlockedIncrement(&incoming->refCount);
        }
        a_target.ptr = incoming;
        if (previous != nullptr && previous->DecRef() == 0) {
            delete previous;
        }
    }
}

// A member destroyed out of line; the size fills the space up to the next member.
struct Part540f60
{
    ~Part540f60();  // callee at 0x540f60

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};

// guess: a shared object that holds a table and an array.
class Shared5414f0 : public BSIntrusiveRefCounted
{
public:
    std::uint64_t unk08;         // 08
    ScatterTable_3eb420 unk10;   // 10
    Part540f60 unk38;            // 38
    BSTArray_1c6510 unk50;       // 50
};
static_assert(offsetof(Shared5414f0, unk10) == 0x10, "Shared5414f0::unk10 offset");
static_assert(offsetof(Shared5414f0, unk38) == 0x38, "Shared5414f0::unk38 offset");
static_assert(offsetof(Shared5414f0, unk50) == 0x50, "Shared5414f0::unk50 offset");
static_assert(sizeof(Shared5414f0) == 0x68, "the size the release gives");

// guess: a shared object whose parts are released out of line.
class Shared14ca0d0 : public BSIntrusiveRefCounted
{
public:
    ~Shared14ca0d0();  // callee at 0x1491e00

    std::uint64_t unk08[6];  // 08
};
static_assert(sizeof(Shared14ca0d0) == 0x38, "the size the release gives");

// guess: a shared object with the two parts of the merged Box14c7830.
class Shared14ca1a0 : public BSIntrusiveRefCounted
{
public:
    FirstPart14c7830 unk08;   // 08
    SecondPart14c7830 unk10;  // 10
};
static_assert(offsetof(Shared14ca1a0, unk10) == 0x10, "Shared14ca1a0::unk10 offset");
static_assert(sizeof(Shared14ca1a0) == 0x28, "the size the release gives");

// A map from an address to a shared object. It stands for the BSTHashMap instantiation itself.
template <class T>
class Map5414f0 : public BSTHashMap<const void*, BSTSmartPointer<T>>
{
public:
    using BSTHashMap<const void*, BSTSmartPointer<T>>::table;

    // Looks up a_key; on a hit, shares the stored object with a_out and returns true.
    bool Find(const void* const& a_key, BSTSmartPointer<T>& a_out) const;  // compared: 0x5414f0, 0x14ca0d0 and 0x14ca1a0
};
static_assert(sizeof(Map5414f0<Shared5414f0>) == 0x30, "Map5414f0 size");
