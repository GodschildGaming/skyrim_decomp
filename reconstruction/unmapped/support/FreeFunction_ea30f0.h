// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b30000_3_gs.cpp:6
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b30000_3_gs.cpp:47
// Functionea30f0, Functionea31e0, Functionea47c0, ReadReportea60f0, Deviceea30f0, Deviceea30f0::reportHandle, ReportAddressea30f0: GUESS(low) STANDIN
// Reportea30f0, Reportea30f0::id, Reportea30f0::deviceAddress, Reportea30f0::unk07, Reportea30f0::hostAddress, Reportea30f0::unk10, unk00: GUESS(low) STANDIN
// kNoDevice, kReadFailed, kAddressReport, kReportSize, ReportAddressea30f0::bytes, ReportAddressea30f0::unk06: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

// What a call returns when the controller is not connected or does not answer.
constexpr std::uint32_t kNoDevice = 0x80920007;
constexpr std::uint32_t kReadFailed = 0x809200FF;

// A controller that is in use; partial view.
struct Deviceea30f0
{
    std::uint8_t  unk00[0x8];    // 00
    std::uint32_t reportHandle;  // 08
};
static_assert(offsetof(Deviceea30f0, reportHandle) == 0x8, "Deviceea30f0::reportHandle offset");

// The answer of a controller to the request for its addresses; addresses are stored last byte first.
struct Reportea30f0
{
    static constexpr std::uint8_t  kAddressReport = 0x12;
    static constexpr std::uint32_t kReportSize = 16;

    std::uint8_t id;                // 00
    std::uint8_t deviceAddress[6];  // 01
    std::uint8_t unk07[3];          // 07
    std::uint8_t hostAddress[6];    // 0A
    std::uint8_t unk10[0x30];       // 10
};
static_assert(offsetof(Reportea30f0, hostAddress) == 0xA, "Reportea30f0::hostAddress offset");
static_assert(sizeof(Reportea30f0) == 0x40, "Reportea30f0 size");

// A hardware address with its first byte in front.
struct ReportAddressea30f0
{
    std::uint8_t bytes[6];  // 00
    std::uint8_t unk06[2];  // 06
};
static_assert(sizeof(ReportAddressea30f0) == 0x8, "ReportAddressea30f0 size");

// Finds the controller that belongs to a handle.
Deviceea30f0* Functionea47c0(std::uint32_t a_handle, bool a_requireActive);  // callee at 0xea47c0

// Asks a device for a report and returns zero when it answers.
int ReadReportea60f0(std::uint32_t a_handle, Reportea30f0* a_report, std::uint32_t a_size);  // callee at 0xea60f0

// Reads the address of the machine that a controller is paired with; returns zero or an error.
std::uint32_t Functionea30f0(std::uint32_t a_handle, ReportAddressea30f0* a_address);

// Reads the address of a controller; returns zero or an error.
std::uint32_t Functionea31e0(std::uint32_t a_handle, ReportAddressea30f0* a_address);
