// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// First6e2bc0, Host6e2bc0, Clear6e2bc0, unk00, unk08, first, second: GUESS(low) STANDIN
#pragma once

struct First6e2bc0
{
    ~First6e2bc0();

    void* unk00;  // 00
    void* unk08;  // 08
};

struct Host6e2bc0
{
    ~Host6e2bc0();
    void Clear6e2bc0();

    First6e2bc0 first;   // 00
    First6e2bc0 second;  // 10
};
