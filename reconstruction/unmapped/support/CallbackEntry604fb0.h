// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the first part is that of PairArray_58eb10.h.
// SPDX-License-Identifier: CC0-1.0
// CallbackEntry604fb0, key, unk28, callback: GUESS(low) STANDIN; only the offsets and the destructors are known, and the callback's signature is not
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>

#include "../../bscore/PairArray_58eb10.h"

struct CallbackEntry604fb0
{
    ~CallbackEntry604fb0();  // compared: 0x604fb0

    Part125ad10           key;       // 00
    std::uint64_t         unk28;     // 28
    std::function<void()> callback;  // 30
};
static_assert(offsetof(CallbackEntry604fb0, callback) == 0x30, "CallbackEntry604fb0::callback offset");
