// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione9f630, Buffere9f630, datae9f630, sizee9f630, capacitye9f630, Poole9f630, Methodse9f630, unknowne9f630, releasee9f630, unusede9f630, allocatee9f630, methodse9f630, poole9f630, acquiree9f630: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

struct Buffere9f630 {
    void* datae9f630;
    std::size_t sizee9f630;
    std::size_t capacitye9f630;
};
struct Poole9f630;
struct Methodse9f630 {
    void (*unknowne9f630[12])();
    void (*releasee9f630)(Poole9f630*, void*);
    void (*unusede9f630)();
    void* (*allocatee9f630)(Poole9f630*, Buffere9f630*, std::size_t, const unsigned*);
};
struct Poole9f630 {
    Methodse9f630* methodse9f630;
};
extern "C" Poole9f630* poole9f630;

void Functione9f630(Buffere9f630* buffer, std::size_t size, std::size_t extra);  // compared: 0xe9f630
