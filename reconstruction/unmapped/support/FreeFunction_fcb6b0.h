// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionfcb6b0, Resolve_fcb6b0, Apply_fcb6b0: GUESS(low)
#pragma once

extern "C" bool Resolve_fcb6b0(void*, void*, void**, unsigned char);
extern "C" int Apply_fcb6b0(void*, void*, void*, void*, unsigned, void*);

int Functionfcb6b0(void* context, void* destination, void* key, void* data,
    unsigned char mode, unsigned flags, void* extra);
