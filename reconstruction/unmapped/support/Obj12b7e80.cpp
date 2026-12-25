// Source exposure: binary-analysis (the pinned image listing).
// Template from the compiler's standard headers; the source uses our own instantiation.
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12b7e80 Obj12b7e80::Function12b7e80
// Adapted bodies: none
#include "Obj12b7e80.h"

// Keeps the callback, and calls it at once with the entries when there are some and unk10 is zero. Always returns zero.
std::int32_t Obj12b7e80::Function12b7e80(Callback a_callback)
{
    callback = a_callback;
    if (callback && unk10 == 0 && entries.entryCount > 0) {
        callback(entries);
    }
    return 0;
}
