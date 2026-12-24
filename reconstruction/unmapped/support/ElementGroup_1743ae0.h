// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; the declarations follow the pinned image listing, names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Element24da80, Elementeb2790, value: GUESS(low) STANDIN; only the size and the destructor are known
// ElementGroup, elements: GUESS(low); the exit function shows the destructor of an object around the elements
#pragma once

// Eight bytes with a destructor that releases what they point to.
class Element24da80
{
public:
    ~Element24da80();  // callee at 0x24da80, not compared here

    void* value;  // 00
};

// Eight bytes with a destructor that does nothing.
class Elementeb2790
{
public:
    ~Elementeb2790();  // callee at 0xeb2790, not compared here

    void* value;  // 00
};

// An object that holds a fixed number of elements.
template <class T, int COUNT>
struct ElementGroup
{
    T elements[COUNT];  // 00
};
