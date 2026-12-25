// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Ref_11e6610, Ptr_11e6610, Arr_11e6610, TagScope_11e6610, Self_11e6610, VFunc00, DeleteThis08, Erase, ref08, ptr00, saved00, data00, size10, arrD0, g_tlsTag_11e6610, MoveTail_11e6610, Function11e6610: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

extern __declspec(thread) std::uint32_t g_tlsTag_11e6610;  // external: tls:0x768

struct TagScope_11e6610
{
    std::uint32_t saved00;

    // Saves the current thread-local tag and replaces it with a_tag.
    explicit TagScope_11e6610(std::uint32_t a_tag) : saved00(g_tlsTag_11e6610)
    {
        g_tlsTag_11e6610 = a_tag;
    }

    // Restores the saved thread-local tag on scope exit.
    ~TagScope_11e6610()
    {
        g_tlsTag_11e6610 = saved00;
    }
};

struct Ref_11e6610
{
    virtual void VFunc00();
    virtual void DeleteThis08();

    long ref08;
};

static_assert(offsetof(Ref_11e6610, ref08) == 0x08, "layout");

struct Ptr_11e6610
{
    Ref_11e6610* ptr00;

    // Releases one reference on ptr00 and invokes DeleteThis08 when the count reaches zero.
    ~Ptr_11e6610()
    {
        Ref_11e6610* const p = ptr00;
        if (p != nullptr) {
            // Atomic reference-count decrement required for shared object lifetime management.
            const std::uint32_t remaining = static_cast<std::uint32_t>(_InterlockedDecrement(&p->ref08));
            if (remaining == 0u) {
                p->DeleteThis08();
            }
        }
    }
};

static_assert(sizeof(Ptr_11e6610) == 0x08, "layout");

void MoveTail_11e6610(std::uint32_t* a_size, void* a_data, std::uint32_t a_dstIndex, std::uint32_t a_srcIndex, std::uint32_t a_count, std::uint32_t a_elemSize);

struct Arr_11e6610
{
    Ptr_11e6610* data00;
    std::uint8_t unk08[0x08];
    std::uint32_t size10;

    // Releases and removes a_count elements starting at a_index by shifting tail elements into place.
    void Erase(std::uint32_t a_index, std::uint32_t a_count)
    {
        const std::uint32_t tail = size10 - a_index - a_count;
        const std::uint32_t toMove = tail < a_count ? tail : a_count;
        for (std::uint32_t i = 0u; i < a_count; ++i) {
            data00[a_index + i].~Ptr_11e6610();
        }
        MoveTail_11e6610(&size10, data00, a_index, size10 - toMove, toMove, 8u);
        size10 -= a_count;
    }
};

static_assert(offsetof(Arr_11e6610, size10) == 0x10, "layout");

struct Self_11e6610
{
    std::uint8_t unk00[0xD0];
    Arr_11e6610 arrD0;
};

static_assert(offsetof(Self_11e6610, arrD0) == 0xD0, "layout");

void Function11e6610(Self_11e6610* a_self, std::uint32_t a_index);
