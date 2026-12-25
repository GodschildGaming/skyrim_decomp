// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Download1484dd0, DownloadBase1484dd0, Progress1484dd0: GUESS(low) STANDIN; the classes are unknown
// IsDone, GetProgress, total, remaining: GUESS(low)
// Unk00, Unk01, Unk02, Unk03, Unk04, Unk05, unk08, unk10, unk20, unk70: GUESS(low); named by slot or offset, purposes unknown
#pragma once

#include <cstddef>
#include <cstdint>

// First base. Only the slot that is asked is known.
class DownloadBase1484dd0
{
public:
    virtual void Unk00();   // 00
    virtual void Unk01();   // 01
    virtual void Unk02();   // 02
    virtual void Unk03();   // 03
    virtual void Unk04();   // 04
    virtual void Unk05();   // 05
    virtual bool IsDone();  // 06

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};
static_assert(sizeof(DownloadBase1484dd0) == 0x18, "the second base sits right behind the first");

// Second base. Only its first slot is declared.
class Progress1484dd0
{
public:
    virtual float GetProgress();  // 00
};

class Download1484dd0 : public DownloadBase1484dd0, public Progress1484dd0
{
public:
    float GetProgress() override;

    std::uint8_t  unk20[0x48];    // 0020
    std::uint64_t remaining;      // 0068
    std::uint8_t  unk70[0x1060];  // 0070
    std::uint64_t total;          // 10D0
};
static_assert(sizeof(Download1484dd0) == 0x10D8, "total is the last member that is known");
