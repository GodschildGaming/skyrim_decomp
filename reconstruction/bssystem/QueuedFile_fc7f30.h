// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the shape follows the merged twin 0xfc7a10.
// SPDX-License-Identifier: CC0-1.0
// QueuedFile, children: CRASHLOGGER_PDB(59818@2026.10.24)
// QueuedChildrenfc7f30, unk00, QueuedFile::Functionfc7f30: GUESS(low); the owner is inferred from the QueuedFile functions beside this one
#pragma once

#include <cstddef>
#include <cstdint>

// The merged QueuedChildren declares its first field as one 64-bit word; this function reads 32 bits.
struct QueuedChildrenfc7f30
{
    std::uint32_t unk00;  // 00
};

class QueuedFile
{
public:
    std::uint32_t Functionfc7f30() const;

    std::uint8_t          unk00[0x28];  // 00
    QueuedChildrenfc7f30* children;     // 28
};
static_assert(offsetof(QueuedFile, children) == 0x28, "children offset");
