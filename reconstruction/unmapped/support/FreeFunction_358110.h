// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Object_358110, Resolve_358110, context, data, options, source, extra, owner, object, result, Test_358110, mask, Function358110, output: GUESS(low)
#pragma once

struct Object_358110;
void Resolve_358110(void* context, void* data, void* options, void* source, void* extra,
                    void* owner, Object_358110* object, void** result);
bool Test_358110(Object_358110* object, void* result, unsigned mask);

bool Function358110(void* context, void* data, void* source, void* extra,
                    void* owner, Object_358110* object, double* output, void* options);
