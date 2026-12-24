// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function12da090, Object_12da090, allocate_12da090, build_12da090, source, left, right, extra, options, storage: GUESS(low)
#pragma once

#include <memory>

struct Object_12da090;
extern void* (*allocate_12da090)(unsigned long long);
Object_12da090* build_12da090(void*, std::shared_ptr<Object_12da090>, void*, void*, void*, void*);

Object_12da090* Function12da090(const std::shared_ptr<Object_12da090>& source, void** left, void** right, void* extra, void* options);
