// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Characterd0bce0, Handled0bce0, Environmentd0bce0, Valued0bce0, Pointerd0bce0, Ownerd0bce0: GUESS(low) STANDIN
// unk00, unk08, Functiond37030, a_root, Functiond27d70, Functiond0b700, a_other, unk10, unk18, a_object, a_environment, a_value, unk28, Functiond0be30, Start: GUESS(low)
#pragma once

#include <cstdint>

struct Characterd0bce0
{
    void* unk00;         // 00
    // volatile: the count of owners; the listing does not raise it in place
    volatile int unk08;  // 08
};

class Handled0bce0
{
public:
    Characterd0bce0* Functiond37030(void* a_root);
};

class Environmentd0bce0
{
public:
    void* Functiond27d70();
};

struct Valued0bce0
{
    void Functiond0b700(const Valued0bce0& a_other);
    void Functiond0be30();

    std::uint8_t unk00;   // 00
    Handled0bce0* unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
};

class Pointerd0bce0
{
public:
    // for a pointer that holds nothing yet
    void Start(Characterd0bce0* a_object)
    {
        unk00 = a_object;
        if (a_object) {
            ++a_object->unk08;
        }
    }

    Characterd0bce0* unk00;  // 00
};

class Ownerd0bce0
{
public:
    Ownerd0bce0(Environmentd0bce0* a_environment, const Valued0bce0& a_value);

    Environmentd0bce0* unk00;  // 00
    Valued0bce0 unk08;         // 08
    Pointerd0bce0 unk28;       // 28
};
