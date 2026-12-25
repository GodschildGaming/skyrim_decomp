// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function_13c850, a_destination, a_source: GUESS(low); move-constructs one record and returns it
#pragma once

#include "FreeFunction_13bda0.h"

// guess: in the program this is the record's own move constructor, which the merged record leaves
// to the compiler; it is written as a function that runs it.
Record13bda0* Function_13c850(Record13bda0* a_destination, Record13bda0& a_source);  // compared: 0x13c850
