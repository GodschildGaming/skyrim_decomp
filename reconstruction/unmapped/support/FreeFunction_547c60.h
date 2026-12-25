// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Visitor547c60, Object547c60, Pointer547c60, Source547c60: GUESS(low) STANDIN
// a_data, a_result, unk00, unk08, Function549d10, a_visitor, Unk_00, Unk_01, Unk_02, a_object, Function547c60, a_source, visitor, object, result: GUESS(low)
#pragma once

#include <intrin.h>

class Visitor547c60
{
public:
    Visitor547c60(void* a_data, bool a_result) :
        unk00(a_data),
        unk08(a_result)
    {
    }

    void* unk00;  // 00
    bool unk08;   // 08
};

class Object547c60
{
public:
    virtual ~Object547c60();  // 00

    void Function549d10(Visitor547c60& a_visitor);

    long unk08;  // 08
};

// A pointer that shares its object.
class Pointer547c60
{
public:
    Pointer547c60() :
        unk00(nullptr)
    {
    }
    ~Pointer547c60()
    {
        Object547c60* const object = unk00;
        // threads share the count, so it is lowered atomically
        if (object && _InterlockedExchangeAdd(&object->unk08, -1) == 1) {
            delete object;
        }
    }

    Object547c60* unk00;  // 00
};

class Source547c60
{
public:
    virtual void Unk_00();                         // 00
    virtual void Unk_01();                         // 01
    virtual bool Unk_02(Pointer547c60& a_object);  // 02
};

bool Function547c60(Source547c60* a_source, void* a_data);
