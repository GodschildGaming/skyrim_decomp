// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// RequestText600300, Function600970, a_result, a_request, a_text, g_textReady600300: GUESS(low) STANDIN
// Platform31e0138, Function1257d50, g_platform31e0138, BSPlatform::BNetResult: from the included header, labelled there
#pragma once

#include <cstdint>

#include "FreeFunction_6003c0.h"

extern std::uint16_t g_textReady600300;  // data at 0x3211b40

void Function600970(BSPlatform::BNetResult a_result, std::uint64_t a_request, const char* a_text);  // address taken: 0x600970

// Asks for the text unless it is there.
void RequestText600300();
