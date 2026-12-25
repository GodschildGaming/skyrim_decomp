// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written from the pinned image listing, in the form of the merged unit at 0x12fcb80 (unmapped/support/FreeFunction_12fcb80)
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: the compared body and its helper, from FreeFunction_12fcb80 (reconstruction/unmapped/support/FreeFunction_12fcb80.cpp)
// Function12fcc00, Invoke12fcc00, Function1306510, a_source, a_held, a_object: GUESS(low)
#pragma once

#include <memory>

// guess: does the work on the object, which it shares meanwhile.
void Function1306510(std::shared_ptr<void> a_object);  // callee at 0x1306510, declared only

void Function12fcc00(void*, std::shared_ptr<void>* a_source);  // compared: 0x12fcc00
