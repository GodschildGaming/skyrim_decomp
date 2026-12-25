// Source exposure: mixed (the pinned image listing; through GHashSetBase_de8370.h, CommonLibSSE-NG declarations; through GASRefCountCollector.h, a CrashLogger PDB name).
// Code origin: original reconstruction from the pinned image listing, except the compared Clear, which GHashSetBase_de8370.h adapts from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GHashSetBase.h:220 (MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CollectedReference, CollectedReference::~CollectedReference, object, CollectedEntry, key, reference: GUESS(low) STANDIN; only the size of the key is known
// ReleasableNoded1cae0, ReleasableNoded1cae0::Release, Collectedd1cae0, Collectedd1ebe0: GUESS(low) STANDIN; the classes of the objects are not known
// GCNode, GCNode::kCountMask, GCNode::refCount, GCNode::Releasecf6c80: declared and labelled in GASRefCountCollector.h
// Adapted bodies: none in this header.
#pragma once

#include "GASRefCountCollector.h"
#include "GHashSetBase_de8370.h"

// An object of the script collector as the references below use it.
struct ReleasableNoded1cae0 : GCNode
{
    // Gives one reference back; a count that is already zero stays as it is.
    void Release()
    {
        if (refCount & kCountMask) {
            --refCount;
            Releasecf6c80();
        }
    }
};

// Empty: one stand-in object class for each set.
struct Collectedd1cae0 : ReleasableNoded1cae0
{
};

struct Collectedd1ebe0 : ReleasableNoded1cae0
{
};

// Holds one reference to an object of the script collector.
template <class T>
class CollectedReference
{
public:
    ~CollectedReference()
    {
        if (object) {
            object->Release();
        }
    }

    T* object;  // 00
};

// What each set stores: a key and a reference to the object found under it.
template <class T>
struct CollectedEntry
{
    std::uint64_t         key;        // 00
    CollectedReference<T> reference;  // 08
};
