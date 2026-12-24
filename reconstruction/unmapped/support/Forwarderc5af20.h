// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Indexc5af20, Targetc5af20, Notifyc5af20, Forwarderc5af20, value, target, argument: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Indexc5af20
{
    std::uint16_t value;  // 00
};

class Targetc5af20
{
public:
    virtual ~Targetc5af20();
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
    virtual void Notifyc5af20(std::int32_t a_argument, Indexc5af20 a_index);
};

struct Forwarderc5af20
{
    Targetc5af20* target;   // 00
    std::int32_t argument;  // 08

    void Notifyc5af20(Indexc5af20 a_index);
};
