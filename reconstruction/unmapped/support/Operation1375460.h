// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Token1375460, Source1375460, Queue1375460, Operation1375460: GUESS(low) STANDIN
// unk00, unk08, Unk_00, Unk_01, Unk_02, Unk_03, Unk_04, a_reason, Function12dd9e0, a_token, Unk_05, Function1375460, unk008, unk160, unk168, unk170, unk1A0, token, a_other: GUESS(low)
#pragma once

#include <atomic>
#include <cstdint>

// Runs a function on its data when it goes away.
class Token1375460
{
public:
    Token1375460() :
        unk00(nullptr),
        unk08(nullptr)
    {
    }
    Token1375460(Token1375460&& a_other);
    ~Token1375460()
    {
        if (unk08) {
            unk08(unk00);
        }
    }

    void* unk00;           // 00
    void (*unk08)(void*);  // 08
};

class Source1375460
{
public:
    virtual void Unk_00();                        // 00
    virtual void Unk_01();                        // 01
    virtual void Unk_02();                        // 02
    virtual void Unk_03();                        // 03
    virtual Token1375460 Unk_04(void* a_reason);  // 04
};

class Queue1375460
{
public:
    void Function12dd9e0(Token1375460& a_token);
};

class Operation1375460
{
public:
    virtual void Unk_00();                // 00
    virtual void Unk_01();                // 01
    virtual void Unk_02();                // 02
    virtual void Unk_03();                // 03
    virtual void Unk_04();                // 04
    virtual void Unk_05(void* a_reason);  // 05

    void Function1375460(void* a_reason);

    std::uint8_t unk008[0x158];  // 008
    std::atomic<bool> unk160;    // 160
    Source1375460* unk168;       // 168
    std::uint8_t unk170[0x30];   // 170
    Queue1375460 unk1A0;         // 1A0
};
