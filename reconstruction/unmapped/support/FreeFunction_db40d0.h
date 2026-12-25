// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiondb40d0, Value_db40d0, refs_db40d0, Pool_db40d0, empty_db40d0, Page_db40d0, pool_db40d0, Handle_db40d0, tagged_db40d0, getEmpty_db40d0, length_db40d0, slice_db40d0: GUESS(low)
#pragma once

#include <cstdint>

struct Value_db40d0 {
    char unknown[16];
    unsigned refs_db40d0;
};

struct Pool_db40d0 {
    char unknown[64];
    Value_db40d0* empty_db40d0;
};

struct Page_db40d0 {
    Pool_db40d0* pool_db40d0;
};

struct Handle_db40d0 {
    std::uintptr_t tagged_db40d0;

    Value_db40d0* getEmpty_db40d0() const
    {
        auto page = reinterpret_cast<Page_db40d0*>(tagged_db40d0 & ~std::uintptr_t(0x7ff));
        return page->pool_db40d0->empty_db40d0;
    }
};

extern "C" int length_db40d0(Handle_db40d0*);
extern "C" void slice_db40d0(Handle_db40d0*, Value_db40d0**, int, int);

Value_db40d0** Functiondb40d0(Value_db40d0** result, Handle_db40d0* source, int start, int count);
