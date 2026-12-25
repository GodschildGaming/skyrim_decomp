// Source exposure: mixed (image RTTI; symbol names of the 2013 map; the pinned image listing; through the included headers, CrashLogger PDB names, sibling decompilation code and sibling symbol-file names).
// Code origin: the scan follows SynchronizedQueue<T>::LockFreeQueueInterface::ScanForDeletedNodes (reconstruction/unmapped/support/SynchronizedQueue_19e980.h); the layouts are written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: SynchronizedMap::MapInterface::ScanForDeletedNodes, GetMaxThreads, GetNextDelete and SetNextDelete, from reconstruction/unmapped/support/SynchronizedQueue_19e980.h.
// SynchronizedMap, BSTask, NiPointer: EXE_RTTI STANDIN; the class is named SynchronizedMap<__int64, NiPointer<BSTask>> in the type information
// ScanForDeletedNodes, GetNextDelete, SetNextDelete, GetMaxThreads: SYMBOLS(tesv-2013-map); the names the merged queue header gives the same steps
// MapNode, MapInterface: GUESS(low) STANDIN; a node of the map and the access of one thread to it
// kHazardsPerThread, Slot02..Slot09, hazardPointers, unk10, unk18, deleteBatchSize, interfaceManager, key, value, nextDelete, next, map, unk08, deletedNodes, deletedCount, references, unk0C, object, held, remaining, sharedHazards: GUESS(low)
// hazardCount, hazardBytes, buffer, hazards, keptNodes, keptCount, node, inUse, i, context, a_key, a_node, a_index: GUESS(low)
// AutoMemContext, AutoScrapBuffer, InterfacedClass, AllocateInterface, ThreadSpecificInterfaceManager: from unmapped/support/SynchronizedQueue_19e980.h and the headers it includes, labelled there
#pragma once

#include "../unmapped/support/SynchronizedQueue_19e980.h"
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>

// A task with its shared reference count.
class BSTask
{
public:
    virtual ~BSTask();  // 00

    long          references;  // 08
    std::uint32_t unk0C;     // 0C
};
static_assert(offsetof(BSTask, references) == 0x08, "BSTask::references offset");

// Holds one reference to a counted object.
template <class T>
class NiPointer
{
public:
    // Gives the reference back; the last holder deletes the object.
    ~NiPointer()
    {
        T* const held = object;
        if (held) {
            // The count is shared between threads, so it is changed atomically.
            const long remaining = _InterlockedDecrement(&held->references);
            if (remaining == 0) {
                delete held;
            }
        }
    }

    T* object;  // 00
};

// A hash map that threads share without a lock. Each thread announces the nodes it is reading in the hazard list, and a
// removed node is freed only when no thread announces it.
template <class Key, class T>
class SynchronizedMap : public InterfacedClass
{
public:
    static constexpr std::uint32_t kHazardsPerThread = 3;

    class MapNode
    {
    public:
        // Destroys the value.
        ~MapNode() { value.~T(); }

        // The next node of a delete list.
        MapNode* GetNextDelete() { return nextDelete; }

        // Links the node into a delete list.
        void SetNextDelete(MapNode* a_node) { nextDelete = a_node; }

        Key key;  // 00
        // A removed node has given up its value, and the link of the delete list takes the place of the value.
        union
        {
            T        value;       // 08
            MapNode* nextDelete;  // 08
        };
        MapNode* next;  // 10
    };

    // One thread's access to the map.
    class MapInterface
    {
    public:
        void ScanForDeletedNodes();  // compared: 0xfc5de0

        SynchronizedMap* map;           // 00
        std::uint64_t    unk08[6];      // 08
        MapNode*         deletedNodes;  // 38
        std::uint32_t    deletedCount;  // 40
    };

    ~SynchronizedMap() override;                              // 00
    void* AllocateInterface(std::uint32_t a_index) override;  // 01
    virtual void Slot02();                                    // 02
    virtual void Slot03();                                    // 03
    virtual void Slot04();                                    // 04
    virtual void Slot05();                                    // 05
    virtual void Slot06();                                    // 06
    virtual void Slot07();                                    // 07
    virtual void Slot08();                                    // 08
    // guess: gives up a key whose node is about to be freed.
    virtual void Slot09(Key a_key);  // 09

    // The number of threads that can have an interface.
    std::uint32_t GetMaxThreads() const { return interfaceManager->GetMaxThreads(); }

    // That this pointer itself is volatile is inferred: AllocateInterface (0xfc4880) reads it anew for each of the three
    // entries it hands out, as the merged queue does for its two.
    // volatile: threads share the map without a lock, and the merged queue header declares the same member volatile
    MapNode** volatile hazardPointers;                               // 08
    std::uint64_t unk10;                                             // 10
    std::uint64_t unk18;                                             // 18
    std::uint32_t deleteBatchSize;                                   // 20
    ThreadSpecificInterfaceManager<MapInterface>* interfaceManager;  // 28
};

// Frees the removed nodes that no thread announces, and keeps the others for the next scan.
template <class Key, class T>
void SynchronizedMap<Key, T>::MapInterface::ScanForDeletedNodes()
{
    AutoMemContext context(4);

    const std::uint32_t hazardCount = map->GetMaxThreads() * kHazardsPerThread;
    const std::size_t hazardBytes = hazardCount * sizeof(MapNode*);
    AutoScrapBuffer buffer(hazardBytes, alignof(MapNode*));
    MapNode** hazards = static_cast<MapNode**>(buffer.QPtr());
    MapNode** sharedHazards = map->hazardPointers;
    std::memcpy(hazards, sharedHazards, hazardBytes);

    MapNode* keptNodes = nullptr;
    std::uint32_t keptCount = 0;
    while (deletedNodes) {
        MapNode* node = deletedNodes;
        deletedNodes = node->GetNextDelete();

        bool inUse = false;
        for (std::uint32_t i = 0; i < hazardCount; ++i) {
            if (node == hazards[i]) {
                inUse = true;
                break;
            }
        }

        if (inUse) {
            node->SetNextDelete(keptNodes);
            keptNodes = node;
            ++keptCount;
        } else {
            node->SetNextDelete(nullptr);
            map->Slot09(node->key);
            delete node;
        }
    }
    deletedNodes = keptNodes;
    deletedCount = keptCount;
}
