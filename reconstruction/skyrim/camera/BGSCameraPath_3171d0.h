// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSCameraPath_3171d0::childPaths: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSCameraPath_3171d0, GetChildPathIndex, unk00, a_child, kNotFound: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../unmapped/support/FreeFunction_24aea0.h"

// A partial view: the merged BGSCameraPath headers do not give the array the type that the search takes.
class BGSCameraPath_3171d0
{
public:
    std::uint32_t GetChildPathIndex(const BGSCameraPath_3171d0* a_child) const;

    static constexpr std::uint32_t kNotFound = 0xFFFFFFFF;

    std::uint8_t unk00[0x40];  // 00
    Array24aea0* childPaths;    // 40
};
static_assert(offsetof(BGSCameraPath_3171d0, childPaths) == 0x40, "BGSCameraPath_3171d0::childPaths offset");
