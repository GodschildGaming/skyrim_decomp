// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xcfc5b0 Functioncfc5b0
// CI hash: 0xcfc5b0 ?Functioncfc5b0@@YAPEAPEAUBlockcfc5b0@@PEAPEAU1@PEAUStreamcfc5b0@@_K@Z
// Adapted bodies: none.
#include "FreeFunction_cfc5b0.h"
#include <intrin.h>

// Read into a terminated buffer, sharing the empty block for zero length.
Blockcfc5b0** Functioncfc5b0(Blockcfc5b0** output, Streamcfc5b0* stream, std::uint64_t length)
{
    Blockcfc5b0* block;
    if (!length) {
// Retain the shared empty block.
        _InterlockedExchangeAdd(&emptycfc5b0.references, 1);
        block = &emptycfc5b0;
    } else {
        block = heapcfc5b0->operations->reserveBlock(heapcfc5b0, length + sizeof(Blockcfc5b0), 0);
// NOTE: The allocation extends the trailing array by length bytes.
        block->data[length] = 0;
        block->references = 1;
        block->length = length;
    }
    *output = block;
    auto address = reinterpret_cast<std::uintptr_t>(block) & ~std::uintptr_t(3);
    stream->operations->read(stream, reinterpret_cast<Blockcfc5b0*>(address)->data, length);
    return output;
}
