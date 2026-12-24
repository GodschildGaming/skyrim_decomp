// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Member1573600, Set1573600, Host1573600, SetBase1573600, SetAll1573600, unk00, member: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Member1573600
{
    void Set1573600(bool a_enabled);

    void* unk00;  // 00
};

struct Host1573600
{
    void SetBase1573600(bool a_enabled);
    void SetAll1573600(bool a_enabled);

    std::uint8_t unk00[0x28];  // 00
    Member1573600 member;      // 28
};
