// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Alloc_5272e0, Count_5272e0, Arr_5272e0, Base1_5272e0, Base2_5272e0, Derived_5272e0, g_head3203ff8, RegisterBase2_5272e0, Invoke_5272e0, data00, cap08, unk0C, unk00, unk08, field08, alloc00, count10, arr10, next28, field30, field38: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Alloc_5272e0
{
    Alloc_5272e0();   // callee: 0xce0cb0
    ~Alloc_5272e0();  // callee: 0xce0f30

    void*         data00;
    std::uint32_t cap08;
    std::uint32_t unk0C;
};
static_assert(sizeof(Alloc_5272e0) == 0x10, "Alloc_5272e0 size");

struct Count_5272e0
{
    Count_5272e0();  // callee: 0xce0970

    std::uint32_t unk00;
};
static_assert(sizeof(Count_5272e0) == 0x4, "Count_5272e0 size");

struct Arr_5272e0
{
    Alloc_5272e0 alloc00;
    Count_5272e0 count10;
};
static_assert(sizeof(Arr_5272e0) == 0x18, "Arr_5272e0 size");
static_assert(offsetof(Arr_5272e0, count10) == 0x10, "Arr_5272e0::count10");

struct Base1_5272e0
{
    Base1_5272e0(void* a_arg, std::uint32_t a_flags);  // callee: 0xb4e380
    virtual ~Base1_5272e0();                           // callee: 0xb4e440

    std::uint8_t unk08[0x128];
};
static_assert(sizeof(Base1_5272e0) == 0x130, "Base1_5272e0 size");

struct Base2_5272e0;
extern Base2_5272e0* g_head3203ff8;

inline void RegisterBase2_5272e0(Base2_5272e0* a_node);

struct Base2_5272e0
{
    // Initializes Base2_5272e0 and links it into the global singly-linked list if not already present.
    Base2_5272e0() :
        field08(0u),
        next28(nullptr),
        field30(nullptr),
        field38(nullptr)
    {
        RegisterBase2_5272e0(this);
    }

    virtual void Invoke_5272e0();

    std::uint32_t field08;
    std::uint32_t unk0C;
    Arr_5272e0    arr10;
    Base2_5272e0* next28;
    void*         field30;
    void*         field38;
};
static_assert(sizeof(Base2_5272e0) == 0x40, "Base2_5272e0 size");
static_assert(offsetof(Base2_5272e0, arr10) == 0x10, "Base2_5272e0::arr10");
static_assert(offsetof(Base2_5272e0, next28) == 0x28, "Base2_5272e0::next28");

// Prepends a_node to the global singly-linked list headed by g_head3203ff8 if not already present.
inline void RegisterBase2_5272e0(Base2_5272e0* a_node)
{
    Base2_5272e0* const head = g_head3203ff8;
    Base2_5272e0*       cur = head;
    bool                found = false;
    while (cur != nullptr && !found) {
        if (cur == a_node) {
            found = true;
        } else {
            cur = cur->next28;
        }
    }
    if (!found) {
        a_node->next28 = head;
        g_head3203ff8 = a_node;
    }
}

struct Derived_5272e0 : Base1_5272e0, Base2_5272e0
{
    explicit Derived_5272e0(void* a_arg);  // compared: 0x5272e0
    ~Derived_5272e0() override;
    void Invoke_5272e0() override;
};
static_assert(sizeof(Derived_5272e0) == 0x170, "Derived_5272e0 size");
