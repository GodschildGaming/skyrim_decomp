// Source exposure: mixed (the pinned image listing; community headers).
// Code origin: adapted from the merged twin unmapped/support/FreeFunction_10542b0.cpp (0x10542b0) to the pinned image listing of this function.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function1082f20, Callback1082f20, g_callback3337868, a_materialID, a_name: GUESS(low) STANDIN
#pragma once

#include <cstdint>

class BSFixedString;

// The parameters and the result are those of 0x3227e0, the function that 0x3fd650 registers: it looks the material
// type up by its id, copies its name and returns whether it was found.
using Callback1082f20 = bool (*)(std::uint32_t a_materialID, BSFixedString& a_name);

extern Callback1082f20 g_callback3337868;

bool Function1082f20(std::uint32_t a_materialID, BSFixedString& a_name);  // compared: 0x1082f20
