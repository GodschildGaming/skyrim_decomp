// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0x143a630 Owner143a630::Function143a630
// Adapted bodies: none.
// CI hash: 0x143a630 ?Function143a630@Owner143a630@@QEAAX_KPEA_K0@Z
#include "Owner143a630_143a630.h"

// Builds a context record naming the first text, this object, a_out and a_extra, asks the helper
// about the second text and a_value, and when the helper reports success sets *a_out to 0.
void Owner143a630::Function143a630(std::uint64_t a_value, std::uint64_t* a_out, std::uint64_t a_extra)
{
    Context143a630 context;
    context.unk00 = g_text143a630_1b172a0;
    context.unk08 = this;
    context.unk10 = a_out;
    context.unk18 = a_extra;
    if (Callee1448370(&context, g_text143a630_1b170d0, a_value, 0, 0)) {
        *a_out = 0;
    }
}
