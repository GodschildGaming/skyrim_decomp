// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x12fcb80 Function12fcb80
// Adapted bodies: none.
#include "FreeFunction_12fcb80.h"

static inline void invoke12fcb80(std::shared_ptr<void> held)
{
    process12fcb80(held.get());
}

// Take ownership of the shared object for the duration of processing.
void Function12fcb80(void*, std::shared_ptr<void>* source)
{
    invoke12fcb80(std::move(*source));
}
