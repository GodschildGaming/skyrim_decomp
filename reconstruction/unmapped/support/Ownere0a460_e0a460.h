// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownere0a460, Ownere0a460::Functione0a460, Ownere0a460::Unk_00 to Unk_1E, Ownere0a460::unk08, Ownere0a460::unk1C0, unk1C1, unk1C2, unk1C3, unk1C4, unk1C5, unk1C6, unk1C7, unk1C8, unk1CA, unk1CC, unk1CE, unk1D0, unk1D4, unk1D8: GUESS(low); partial view, only what the code uses is declared
// Sourcee0a460, Sourcee0a460::unk10, unk11, unk12, unk13, unk14, unk15, unk16, unk17, unk18, unk1A, unk1C, unk1E, unk20, unk24, unk28: GUESS(low); partial view of the object the function reads from
// source: GUESS(low) STANDIN; placeholder names
// unk00, unk19, unk1C9, unk1D2, unk22: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstddef>
#include <cstdint>

// guess: the object whose fields are copied; only the fields the function reads are declared.
struct Sourcee0a460
{
    std::uint8_t unk00[16];  // 00: untouched gap
    std::uint8_t unk10;      // 10
    std::uint8_t unk11;      // 11
    std::uint8_t unk12;      // 12
    std::uint8_t unk13;      // 13
    std::uint8_t unk14;      // 14
    std::uint8_t unk15;      // 15
    std::uint8_t unk16;      // 16
    std::uint8_t unk17;      // 17
    std::uint8_t unk18;      // 18
    std::uint8_t unk19;      // 19: not read
    std::uint16_t unk1A;     // 1A
    std::uint16_t unk1C;     // 1C
    std::uint16_t unk1E;     // 1E
    std::uint16_t unk20;     // 20
    std::uint16_t unk22;     // 22: not read
    std::uint32_t unk24;     // 24
    std::uint32_t unk28;     // 28
};
static_assert(offsetof(Sourcee0a460, unk28) == 0x28, "unk28 sits at 0x28");

class Ownere0a460
{
public:
    virtual void Unk_00();  // 00: not reconstructed here
    virtual void Unk_01();  // 01: not reconstructed here
    virtual void Unk_02();  // 02: not reconstructed here
    virtual void Unk_03();  // 03: not reconstructed here
    virtual void Unk_04();  // 04: not reconstructed here
    virtual void Unk_05();  // 05: not reconstructed here
    virtual void Unk_06();  // 06: not reconstructed here
    virtual void Unk_07();  // 07: not reconstructed here
    virtual void Unk_08();  // 08: not reconstructed here
    virtual void Unk_09();  // 09: not reconstructed here
    virtual void Unk_0A();  // 0A: not reconstructed here
    virtual void Unk_0B();  // 0B: not reconstructed here
    virtual void Unk_0C();  // 0C: not reconstructed here
    virtual void Unk_0D();  // 0D: not reconstructed here
    virtual void Unk_0E();  // 0E: not reconstructed here
    virtual void Unk_0F();  // 0F: not reconstructed here
    virtual void Unk_10();  // 10: not reconstructed here
    virtual void Unk_11();  // 11: not reconstructed here
    virtual void Unk_12();  // 12: not reconstructed here
    virtual void Unk_13();  // 13: not reconstructed here
    virtual void Unk_14();  // 14: not reconstructed here
    virtual void Unk_15();  // 15: not reconstructed here
    virtual void Unk_16();  // 16: not reconstructed here
    virtual void Unk_17();  // 17: not reconstructed here
    virtual void Unk_18();  // 18: not reconstructed here
    virtual void Unk_19();  // 19: not reconstructed here
    virtual void Unk_1A();  // 1A: not reconstructed here
    virtual void Unk_1B();  // 1B: not reconstructed here
    virtual void Unk_1C();  // 1C: not reconstructed here
    virtual void Unk_1D();  // 1D: not reconstructed here
    virtual void Unk_1E();  // 1E: not reconstructed here

    // Copies the fields unk10 to unk28 of the source (except two unread gaps) into the members at 1C0 to 1D8 of this object.
    virtual void Functione0a460(const Sourcee0a460* source);  // 1F; compared: 0xe0a460

    std::uint64_t unk08[55];  // 08: untouched gap
    std::uint8_t unk1C0;      // 1C0
    std::uint8_t unk1C1;      // 1C1
    std::uint8_t unk1C2;      // 1C2
    std::uint8_t unk1C3;      // 1C3
    std::uint8_t unk1C4;      // 1C4
    std::uint8_t unk1C5;      // 1C5
    std::uint8_t unk1C6;      // 1C6
    std::uint8_t unk1C7;      // 1C7
    std::uint8_t unk1C8;      // 1C8
    std::uint8_t unk1C9;      // 1C9: not written
    std::uint16_t unk1CA;     // 1CA
    std::uint16_t unk1CC;     // 1CC
    std::uint16_t unk1CE;     // 1CE
    std::uint16_t unk1D0;     // 1D0
    std::uint16_t unk1D2;     // 1D2: not written
    std::uint32_t unk1D4;     // 1D4
    std::uint32_t unk1D8;     // 1D8
};
static_assert(offsetof(Ownere0a460, unk1D8) == 0x1D8, "unk1D8 sits at 0x1D8");
