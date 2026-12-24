// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Owner137aa60, Handle137aa60, PartScope137aa60, Provider137aa60, Callback1309e30, Make, Get, unk00, unk170, unk1a8, provider, ptr, deleter: GUESS(low) STANDIN; guess: an owner that asks a provider for a handle while a scope over one of its words is alive and returns the handle re-labelled with a fixed release callback
// a_arg, a_mode, a_part, a_pointer, scope, received, result: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstddef>
#include <cstdint>

// guess: a pointer with a release callback; destroying the handle calls the callback when there is one.
struct Handle137aa60
{
    // guess: calls the release callback (when set) with the pointer, then clears the pointer.
    ~Handle137aa60()
    {
        if (deleter != nullptr) {
            deleter(ptr);
        }
        ptr = nullptr;
    }

    void* ptr;                  // 00
    void (*deleter)(void*);     // 08
};

// guess: a scope that watches a word of the owner while it is alive; only its size is known here.
class PartScope137aa60
{
public:
    // Not reconstructed here; guess: starts the scope on the word with the given mode.
    PartScope137aa60(void* a_part, std::int32_t a_mode);  // 0x140bb60

    // Not reconstructed here; guess: ends the scope.
    ~PartScope137aa60();  // 0x140bd80

    std::uint64_t unk00[3];  // 00
};

// guess: the object the owner asks for handles; only the one call used here is declared.
class Provider137aa60
{
public:
    // Not reconstructed here; guess: produces a handle for the argument.
    Handle137aa60 Get(void* a_arg);  // 0x1374c20
};

class Owner137aa60
{
public:
    // guess: starts a scope on the word at 1A8, asks the provider for a handle, and returns a handle that took over the pointer and carries the fixed release callback; the provider's handle keeps its callback but gives up its pointer, so destroying it calls that callback, if it has one, with a null pointer.
    Handle137aa60 Make(void* a_arg);  // compared: 0x137aa60

    // Not reconstructed here; guess: the release callback stored in the returned handle.
    static void Callback1309e30(void* a_pointer);  // 0x1309e30

    std::uint64_t unk00[45];     // 00
    Provider137aa60* provider;   // 168
    std::uint64_t unk170[7];     // 170
    std::uint64_t unk1a8;        // 1A8
};
static_assert(offsetof(Owner137aa60, provider) == 0x168, "Owner137aa60::provider offset");
static_assert(offsetof(Owner137aa60, unk1a8) == 0x1A8, "Owner137aa60::unk1a8 offset");
