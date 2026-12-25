// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Lock13821f0, Guard13872c0, Owner13872c0: GUESS(low) STANDIN
// Function13821f0, a_lock, Function1382250, unk00, Function13872c0, a_value, unk01, unk02, unk08, unk58, guard: GUESS(low)
#pragma once

#include <atomic>
#include <cstdint>

// The slim lock of the operating system.
struct Lock13821f0
{
    void* unk00;  // 00
};

void Function13821f0(Lock13821f0* a_lock);
void Function1382250(Lock13821f0* a_lock);

// A guard that may also hold no lock.
class Guard13872c0
{
public:
    explicit Guard13872c0(Lock13821f0* a_lock) :
        unk00(a_lock)
    {
        if (unk00) {
            Function13821f0(unk00);
        }
    }
    ~Guard13872c0()
    {
        if (unk00) {
            Function1382250(unk00);
        }
    }

    Lock13821f0* unk00;  // 00
};

class Owner13872c0
{
public:
    bool Function13872c0(bool a_value);

    std::atomic<bool> unk00;   // 00
    std::atomic<bool> unk01;   // 01
    std::uint8_t unk02[0x6];   // 02
    std::uint8_t unk08[0x50];  // 08
    Lock13821f0 unk58;         // 58
};
