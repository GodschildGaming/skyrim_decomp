// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownerb9b4f0, Ownerb9b4f0::Functionb9b4f0: GUESS(low); a free function kept as a static member of the placeholder class
// Partb9b4f0At00, Partb9b4f0At10, Partb9b4f0At18, Partb9b4f0At20, Partb9b4f0At28, Partb9b4f0At48: STANDIN GUESS(low); only what the code uses is declared (six polymorphic parts of one object, at the offsets in their names)
// Midb9b4f0: STANDIN GUESS(low); the parts up to 0x48 and the words in between
// a_object: GUESS(low) STANDIN; placeholder names
// unk08, unk30: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

// Polymorphic part at offset 0x00, followed by one untouched word.
class Partb9b4f0At00
{
public:
    // Empty destructor of the part; it makes the part polymorphic.
    virtual ~Partb9b4f0At00() {}

    std::uint64_t unk08;  // 08
};

// Polymorphic part at offset 0x10.
class Partb9b4f0At10
{
public:
    // Empty destructor of the part; it makes the part polymorphic.
    virtual ~Partb9b4f0At10() {}
};

// Polymorphic part at offset 0x18.
class Partb9b4f0At18
{
public:
    // Empty destructor of the part; it makes the part polymorphic.
    virtual ~Partb9b4f0At18() {}
};

// Polymorphic part at offset 0x20.
class Partb9b4f0At20
{
public:
    // Empty destructor of the part; it makes the part polymorphic.
    virtual ~Partb9b4f0At20() {}
};

// Polymorphic part at offset 0x28.
class Partb9b4f0At28
{
public:
    // Empty destructor of the part; it makes the part polymorphic.
    virtual ~Partb9b4f0At28() {}
};

// Polymorphic part at offset 0x48.
class Partb9b4f0At48
{
public:
    // Empty destructor of the part; it makes the part polymorphic.
    virtual ~Partb9b4f0At48() {}
};

// The first five parts and the words after them, up to the part at 0x48.
class Midb9b4f0 : public Partb9b4f0At00, public Partb9b4f0At10, public Partb9b4f0At18, public Partb9b4f0At20, public Partb9b4f0At28
{
public:
    // Empty destructor of the middle class; it makes the class polymorphic.
    ~Midb9b4f0() override {}

    std::uint64_t unk30[3];  // 30
};

// The object of six parts; building it sets the six tables and leaves the words unk08 and unk30 untouched.
class Ownerb9b4f0 : public Midb9b4f0, public Partb9b4f0At48
{
public:
    // Empty destructor of the object; it makes the object polymorphic.
    ~Ownerb9b4f0() override {}

    // Builds the object in the given storage when there is storage; a null pointer is ignored.
    static void Functionb9b4f0(void* a_object);
};
