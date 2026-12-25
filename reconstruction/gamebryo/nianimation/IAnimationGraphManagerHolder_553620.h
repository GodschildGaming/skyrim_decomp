// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers; sibling symbol map).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140810000_d_f4.cpp:50
// ScopedCtx_147420: declared in leaves/ScopedCtx_147420.h
// array_reserve::BSTArrayAllocatorFunctor, array_reserve::IAllocatorFunctor: declared in unmapped/represented/BSTArrayReserve.h
// IAnimationGraphManagerHolder: EXE_RTTI
// IAnimationGraphManagerHolder::CreateAnimationGraphManager, BSStaticStringT, cBuffer, pString, sLen, sMaxLen: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSStringT::Set: SYMBOLS(tesv-2013-map); here a member of the string itself
// kMemoryContext3A, ScrapStorage553620, ArrayBase553620, ScrapArray553620, ProjectPath553620, ScrapFunctor553620, GetText, InitialReserve, Reserve, AddUninitialized, Add, Deallocate, allocator, data, capacity, size: GUESS(low) STANDIN
// Adapted bodies: BSStaticStringT is treated as adapted; the sources below have a body of the same shape.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141b62250.cpp:118
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "../../leaves/ScopedCtx_147420.h"
#include "../../unmapped/represented/BSTArrayReserve.h"

// A string that keeps its characters in the object, as long as they fit.
template <std::uint32_t N>
class BSStaticStringT
{
public:
    explicit BSStaticStringT(const char* a_text) :
        pString(nullptr), sLen(0), sMaxLen(0)
    {
        Set(a_text, 0);
    }
    BSStaticStringT(const BSStaticStringT& a_other) :
        pString(nullptr), sLen(0), sMaxLen(0)
    {
        Set(a_other.GetText(), 0);
    }
    ~BSStaticStringT()
    {
        if (pString)
        {
            pString = nullptr;
        }
    }

    // noexcept: the target's exception data has no entry at either call, although a temporary is alive there.
    bool        Set(const char* a_text, std::uint32_t a_maxLength) noexcept;  // callee at 0x19ebc0
    const char* GetText() const { return pString ? pString : ""; }

    char          cBuffer[N];  // 000
    char*         pString;     // 108
    std::uint16_t sLen;        // 110
    std::uint16_t sMaxLen;     // 112
};

using ProjectPath553620 = BSStaticStringT<260>;
static_assert(sizeof(ProjectPath553620) == 0x118, "ProjectPath553620 size");
static_assert(offsetof(ProjectPath553620, pString) == 0x108, "pString offset");

// The storage of a scratch array, which keeps the heap it came from.
class ScrapStorage553620
{
public:
    ScrapStorage553620() :
        allocator(nullptr), data(nullptr), capacity(0)
    {}

    void Deallocate();  // callee at 0xce11f0

    void*         allocator;  // 00
    void*         data;       // 08
    std::uint32_t capacity;   // 10
};
static_assert(sizeof(ScrapStorage553620) == 0x18, "ScrapStorage553620 size");

using ScrapFunctor553620 = array_reserve::BSTArrayAllocatorFunctor<ScrapStorage553620>;

// The element count of an array.
class ArrayBase553620
{
public:
    ArrayBase553620();   // callee at 0xce0970
    ~ArrayBase553620();  // callee at 0xce0ca0

    bool InitialReserve(
        const array_reserve::IAllocatorFunctor& a_functor, std::uint32_t a_count, std::uint32_t a_itemSize);  // callee at 0xce09f0
    std::uint32_t AddUninitialized(
        const array_reserve::IAllocatorFunctor& a_functor, std::uint32_t a_capacity, std::uint32_t a_itemSize);  // callee at 0xce0a20

    std::uint32_t size;  // 00
};

// A scratch array that destroys its elements.
template <class T>
class ScrapArray553620 : public ScrapStorage553620, public ArrayBase553620
{
public:
    explicit ScrapArray553620(std::uint32_t a_count)
    {
        Reserve(a_count);
    }
    ~ScrapArray553620()
    {
        if (data)
        {
            T*                  item = static_cast<T*>(data);
            const std::uint32_t count = size;
            for (std::uint32_t i = 0; i < count; ++i)
            {
                item->~T();
                ++item;
            }
            Deallocate();
            size = 0;
        }
    }

    // Gets room for the first elements; tells whether that worked.
    bool Reserve(std::uint32_t a_count)
    {
        ScrapFunctor553620 functor(*this);
        return InitialReserve(functor, a_count, sizeof(T));
    }

    // Appends a copy; an array that cannot grow stays as it is.
    void Add(const T& a_item)
    {
        std::uint32_t index;
        {
            ScrapFunctor553620 functor(*this);
            index = AddUninitialized(functor, capacity, sizeof(T));
        }
        if (index != static_cast<std::uint32_t>(-1))
        {
            new (static_cast<T*>(data) + index) T(a_item);
        }
    }
};
static_assert(sizeof(ScrapArray553620<ProjectPath553620>) == 0x20, "ScrapArray553620 size");

class IAnimationGraphManagerHolder
{
public:
    virtual ~IAnimationGraphManagerHolder();

    // Creates the graph manager from one project file.
    bool CreateAnimationGraphManager(const char* a_projectFile);
    bool CreateAnimationGraphManager(const ScrapArray553620<ProjectPath553620>& a_projectFiles);  // callee at 0x5537e0

    // The memory context of the allocations made here.
    static constexpr std::uint32_t kMemoryContext3A = 0x3A;
};
