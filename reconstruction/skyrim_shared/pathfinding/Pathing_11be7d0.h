// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, except the short array accessors, which follow CommonLibSSE-NG; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Pathing: STANDIN EXE_RTTI
// BSPathingSolution, BSPathingLocation, BSPathingNode: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); partial views
// location, clientData, currentPathingNodes: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTArray: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view without the bases
// BSTArray::data, BSTArray::size, BSTArray::operator[], BSTArray::back, a_pos: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTSmartPointer: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTSmartPointer::_ptr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSScrapArrayAllocator, BSTArrayBase, ScrapHeap: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSScrapArray: STANDIN GUESS(low); CommonLibSSE-NG has the name as an alias of its BSTArray
// _allocator, _data, _capacity, _size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSScrapArrayAllocator::Deallocate: CRASHLOGGER_PDB(59818@2026.10.24)
// Function11be7d0, Work11c7210, Work11c7210::Function11c7210, Element11be7d0, refCount, kClientDataFlag4, HasClientDataFlag4, array, Work11c7210::solution, nodeCount, lastNode, unk18, unk00, unk0C, unk14, unk2C, unk30, a_array, a_solution, a_arg2: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class ScrapHeap;

// What the scratch array refers to; only its reference count and destructor are seen here.
class Element11be7d0
{
public:
    virtual ~Element11be7d0();

    long refCount;  // 08
};

template <class T>
class BSTSmartPointer
{
public:
    // Gives its reference back.
    ~BSTSmartPointer()
    {
        T* const held = _ptr;
        // the count is shared between threads; the last release frees the object
        if (held != nullptr && _InterlockedDecrement(&held->refCount) == 0) {
            delete held;
        }
    }

    T* _ptr;  // 00
};

// The storage of a scratch array, which keeps the heap it came from.
class BSScrapArrayAllocator
{
public:
    // Starts out without storage.
    BSScrapArrayAllocator() : _allocator(nullptr), _data(nullptr), _capacity(0) {}

    void Deallocate();  // callee at 0xce11f0

    ScrapHeap*    _allocator;  // 00
    void*         _data;       // 08
    std::uint32_t _capacity;   // 10
};
static_assert(sizeof(BSScrapArrayAllocator) == 0x18, "BSScrapArrayAllocator size");

// The element count of an engine array.
class BSTArrayBase
{
public:
    BSTArrayBase();   // callee at 0xce0970
    ~BSTArrayBase();  // callee at 0xce0ca0

    std::uint32_t _size;  // 00
};

// A scratch array whose elements have destructors.
template <class T>
class BSScrapArray : public BSScrapArrayAllocator, public BSTArrayBase
{
public:
    // Starts out empty.
    BSScrapArray() {}

    // Destroys the elements in order, then gives the storage back.
    ~BSScrapArray()
    {
        if (_data) {
            const std::uint32_t count = _size;
            T* item = static_cast<T*>(_data);
            for (std::uint32_t i = 0; i < count; ++i) {
                item->~T();
                ++item;
            }
            Deallocate();
            _size = 0;
        }
    }
};

class BSPathingLocation
{
public:
    // one bit of the client data byte; its meaning is not established
    static constexpr std::uint8_t kClientDataFlag4 = 1 << 2;

    // Tells whether that bit is set.
    bool HasClientDataFlag4() const { return (clientData & kClientDataFlag4) != 0; }

    std::uint8_t  unk00[0x2B];  // 00
    std::uint8_t  clientData;   // 2B
    std::uint32_t unk2C;        // 2C
};
static_assert(sizeof(BSPathingLocation) == 0x30, "BSPathingLocation size");

struct BSPathingNode
{
    BSPathingLocation location;     // 00
    std::uint8_t      unk30[0x18];  // 30
};
static_assert(sizeof(BSPathingNode) == 0x48, "BSPathingNode size");

template <class T>
class BSTArray
{
public:
    // The elements.
    T* data() { return _data; }

    // How many elements are in use.
    std::uint32_t size() const { return _size; }

    // One element; the index is not checked.
    T& operator[](std::uint32_t a_pos) { return data()[a_pos]; }

    // The last element; there has to be one.
    T& back() { return (*this)[size() - 1]; }

    T*            _data;      // 00
    std::uint32_t _capacity;  // 08
    std::uint32_t unk0C;      // 0C
    std::uint32_t _size;      // 10
    std::uint32_t unk14;      // 14
};

class BSPathingSolution
{
public:
    std::uint8_t            unk00[0x90];          // 00
    BSTArray<BSPathingNode> currentPathingNodes;  // 90
};
static_assert(offsetof(BSPathingSolution, currentPathingNodes) == 0x90, "BSPathingSolution::currentPathingNodes offset");

// The arguments of the callee, gathered in one object.
class Work11c7210
{
public:
    // Covers all nodes of the solution, or all but the last one when that is flagged.
    Work11c7210(BSScrapArray<BSTSmartPointer<Element11be7d0>>* const& a_array, BSPathingSolution* a_solution, float a_arg2) :
        array(a_array),
        solution(a_solution),
        nodeCount(a_solution->currentPathingNodes.size()),
        lastNode(nodeCount - 1),
        unk18(a_arg2)
    {
        // NOTE: original: the last node is read without a check that there is one
        if (a_solution->currentPathingNodes.back().location.HasClientDataFlag4()) {
            --nodeCount;
            --lastNode;
        }
    }

    void Function11c7210();  // callee at 0x11c7210

    BSScrapArray<BSTSmartPointer<Element11be7d0>>* const& array;      // 00
    BSPathingSolution*                                    solution;   // 08
    std::uint32_t                                         nodeCount;  // 10
    std::uint32_t                                         lastNode;   // 14
    float                                                 unk18;      // 18
};
static_assert(sizeof(Work11c7210) == 0x20, "Work11c7210 size");

class Pathing
{
public:
    void Function11be7d0(BSPathingSolution* a_solution, float a_arg2);  // compared: 0x11be7d0
};
