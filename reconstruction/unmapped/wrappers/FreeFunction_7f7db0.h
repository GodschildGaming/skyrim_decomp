// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Argument7f7db0, Request7f7db0, Host7f7db0, Send7f7db0, Function7f7db0, pointer, number, first, second: GUESS(low) STANDIN
#pragma once

struct Argument7f7db0
{
    union
    {
        void* pointer;  // 00
        float number;   // 00
    };
};

struct Request7f7db0
{
    // Clears both arguments.
    Request7f7db0() :
        first(), second()
    {
    }

    Argument7f7db0 first;   // 00
    Argument7f7db0 second;  // 08
};

struct Host7f7db0;

void Send7f7db0(Host7f7db0* a_host, const Request7f7db0* a_request);
void Function7f7db0(Host7f7db0* a_host, float a_number);
