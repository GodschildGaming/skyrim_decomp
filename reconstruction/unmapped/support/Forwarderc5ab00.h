// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Indexc5ab00, Targetc5ab00, Notifyc5ab00, Forwarderc5ab00, value, target, argument: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Indexc5ab00
{
    std::uint16_t value;  // 00
};

class Targetc5ab00
{
public:
    virtual ~Targetc5ab00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual void Unk_07();
    virtual void Unk_08();
    virtual void Unk_09();
    virtual void Unk_0A();
    virtual void Unk_0B();
    virtual void Unk_0C();
    virtual void Unk_0D();
    virtual void Unk_0E();
    virtual void Unk_0F();
    virtual void Unk_10();
    virtual void Unk_11();
    virtual void Unk_12();
    virtual void Notifyc5ab00(void* a_argument, Indexc5ab00 a_index);
};

struct Forwarderc5ab00
{
    Targetc5ab00* target;  // 00
    void* argument;        // 08

    void Notifyc5ab00(Indexc5ab00 a_index);
};
