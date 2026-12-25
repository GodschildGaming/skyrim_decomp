// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function164fd0, Node_164fd0, Alloc_164fd0, g_initState164fd0, g_alloc164fd0, Function17e840, Functioncde810, Functioncde250, Function17e0e0, Function17f8b0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Alloc_164fd0
{
    std::uint8_t unk00;
};

extern std::int32_t g_initState164fd0;
extern Alloc_164fd0 g_alloc164fd0;

void Functioncde810(Alloc_164fd0* a_alloc, std::int32_t* a_state);
void* Functioncde250(Alloc_164fd0* a_alloc, std::size_t a_size, std::uint32_t a_align, std::uint32_t a_flags);

struct BaseNode_164fd0
{
    virtual ~BaseNode_164fd0() = default;
    void* unk08;  // 08
    inline BaseNode_164fd0() : unk08(nullptr) {}
    static inline void* operator new(std::size_t a_size)
    {
        if (g_initState164fd0 != 2)
        {
            Functioncde810(&g_alloc164fd0, &g_initState164fd0);
        }
        return Functioncde250(&g_alloc164fd0, a_size, 0, 0);
    }
    static inline void operator delete(void*) {}
};

struct Node_164fd0 : public BaseNode_164fd0
{
    void* val10;  // 10
    inline Node_164fd0() : val10(nullptr) {}
};
static_assert(sizeof(Node_164fd0) == 0x18, "Node_164fd0 size");
static_assert(offsetof(Node_164fd0, val10) == 0x10, "Node_164fd0::val10 offset");

Node_164fd0* Function17e840(void* a_obj, std::uint32_t a_key);
void Function17e0e0(void* a_obj, Node_164fd0* a_node);
void Function17f8b0(void* a_obj, std::uint32_t a_key);

void Function164fd0(void* a_obj, void* a_val);  // compared: 0x164fd0
