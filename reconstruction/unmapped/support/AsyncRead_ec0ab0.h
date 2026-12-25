// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// AsyncRead_ec0ab0::Complete, AsyncRead_ec0ab0, IoListener_ec0ab0, IoRequest_ec0ab0: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// unk00, finished, listener, OnFinished, a_error, a_bytes, a_request: GUESS(low); passes the result of an asynchronous read to its listener
#pragma once

#include <cstdint>

#include "unmapped/support/Objec06e0.h"

// Receives the result of a read.
struct IoListener_ec0ab0
{
    virtual void Unk00();                                                  // 00
    virtual void OnFinished(std::uint32_t a_result, std::uint32_t a_bytes);  // 01

    std::uint32_t finished;  // 08
};

// Partial view of IoRequest_ec0ab0: the listener behind the system's part.
struct IoRequest_ec0ab0
{
    std::uint64_t      unk00[3];  // 00
    IoListener_ec0ab0* listener;  // 18
};

// The completion routine of a read.
struct AsyncRead_ec0ab0
{
    static void Complete(std::uint32_t a_error, std::uint32_t a_bytes, IoRequest_ec0ab0* a_request);
};
