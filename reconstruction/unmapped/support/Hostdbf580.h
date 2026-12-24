// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Firstdbf580, Seconddbf580, Senddbf580, Hostdbf580, SendKinddbf580, unk08: GUESS(low) STANDIN
#pragma once

#include <cstdint>

class Firstdbf580
{
public:
    virtual ~Firstdbf580();

    std::uint8_t unk08[0x68];  // 08
};

class Seconddbf580
{
public:
    virtual void Senddbf580(void* a_1, void* a_2, void* a_3, std::uint32_t a_4, bool a_5);
};

class Hostdbf580 : public Firstdbf580, public Seconddbf580
{
public:
    void Senddbf580(void* a_1, void* a_2, void* a_3, std::uint32_t a_4, bool a_5) override;
    void SendKinddbf580(void* a_1, void* a_2, void* a_3, std::uint32_t a_4, std::uint32_t a_kind, bool a_5);
};
