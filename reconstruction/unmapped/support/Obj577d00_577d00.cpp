// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x577d00 Obj577d00::`vector deleting destructor'
// CI hash: 0x577d00 ??_EObj577d00@@QEAAPEAXI@Z
// Adapted bodies: none
#include "Obj577d00_577d00.h"

// An owner of an array of the elements; its destructor deletes them. It is instantiated here only so that the compiler
// makes the element's array deleting destructor, the function that this file is compared for.
template std::unique_ptr<Obj577d00[]>::~unique_ptr();
