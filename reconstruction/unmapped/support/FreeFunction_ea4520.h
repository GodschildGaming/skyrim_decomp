// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionea4520, Device_ea4520, Packet_ea4520, SendPacket_ea4520: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Device_ea4520 {
    std::uint8_t mode00;
    std::uint8_t unk01[0x07];
    std::uint32_t handle08;
    std::uint32_t enabled0C;
    std::uint8_t unk10[0x23A0];
    std::uint8_t byte23B0;
    std::uint8_t byte23B1;
    std::uint8_t byte23B2;
};
static_assert(offsetof(Device_ea4520, mode00) == 0x00, "mode00 offset");
static_assert(offsetof(Device_ea4520, handle08) == 0x08, "handle08 offset");
static_assert(offsetof(Device_ea4520, enabled0C) == 0x0C, "enabled0C offset");
static_assert(offsetof(Device_ea4520, byte23B0) == 0x23B0, "byte23B0 offset");
static_assert(offsetof(Device_ea4520, byte23B1) == 0x23B1, "byte23B1 offset");
static_assert(offsetof(Device_ea4520, byte23B2) == 0x23B2, "byte23B2 offset");

struct Packet_ea4520 {
    std::uint8_t byte00;
    std::uint8_t byte01;
    std::uint8_t unk02[0x02];
    std::uint8_t byte04;
    std::uint8_t byte05;
    std::uint8_t byte06;
    std::uint8_t byte07;
    std::uint8_t byte08;
    std::uint8_t unk09[0x17];
};
static_assert(sizeof(Packet_ea4520) == 0x20, "Packet_ea4520 size");
static_assert(offsetof(Packet_ea4520, byte00) == 0x00, "byte00 offset");
static_assert(offsetof(Packet_ea4520, byte01) == 0x01, "byte01 offset");
static_assert(offsetof(Packet_ea4520, byte04) == 0x04, "byte04 offset");
static_assert(offsetof(Packet_ea4520, byte05) == 0x05, "byte05 offset");
static_assert(offsetof(Packet_ea4520, byte06) == 0x06, "byte06 offset");
static_assert(offsetof(Packet_ea4520, byte07) == 0x07, "byte07 offset");
static_assert(offsetof(Packet_ea4520, byte08) == 0x08, "byte08 offset");

void SendPacket_ea4520(std::uint32_t handle, const Packet_ea4520* packet, std::uint32_t size);

void Functionea4520(Device_ea4520* device);  // compared: 0xea4520
