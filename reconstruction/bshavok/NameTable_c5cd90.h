// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Find, Insert, unk00, DuplicateString, Intern, names, world, owner: GUESS(low); offsets and sizes are from the listing
// NameTable, DataWorldDict, ClassOwner, DataClass: GUESS(low) STANDIN; only what these functions need is declared
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

class NameTable
{
public:
    char* Find(const char* a_name, char* a_default) const;  // callee at 0xab5ab0
    void  Insert(const char* a_name, char* a_value);        // callee at 0xab5b10

    void* unk00;  // 00
};

char* DuplicateString(const char* a_text);  // callee at 0xaa5e80

struct DataWorldDict
{
    // The kept copy of a name; a new name is copied first.
    char* Intern(const char* a_name)
    {
        char* name = names.Find(a_name, nullptr);
        if (!name) {
            name = DuplicateString(a_name);
            names.Insert(name, name);
        }
        return name;
    }

    std::uint8_t unk00[0x78];  // 00
    NameTable    names;        // 78
};

struct ClassOwner
{
    std::uint8_t   unk00[0x10];  // 00
    DataWorldDict* world;        // 10
};

struct DataClass
{
    std::uint8_t unk00[0x10];  // 00
    ClassOwner*  owner;        // 10
};
