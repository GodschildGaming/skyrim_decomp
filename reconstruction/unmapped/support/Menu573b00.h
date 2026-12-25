// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Menu573b00, Function573b00, Function573bd0, Handle, Callee5738d0, Callee572190, Callee573d40, Callee5727a0, Utility573b00, Callee1598ef0, Callee992430, g_text20bb348: GUESS(low) STANDIN; the owner class is not identified
// kKey59, kKey5D, HandleKey, a_key, unk008, unk0F8, unk0F9, unk0FA, unk0FB, unk0FC, unk0FD, unk0FE, unk100, unk158, flags15C, kFlag04, unk000, unk11E: GUESS(low); only what the code uses is declared
#pragma once

#include <cstddef>
#include <cstdint>

// The part of the process utility this unit reads.
struct Utility573b00
{
    std::uint8_t unk000[0x11E];  // 000
    bool unk11E;                 // 11E
};
static_assert(offsetof(Utility573b00, unk11E) == 0x11E, "Utility573b00::unk11E offset");

Utility573b00* Callee1598ef0();             // callee at 0x1598ef0
bool Callee992430(std::uint32_t a_key);     // callee at 0x992430
extern const char* g_text20bb348;           // data at 0x20bb348

class Menu573b00
{
public:
    static constexpr std::uint32_t kKey59 = 0x59;
    static constexpr std::uint32_t kKey5D = 0x5D;
    static constexpr std::uint32_t kFlag04 = 0x4;

    virtual void HandleKey(std::uint32_t a_key, std::uint32_t a_arg);  // 00

    void Function573b00(std::uint32_t a_key);  // compared: 0x573b00
    void Function573bd0(std::uint32_t a_key);  // compared: 0x573bd0

    void Callee5738d0();                       // callee at 0x5738d0
    void Callee572190(bool a_arg);             // callee at 0x572190
    void Callee573d40(const char* a_text);     // callee at 0x573d40
    void Callee5727a0(std::uint32_t a_key);    // callee at 0x5727a0

    std::uint64_t unk008[30];  // 008
    bool unk0F8;               // 0F8
    std::uint8_t unk0F9;       // 0F9
    std::uint8_t unk0FA;       // 0FA
    bool unk0FB;               // 0FB
    bool unk0FC;               // 0FC
    std::uint8_t unk0FD;       // 0FD
    std::uint16_t unk0FE;      // 0FE
    std::uint64_t unk100[11];  // 100
    std::uint32_t unk158;      // 158
    std::uint32_t flags15C;    // 15C
};
static_assert(offsetof(Menu573b00, unk0F8) == 0xF8, "Menu573b00::unk0F8 offset");
static_assert(offsetof(Menu573b00, flags15C) == 0x15C, "Menu573b00::flags15C offset");
