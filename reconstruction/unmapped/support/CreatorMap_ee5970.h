// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// CreateByName_ee5970, CreatedObject_ee5970, CreatorEntry_ee5970, next, name, create, CreatorMap_ee5970, HashName, IsEqual, bucketCount, buckets: GUESS(low) STANDIN
// g_creatorMap_ee5970: GUESS(low); the global at 0x331C500
// Unk00: GUESS(low); named by slot or offset, purposes unknown
#pragma once

#include <cstdint>

// Opaque to this function, which only returns its address.
struct CreatedObject_ee5970;

struct CreatorEntry_ee5970
{
    CreatorEntry_ee5970*    next;      // 00
    const char*             name;      // 08
    CreatedObject_ee5970* (*create)();  // 10
};

// A hash table from a name to the function that creates an object of that name.
class CreatorMap_ee5970
{
public:
    virtual void Unk00();
    virtual std::uint32_t HashName(const char* a_name);                      // 01
    virtual bool          IsEqual(const char* a_first, const char* a_second);  // 02

    std::uint32_t         bucketCount;  // 08
    CreatorEntry_ee5970** buckets;      // 10
};

extern CreatorMap_ee5970* g_creatorMap_ee5970;  // 0x331C500

CreatedObject_ee5970* CreateByName_ee5970(const char* a_name);
