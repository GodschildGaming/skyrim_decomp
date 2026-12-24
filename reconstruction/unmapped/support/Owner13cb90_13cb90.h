// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Owner13cb90, Element13cb90, Base13cb90, Text13cb90, Member13cb90, Tail13cb90, Backout13cb90, Ucopy, Assign, unk08, unk58, unk78, unk98, unkd8, first, last, owner, size, capacity, buffer, value, a_other, a_first, a_last, a_dest: GUESS(low) STANDIN; placeholder names, only what the function uses is declared; guess: the owner copies a range of elements
// backout, it: GUESS(low) STANDIN; placeholder names
// unk00, unkE0: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstddef>
#include <cstdint>

// First part of an element; its copy constructor and destructor are called but not reconstructed here.
class Base13cb90
{
public:
    Base13cb90(const Base13cb90& a_other);
    virtual ~Base13cb90();

    std::uint64_t unk08[10];  // 08; nothing touches this gap
};

// A short text with room for fifteen characters in place; its destructor is not reconstructed here.
struct Text13cb90
{
    // Starts empty.
    Text13cb90() :
        size(0),
        capacity(15)
    {
        buffer[0] = 0;
    }

    ~Text13cb90();

    char buffer[16];        // 00
    std::uint64_t size;     // 10
    std::uint64_t capacity; // 18
};

// Member whose constructor and destructor are not reconstructed here.
struct Member13cb90
{
    Member13cb90();
    ~Member13cb90();

    std::uint64_t unk00[8];  // 00; nothing touches this
};

// Last member: a word that starts at zero; its destructor is not reconstructed here.
struct Tail13cb90
{
    // Starts at zero.
    Tail13cb90() :
        value(0)
    {
    }

    ~Tail13cb90();

    std::uint64_t value;  // 00
};

class Element13cb90 : public Base13cb90
{
public:
    // Copies the base part, starts the members empty, then assigns the contents from the other element.
    Element13cb90(const Element13cb90& a_other) :
        Base13cb90(a_other),
        unk58(),
        unk78(),
        unk98(),
        unkd8()
    {
        Assign(a_other);
    }

    ~Element13cb90() override;

    // Copies the contents of another element over this one; called but not reconstructed here.
    void Assign(const Element13cb90& a_other);

    Text13cb90 unk58;     // 58
    Text13cb90 unk78;     // 78
    Member13cb90 unk98;   // 98
    Tail13cb90 unkd8;     // D8
    std::uint64_t unkE0;  // E0; nothing touches this
};
static_assert(sizeof(Element13cb90) == 0xE8, "element size");

class Owner13cb90;

// Keeps a range of elements built so far and destroys them again if a later copy throws.
struct Backout13cb90
{
    // Destroys the elements built so far.
    ~Backout13cb90()
    {
        for (Element13cb90* it = first; it != last; ++it) {
            it->~Element13cb90();
        }
    }

    Element13cb90* first;  // 00
    Element13cb90* last;   // 08
    Owner13cb90* owner;    // 10
};

class Owner13cb90
{
public:
    // Copies the elements of a range to the destination one by one and returns the end of the copy.
    Element13cb90* Ucopy(Element13cb90* a_first, Element13cb90* a_last, Element13cb90* a_dest);  // compared: 0x13cb90
};