// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// NiStream, NiStream::ctor_140C59690, NiStream::NiStream: CRASHLOGGER_PDB(59818@2026.10.24)
// NiStream::~NiStream, NiStreamCallback, ~NiStreamCallback, invoke, NiStreamBinding, ~NiStreamBinding, NiStreamContext, ~NiStreamContext, NiStreamSlot, ~NiStreamSlot, attach, owner, tag, reserved, slot, NiStreamArray, ~NiStreamArray, reserve, NiStreamObjects, ~NiStreamObjects, NiStreamSizes, ~NiStreamSizes, NiStreamStrings, ~NiStreamStrings, entries, capacity, used, count, growth, NiStreamBuckets, ~NiStreamBuckets, NiStreamIndex, ~NiStreamIndex, bucketCount, buckets, NiStreamAllocate, NiStreamVersion, NiStreamRevision, NiStreamActive, NiStreamLabel, text, limit, labels, context, version, revision, path, readEnabled, writeEnabled, source, objects, sizes, roots, strings, input, output, link, index, position, flags, status, pending, buffer, length, reader, writer, mode, first, last, fileName, error, message, directory: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

struct NiStreamContext;

struct NiStreamCallback
{
    virtual ~NiStreamCallback() = default;
    virtual void invoke() = 0;
};

struct NiStreamBinding : NiStreamCallback
{
    explicit NiStreamBinding(NiStreamContext* context) : owner(context) {}
    ~NiStreamBinding() override;
    void invoke() override;

    NiStreamContext* owner;
};

inline NiStreamBinding::~NiStreamBinding() = default;

struct NiStreamSlot
{
    NiStreamSlot();
    ~NiStreamSlot();
    void attach(const NiStreamBinding& binding, unsigned first, unsigned count);

    void* entries;
};

struct NiStreamContext
{
    NiStreamContext() : tag(0x80000000u)
    {
        slot.attach(NiStreamBinding(this), 0, 8);
    }
    ~NiStreamContext();

    unsigned tag;
    char reserved[36];
    NiStreamSlot slot;
};

struct NiStreamArray
{
    explicit NiStreamArray(unsigned step, unsigned initialCapacity)
    {
        capacity = 0;
        used = 0;
        growth = step;
        count = 0;
        entries = nullptr;
        if (initialCapacity) {
            reserve(initialCapacity);
        }
    }
    virtual ~NiStreamArray();
    void reserve(unsigned initialCapacity);

    void* entries;
    unsigned capacity;
    unsigned used;
    unsigned count;
    unsigned growth;
};

struct NiStreamObjects : NiStreamArray
{
    explicit NiStreamObjects(unsigned step, unsigned initialCapacity = 0) : NiStreamArray(step, initialCapacity) {}
    ~NiStreamObjects() override;
};

struct NiStreamSizes : NiStreamArray
{
    NiStreamSizes(unsigned initialCapacity = 0) : NiStreamArray(1, initialCapacity) {}
    ~NiStreamSizes() override;
};

struct NiStreamStrings : NiStreamArray
{
    NiStreamStrings(unsigned initialCapacity = 0) : NiStreamArray(128, initialCapacity) {}
    ~NiStreamStrings() override;
};

void** NiStreamAllocate(std::size_t size);

struct NiStreamBuckets
{
    explicit NiStreamBuckets(unsigned capacity) : bucketCount(capacity), count(0)
    {
        buckets = NiStreamAllocate(capacity * sizeof(*buckets));
        std::memset(buckets, 0, bucketCount * sizeof(*buckets));
    }
    virtual ~NiStreamBuckets();

    unsigned bucketCount;
    void** buckets;
    unsigned count;
};

struct NiStreamIndex : NiStreamBuckets
{
    NiStreamIndex() : NiStreamBuckets(37) {}
    ~NiStreamIndex() override;
};

extern unsigned NiStreamVersion;
extern unsigned NiStreamRevision;
extern bool NiStreamActive;

struct NiStreamLabel
{
    NiStreamLabel() { text[0] = '\0'; }
    char text[64];
};

class NiStream
{
public:
    NiStream();
    virtual ~NiStream();

    unsigned limit;
    NiStreamLabel labels[3];
    NiStreamContext context;
    unsigned version;
    unsigned revision;
    char path[260];
    bool readEnabled;
    bool writeEnabled;
    void* source;
    NiStreamObjects objects;
    NiStreamSizes sizes;
    NiStreamObjects roots;
    NiStreamStrings strings;
    void* input;
    void* output;
    void* link;
    NiStreamIndex index;
    unsigned position;
    std::uint16_t flags;
    unsigned status;
    bool pending;
    void* buffer;
    unsigned length;
    void* reader;
    void* writer;
    unsigned mode;
    int first;
    int last;
    char fileName[260];
    unsigned error;
    char message[260];
    char directory[260];
};
