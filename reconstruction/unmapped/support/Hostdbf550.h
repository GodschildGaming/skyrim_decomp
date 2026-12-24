// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Firstdbf550, Seconddbf550, Senddbf550, Hostdbf550, SendKinddbf550, unk08: GUESS(low) STANDIN
#pragma once

#include <cstdint>

class Firstdbf550
{
public:
    virtual ~Firstdbf550();

    std::uint8_t unk08[0x68];  // 08
};

class Seconddbf550
{
public:
    virtual void Senddbf550(void* a_1, void* a_2, void* a_3, std::uint32_t a_4, bool a_5);
};

class Hostdbf550 : public Firstdbf550, public Seconddbf550
{
public:
    void Senddbf550(void* a_1, void* a_2, void* a_3, std::uint32_t a_4, bool a_5) override;
    void SendKinddbf550(void* a_1, void* a_2, void* a_3, std::uint32_t a_4, std::uint32_t a_kind, bool a_5);
};
