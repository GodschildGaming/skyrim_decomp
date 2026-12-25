// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Storagece72b0, Basece72b0, Ownerce72b0, Threadce72b0: GUESS(low) STANDIN
// a_index, a_value, unk00, Functionce7470, Functionce61d0, a_owner, unk000, unk298, unk40, thread, unk08, unk10, unk18, unk20, unk28, unk30, unk38: GUESS(low)
// TlsSetValue: STANDIN OBSERVED; Win32 import of the image, declared locally
#pragma once

#include <cstdint>

extern "C" __declspec(dllimport) int __stdcall TlsSetValue(unsigned long a_index, void* a_value);

class Storagece72b0
{
public:
    ~Storagece72b0();  // callee at 0xce3f60, not compared here

    std::uint64_t unk00;  // 00
    void* unk08;          // 08
    void* unk10;          // 10
    void* unk18;          // 18
    void* unk20;          // 20
    void* unk28;          // 28
    void* unk30;          // 30
    std::uint32_t unk38;  // 38
};

class Basece72b0 : public Storagece72b0
{
public:
    ~Basece72b0() { Functionce7470(true); }

    void Functionce7470(bool a_value);
};

class Ownerce72b0;

class Threadce72b0
{
public:
    // noexcept: the exception data of 0xce72b0 has no entry for this call
    void Functionce61d0(Ownerce72b0* a_owner) noexcept;

    std::uint8_t unk000[0x298];  // 000
    unsigned long unk298;        // 298
};

class Ownerce72b0 : public Basece72b0
{
public:
    ~Ownerce72b0();

    Threadce72b0* unk40;  // 40
};
