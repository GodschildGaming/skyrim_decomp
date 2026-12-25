// Source exposure: mixed (image RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// BSWin32GamerProfile, BSGamerProfile: STANDIN EXE_RTTI
// GetInstance, unk08: GUESS(low)
#pragma once

#include <cstdint>

// The profile of the signed-in player. Its other virtual functions and its members are not modelled.
class BSGamerProfile
{
public:
    // Defined elsewhere: they add the profile to and remove it from the listeners for save-data events.
    BSGamerProfile();           // callee at 0xd02dc0
    virtual ~BSGamerProfile();  // callee at 0xd028f0

    std::uint64_t unk08[0x18];  // 08
};
static_assert(sizeof(BSGamerProfile) == 0xC8, "BSGamerProfile size");

// The Windows version of the profile. Its constructor and destructor are the generated ones.
class BSWin32GamerProfile : public BSGamerProfile
{
public:
    static BSWin32GamerProfile* GetInstance();  // compared: 0xcfac80
};
static_assert(sizeof(BSWin32GamerProfile) == 0xC8, "BSWin32GamerProfile size");
