// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// FindOrAppend4c71e0, Append4c7950, a_list, a_item: GUESS(low)
// List3ea580, Find3ea580: GUESS(low); declared in the included header
#pragma once

#include "FreeFunction_3ea580.h"

unsigned Append4c7950(List3ea580* a_list, void* const* a_item);  // callee at 0x4c7950

// Gives the index of a pointer in the list, and adds the pointer first if it is not there.
unsigned FindOrAppend4c71e0(List3ea580* a_list, void* const* a_item);
