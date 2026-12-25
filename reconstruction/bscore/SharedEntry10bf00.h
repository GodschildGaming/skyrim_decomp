// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the array template is that of PairArray_58eb10.h.
// SPDX-License-Identifier: CC0-1.0
// SharedEntry10bf00, ControlRef10bf00, Control10bf00, Control10bf00::Release, object, control, ptr: GUESS(low) STANDIN; the release callee 0x10bd30 drops a shared pointer's reference count
#pragma once

#include <cstddef>
#include <cstdint>

#include "PairArray_58eb10.h"

// The object that counts the references of an entry.
struct Control10bf00
{
    // noexcept: the target's exception data has no unwind state over this call, which stands inside a destructor
    void Release() noexcept;  // callee at 0x10bd30
};

// Holds one reference on a counter.
struct ControlRef10bf00
{
    ~ControlRef10bf00()
    {
        if (ptr) {
            ptr->Release();
        }
    }

    Control10bf00* ptr;  // 00
};

// An entry that holds a shared object.
struct SharedEntry10bf00
{
    void*            object;   // 00
    ControlRef10bf00 control;  // 08
};
static_assert(offsetof(SharedEntry10bf00, control) == 0x08, "SharedEntry10bf00::control offset");
static_assert(sizeof(SharedEntry10bf00) == 0x10, "the step between two elements");
