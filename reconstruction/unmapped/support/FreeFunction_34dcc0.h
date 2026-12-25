// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// prepare34dcc0, test34dcc0, Function34dcc0, context, data, subject, target, state, object, result, options: GUESS(low)
#pragma once

extern "C" bool prepare34dcc0(void*, void*, void*, void*, void*, void*, void*, unsigned*);
extern "C" bool test34dcc0(void*, unsigned, unsigned);

bool Function34dcc0(void* context, void* data, void* subject, void* target,
                    void* state, void* object, double* result, void* options);  // compared: 0x34dcc0
