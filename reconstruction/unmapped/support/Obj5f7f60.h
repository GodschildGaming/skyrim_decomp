// Source exposure: mixed (CrashLogger PDB names through BSSmallBlockAllocator_cea540.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Obj5f7f60, Entry5f7f60, Node5f7f60, Obj5f7f60::Contains, id, item, unk08, next, head, lock, a_id: GUESS(low)
#pragma once

#include "../../bscore/BSSmallBlockAllocator_cea540.h"

#include <cstdint>

// What a list node points to, reduced to the number the list is searched by.
struct Entry5f7f60
{
    std::int32_t id;  // 00
};

// One link of the list.
struct Node5f7f60
{
    Entry5f7f60* item;   // 00
    void*        unk08;  // 08
    Node5f7f60*  next;   // 10
};

// A list of entries guarded by a lock.
class Obj5f7f60
{
public:
    bool Contains(std::int32_t a_id);  // compared: 0x5f7f60

    Node5f7f60*       head;  // 00
    BSCriticalSection lock;  // 08
};
