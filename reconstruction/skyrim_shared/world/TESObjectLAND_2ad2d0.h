// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectLAND_2ad2d0, Function2ad2d0, kDataBit: GUESS(low) STANDIN; the class and its members come from the included header
#pragma once

#include <cstddef>
#include <cstdint>

#include "TESObjectLAND_2ad240.h"

// The merged TESObjectLAND lacks this getter.
class TESObjectLAND_2ad2d0 : public TESObjectLAND
{
public:
    bool Function2ad2d0() const;

    static constexpr std::uint32_t kDataBit = 11;
};
