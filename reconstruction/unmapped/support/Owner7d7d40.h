// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// SingletonBase7d7d40, Allocator7d7d40, Size7d7d40, Array7d7d40, Owner7d7d40: GUESS(low) STANDIN
// g_object219e5c8, Functionce0ed0, unk00, unk08, Function7d9000, a_first, a_count: GUESS(low)
#pragma once

#include <cstdint>

template <class T>
class SingletonBase7d7d40
{
public:
    ~SingletonBase7d7d40() { g_object219e5c8 = nullptr; }

    static T* g_object219e5c8;
};

class Allocator7d7d40
{
public:
    ~Allocator7d7d40();
    void Functionce0ed0();

    void* unk00;          // 00
    std::uint32_t unk08;  // 08
};

class Size7d7d40
{
public:
    ~Size7d7d40();

    std::uint32_t unk00;  // 00
};

class Array7d7d40 : public Allocator7d7d40, public Size7d7d40
{
public:
    ~Array7d7d40()
    {
        if (Allocator7d7d40::unk00) {
            Function7d9000(0, Size7d7d40::unk00);
            Functionce0ed0();
            Size7d7d40::unk00 = 0;
        }
    }

    void Function7d9000(std::uint32_t a_first, std::uint32_t a_count);
};

class Owner7d7d40 : public SingletonBase7d7d40<Owner7d7d40>
{
public:
    ~Owner7d7d40();

    void* unk00;        // 00
    Array7d7d40 unk08;  // 08
};
