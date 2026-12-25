// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original declarations from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSSystemMonitorMessageModelInfoSendPacket, BSSystemMonitorMessageModelInfoSendPacket::ModelInfo, BSSystemMonitorMessageModelInfoSendPacket::ModelInfo::ModelInfo: CRASHLOGGER_PDB(59818@2026.10.24)
// name, unk100, unk108, unk110, unk128: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// The system monitor packet that describes models; only its record type is declared.
struct BSSystemMonitorMessageModelInfoSendPacket
{
    // One model: a fixed text buffer, then counters.
    struct ModelInfo
    {
        ModelInfo();  // compared: 0x1596410

        char name[0x100];          // 000
        std::uint64_t unk100;     // 100
        std::uint32_t unk108;     // 108
        std::uint64_t unk110[3];  // 110
        std::uint32_t unk128;     // 128
    };
};
static_assert(offsetof(BSSystemMonitorMessageModelInfoSendPacket::ModelInfo, unk128) == 0x128, "unk128 offset");
