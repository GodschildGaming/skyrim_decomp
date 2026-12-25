// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Source_138a500, Result_138a500, resolve_138a500, build_138a500, Function138a500, result, source, first, second, third: GUESS(low)
#pragma once

#include <memory>

struct Source_138a500;
struct Result_138a500;
void* resolve_138a500(Source_138a500*);
void build_138a500(void*, Result_138a500*, unsigned short, unsigned short, void*, void*, void*);

Result_138a500* Function138a500(Result_138a500* result, std::shared_ptr<Source_138a500> source, void* first, void* second, void* third);
