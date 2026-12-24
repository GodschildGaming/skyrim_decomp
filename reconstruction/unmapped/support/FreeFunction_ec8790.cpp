// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xec8790 Functionec8790
// Adapted bodies: none.
#include "FreeFunction_ec8790.h"

// Copy the tag and split value before forwarding the source and remaining arguments.
void Functionec8790(void* context, const Record_ec8790* source, Record_ec8790* output, void* first, void* second)
{
    output->tag = source->tag;
    const auto value = (std::uint64_t(source->high) << 32) | source->low;
    output->low = static_cast<unsigned>(value);
    output->high = static_cast<unsigned>(value >> 32);
    forward_ec8790(context, source, first, second);
}
