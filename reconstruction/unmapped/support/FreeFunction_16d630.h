// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// TagScope_16d630, Node_16d630, List_16d630, Extra_16d630, saved00, item00, next08, head00, list10, g_tlsTag_16d630, FindExtra_16d630, CleanupNode_16d630, Function16d630: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern __declspec(thread) std::uint32_t g_tlsTag_16d630;  // external: tls:0x768

struct TagScope_16d630
{
    std::uint32_t saved00;

    // Saves the current thread-local tag and replaces it with a_tag.
    explicit TagScope_16d630(std::uint32_t a_tag) : saved00(g_tlsTag_16d630)
    {
        g_tlsTag_16d630 = a_tag;
    }

    // Restores the saved thread-local tag on scope exit.
    ~TagScope_16d630()
    {
        g_tlsTag_16d630 = saved00;
    }
};

struct Node_16d630;

void CleanupNode_16d630(Node_16d630* a_node, std::uint32_t a_arg1, std::uint32_t a_arg2);

struct Node_16d630
{
    void* item00;
    Node_16d630* next08;

    // Releases resources held by this list node.
    ~Node_16d630()
    {
        CleanupNode_16d630(this, 0u, 0u);
    }
};

static_assert(offsetof(Node_16d630, next08) == 0x08, "layout");
static_assert(sizeof(Node_16d630) == 0x10, "layout");

struct List_16d630
{
    void* head00;
    Node_16d630* next08;
};

static_assert(offsetof(List_16d630, next08) == 0x08, "layout");

struct Extra_16d630
{
    std::uint8_t unk00[0x10];
    List_16d630 list10;
};

static_assert(offsetof(Extra_16d630, list10) == 0x10, "layout");

Extra_16d630* FindExtra_16d630(void* a_self, std::uint32_t a_type);

void Function16d630(void* a_self);
