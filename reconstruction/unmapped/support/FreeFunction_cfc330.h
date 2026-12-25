// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functioncfc330, Localecfc330, decimal, localecfc330, copycfc330, parsecfc330: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

struct Localecfc330 {
    const char* decimal;
};

extern "C" Localecfc330* localecfc330();
extern "C" int copycfc330(char*, std::size_t, const char*);
extern "C" double parsecfc330(const char*, char**);

double Functioncfc330(const char* text, char** end);
