// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original declarations from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSSaveDataSystemUtility: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// BSWin32SaveDataSystemUtility, BSWin32SaveDataSystemUtility::~BSWin32SaveDataSystemUtility: CRASHLOGGER_PDB(59818@2026.10.24)
// BSSaveDataSystemUtility::BSSaveDataSystemUtility, BSSaveDataSystemUtility::~BSSaveDataSystemUtility, BSWin32SaveDataSystemUtility::GetSingleton, unk08: GUESS(low)
// The shared BSSaveDataSystemUtility.h is not used: it declares neither the constructor nor the virtual destructor this function needs.
#pragma once

#include <cstdint>

// The platform-independent base of the save file helper; only what its one object needs is declared.
class BSSaveDataSystemUtility
{
public:
    BSSaveDataSystemUtility();           // callee at 0x159b0c0, declared only
    virtual ~BSSaveDataSystemUtility();  // 00

    std::uint8_t unk08[0x220];  // 08
};
static_assert(sizeof(BSSaveDataSystemUtility) == 0x228, "BSSaveDataSystemUtility size");

// The save file helper for Windows.
class BSWin32SaveDataSystemUtility : public BSSaveDataSystemUtility
{
public:
    ~BSWin32SaveDataSystemUtility() override;  // 00, body at 0x159c280, declared only

    static BSWin32SaveDataSystemUtility* GetSingleton();  // compared: 0x159a8d0
};
static_assert(sizeof(BSWin32SaveDataSystemUtility) == 0x228, "BSWin32SaveDataSystemUtility size");
