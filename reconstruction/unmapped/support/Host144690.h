// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// First144690, Second144690, Host144690, Clear144690, unk00, unk08, first, second: GUESS(low) STANDIN
#pragma once

struct First144690
{
    ~First144690();

    void* unk00;  // 00
    void* unk08;  // 08
};

struct Second144690
{
    ~Second144690();

    void* unk00;  // 00
};

struct Host144690
{
    ~Host144690();
    void Clear144690();

    First144690 first;    // 00
    Second144690 second;  // 10
};
