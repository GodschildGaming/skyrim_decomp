// Source exposure: mixed (the pinned image listing; symbol names of the 2013 Skyrim map).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSResource, EntryBucketQueue, EntryBucketQueue::EntryBucketQueue, Entry, EntryDB, EntryDBTraits, CArgs, DBTraits, BGSBtoDB, BGSDistantObjectBlock: STANDIN SYMBOLS(tesv-2013-map); reduced declarations, only what this function needs
// BucketCount, Bucket, head, tail, buckets: GUESS(low)
// The instance is chosen by its place: LoadBTOMesh at 0x5048a0 follows it, and the map lists this queue of two buckets for BGSDistantObjectBlock.obj
#pragma once

class BGSDistantObjectBlock;

namespace BSResource
{
    template <class T, class Args>
    class Entry;

    template <class DBTraits>
    class EntryDB;

    template <class DBTraits, class DB>
    struct EntryDBTraits
    {
        struct CArgs;
    };

    // Guess: queued entries, kept apart by priority.
    template <class EntryType, int BucketCount>
    class EntryBucketQueue
    {
    public:
        EntryBucketQueue();

    private:
        // The first and the last entry of one list.
        struct Bucket
        {
            Bucket() : head(nullptr), tail(nullptr) {}

            EntryType* head;  // 00
            EntryType* tail;  // 08
        };

        Bucket buckets[BucketCount];  // 00
    };

    template <class EntryType, int BucketCount>
    inline EntryBucketQueue<EntryType, BucketCount>::EntryBucketQueue()
    {
    }
}

struct BGSBtoDB
{
    struct DBTraits;
};

using BtoEntry = BSResource::Entry<
    BGSDistantObjectBlock*,
    BSResource::EntryDBTraits<BGSBtoDB::DBTraits, BSResource::EntryDB<BGSBtoDB::DBTraits>>::CArgs>;
static_assert(sizeof(BSResource::EntryBucketQueue<BtoEntry, 2>) == 0x20, "queue size");
