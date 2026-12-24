// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the shape follows the merged twin 0x125b000.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSSaveLoadManager, Save_Impl, a_deviceID, a_outputStats, a_fileName: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the callee at 0x6227f0 stands just before Load_Impl and takes these arguments
// BGSSaveLoadManager::Function6231d0: GUESS(low)
#pragma once

#include <cstdint>

class BGSSaveLoadManager
{
public:
    bool Function6231d0();

    bool Save_Impl(std::int32_t a_deviceID, std::uint32_t a_outputStats, const char* a_fileName);  // callee at 0x6227f0, declared only
};
