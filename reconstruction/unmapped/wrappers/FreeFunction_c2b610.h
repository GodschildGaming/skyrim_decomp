// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Settingsc2b610, Runc2b610, Functionc2b610, value: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Settingsc2b610
{
    std::int32_t value;  // 00
};

void Runc2b610(void* a_host, void* a_object, Settingsc2b610 a_settings);
void Functionc2b610(void* a_host, void* a_object, Settingsc2b610 a_settings);
