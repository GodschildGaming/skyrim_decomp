// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiondc8960, Objectdc8960, Partdc8960, Allocatordc8960, Dispatchdc8960, table, unknown, primary, secondary, first, second, third, primaryTabledc8960, secondaryTabledc8960, tertiaryTabledc8960, destroyFirstdc8960, destroySeconddc8960, destroyThirddc8960, destroyBasedc8960, allocatordc8960, release, releaseSizeddc8960, unknown08, unknown28: GUESS(low)
#pragma once

#include <cstdint>

struct Partdc8960 {
    const void* table;
};

struct Objectdc8960 {
    Partdc8960 primary;
    std::uint8_t unknown08[0x18];
    Partdc8960 secondary;
    std::uint8_t unknown28[0x40];
    std::uint64_t first[9];
    std::uint64_t second[4];
    Partdc8960 third;
};

struct Allocatordc8960;
struct Dispatchdc8960 {
    void* unknown[12];
    void (*release)(Allocatordc8960*, Objectdc8960*);
};

struct Allocatordc8960 {
    Dispatchdc8960* table;
};

extern "C" {
    extern const void* primaryTabledc8960[];
    extern const void* secondaryTabledc8960[];
    extern const void* tertiaryTabledc8960[];
    extern Allocatordc8960* allocatordc8960;
    void destroyFirstdc8960(void*);
    void destroySeconddc8960(void*);
    void destroyThirddc8960(Partdc8960*);
    void destroyBasedc8960(Objectdc8960*);
    void releaseSizeddc8960(Objectdc8960*, unsigned);
}

Objectdc8960* Functiondc8960(Objectdc8960* object, unsigned flags);
