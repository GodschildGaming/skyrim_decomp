// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// Adapted bodies: none.
// SPDX-License-Identifier: CC0-1.0
// Operation147a640, Unk_01, Unk_02, Unk_03, Unk_04, Unk_05, Unk_06, a_result, result, finished, cancelled: GUESS(low)
// bnet::BaseCallback: EXE_RTTI; only named here
// Owner147a640: STANDIN GUESS(low); partial view
// Owner147a640::Unk_06, unk18, callback: GUESS(low); the image has no type information for the class
#pragma once

#include <atomic>
#include <cstddef>
#include <cstdint>

namespace bnet {
class BaseCallback;
}

// The first base of the class: an operation that ends on its own or is cancelled. Its table is at 0x1afd3e0.
class Operation147a640
{
public:
    virtual ~Operation147a640();                  // 00
    virtual int  Unk_01();                        // 01
    virtual void Unk_02();                        // 02
    virtual void Unk_03();                        // 03
    virtual void Unk_04();                        // 04; called once, when the operation is cancelled
    virtual void Unk_05(std::uint64_t a_result);  // 05; cancels the operation with a result
    virtual bool Unk_06() = 0;                    // 06

    std::atomic<std::uint64_t> result;     // 08; zero until the operation is cancelled
    std::atomic<bool>          finished;   // 10; guess: set when the operation has ended on its own
    std::atomic<bool>          cancelled;  // 11
};
static_assert(sizeof(Operation147a640) == 0x18, "Operation147a640 size");

// Owns the function in slot 06 of the table at 0x1b1f340. A partial view: only the callback is declared.
class Owner147a640 : public Operation147a640
{
public:
    bool Unk_06() override;  // 06; compared: 0x147a640

    std::uint8_t        unk18[0xE8];  // 18; not used here, starts with a second base
    bnet::BaseCallback* callback;     // 100; handed to the callback queue at the end, then null
};
static_assert(offsetof(Owner147a640, callback) == 0x100, "Owner147a640::callback offset");
