// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Owner1377ee0, Mid1377ee0, Base1376a90, Source1377ee0, Callback1377ee0, Unk_00, Unk_01, Unk_02, Slot03, object, function, a_arg, a_source, a_callback: GUESS(low) STANDIN; only what the code uses is declared, none of the classes is identified
// a_object: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

// A callable made of an object and a function that is run on it when the callable goes away.
struct Callback1377ee0
{
    // Runs the function on the object when there is a function.
    ~Callback1377ee0()
    {
        if (function) {
            function(object);
        }
    }

    void* object;                   // 00
    void (*function)(void* a_object);  // 08
};

// guess: the class that hands out a callable; slot 03 makes it and gives it back by value.
class Source1377ee0
{
public:
    virtual void Unk_00();  // 00
    virtual void Unk_01();  // 01
    virtual void Unk_02();  // 02
    virtual Callback1377ee0 Slot03();  // 03
};

// guess: the base class that takes the callable; its constructor is not reconstructed here (callee at 0x1376a90).
class Base1376a90
{
public:
    Base1376a90(void* a_arg, const Callback1377ee0& a_callback);

    virtual void Unk_00();  // 00
};

// guess: the middle class; it only passes its arguments on to the base.
class Mid1377ee0 : public Base1376a90
{
public:
    // Passes both arguments on to the base.
    Mid1377ee0(void* a_arg, const Callback1377ee0& a_callback) :
        Base1376a90(a_arg, a_callback)
    {}
};

// guess: the most derived class; it takes the callable from the source for the duration of the base construction.
class Owner1377ee0 : public Mid1377ee0
{
public:
    // Builds the base part from a_arg and the callable that a_source hands out; the callable is dropped afterwards.
    Owner1377ee0(void* a_arg, Source1377ee0* a_source);
};
