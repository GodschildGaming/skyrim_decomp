// Source exposure: mixed (the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x5228d0 CountedArray5228d0::Clear
// CI hash: 0x5228d0 ?Clear@CountedArray5228d0@@QEAAX_N@Z
// 0x52f4c0 CountedArray52f4c0::Clear
// CI hash: 0x52f4c0 ?Clear@CountedArray52f4c0@@QEAAX_N@Z
// 0x52f550 CountedArray52f550::Clear
// CI hash: 0x52f550 ?Clear@CountedArray52f550@@QEAAX_N@Z
// 0x52f5e0 CountedArray52f5e0::Clear
// CI hash: 0x52f5e0 ?Clear@CountedArray52f5e0@@QEAAX_N@Z
// 0x78beb0 CountedArray78beb0::Clear
// CI hash: 0x78beb0 ?Clear@CountedArray78beb0@@QEAAX_N@Z
// Adapted bodies: none.
#include "CountedArray5228d0.h"

// Drops the references; the storage stays unless the caller asks to free it.
void CountedArray5228d0::Clear(bool a_free)
{
    CountedReference* item = static_cast<CountedReference*>(data);
    if (item) {
        if (size) {
            for (std::size_t left = size; left; --left, ++item) {
                item->~CountedReference();
            }
        }
        if (a_free) {
            Free();
        }
        size = 0;
    }
}

// Drops the references; the storage stays unless the caller asks to free it.
void CountedArray52f4c0::Clear(bool a_free)
{
    CountedReference* item = static_cast<CountedReference*>(data);
    if (item) {
        if (size) {
            for (std::size_t left = size; left; --left, ++item) {
                item->~CountedReference();
            }
        }
        if (a_free) {
            Free();
        }
        size = 0;
    }
}

// Drops the references; the storage stays unless the caller asks to free it.
void CountedArray52f550::Clear(bool a_free)
{
    CountedReference* item = static_cast<CountedReference*>(data);
    if (item) {
        if (size) {
            for (std::size_t left = size; left; --left, ++item) {
                item->~CountedReference();
            }
        }
        if (a_free) {
            Free();
        }
        size = 0;
    }
}

// Drops the references; the storage stays unless the caller asks to free it.
void CountedArray52f5e0::Clear(bool a_free)
{
    CountedReference* item = static_cast<CountedReference*>(data);
    if (item) {
        if (size) {
            for (std::size_t left = size; left; --left, ++item) {
                item->~CountedReference();
            }
        }
        if (a_free) {
            Free();
        }
        size = 0;
    }
}

// Drops the references; the storage stays unless the caller asks to free it.
void CountedArray78beb0::Clear(bool a_free)
{
    CountedReference* item = static_cast<CountedReference*>(data);
    if (item) {
        if (size) {
            for (std::size_t left = size; left; --left, ++item) {
                item->~CountedReference();
            }
        }
        if (a_free) {
            Free();
        }
        size = 0;
    }
}
