// Source exposure: binary-analysis (the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// StoredCall130e0f0, StoredCall1339b70, StoredCall13a9e30, StoredCall147a590, StoredCall14830f0, Handle, HandleValue, CallArguments: GUESS(low) STANDIN
// Start130b8e0, Start1332df0, Start13a7090, Start1479080, Start147e520, Invoke, object, destroy, first, second, arguments, a_arguments, a_other: GUESS(low)
// unk00: GUESS(low); named by offset, purposes unknown
#pragma once

#include <cstddef>
#include <cstdint>

// Something to destroy later, with the function that does it.
struct HandleValue
{
    ~HandleValue()
    {
        if (destroy) {
            destroy(object);
        }
    }

    void* object;             // 00
    void (*destroy)(void*);  // 08
};

// Takes over what a handle value holds.
struct Handle
{
    Handle(HandleValue&& a_other) : object(a_other.object), destroy(a_other.destroy)
    {
        a_other.object = nullptr;
        a_other.destroy = nullptr;
    }
    ~Handle()
    {
        if (destroy) {
            destroy(object);
        }
    }

    void* object;             // 00
    void (*destroy)(void*);  // 08
};

struct CallArguments
{
    std::uint64_t first;   // 00
    std::uint64_t second;  // 08
};

HandleValue Start130b8e0(const CallArguments& a_arguments);  // callee at 0x130b8e0
HandleValue Start1332df0(const CallArguments& a_arguments);  // callee at 0x1332df0
HandleValue Start13a7090(const CallArguments& a_arguments);  // callee at 0x13a7090
HandleValue Start1479080(const CallArguments& a_arguments);  // callee at 0x1479080
HandleValue Start147e520(const CallArguments& a_arguments);  // callee at 0x147e520

struct StoredCall130e0f0
{
    Handle Invoke();

    std::uint64_t unk00;      // 00
    CallArguments arguments;  // 08
};

struct StoredCall1339b70
{
    Handle Invoke();

    std::uint64_t unk00;      // 00
    CallArguments arguments;  // 08
};

struct StoredCall13a9e30
{
    Handle Invoke();

    std::uint64_t unk00;      // 00
    CallArguments arguments;  // 08
};

struct StoredCall147a590
{
    Handle Invoke();

    std::uint64_t unk00;      // 00
    CallArguments arguments;  // 08
};

struct StoredCall14830f0
{
    Handle Invoke();

    std::uint64_t unk00;      // 00
    CallArguments arguments;  // 08
};
