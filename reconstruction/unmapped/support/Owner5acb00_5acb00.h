// Source exposure: mixed (the pinned image listing; the list of the included FreeFunction_5fa200.h, which draws on type information and community headers).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing; the list and its copy constructor are used as unmapped/support/FreeFunction_5fa200.h defines them.
// Owner5acb00: GUESS(low) STANDIN; the type that the shared pointers point to is not known
// CopiedList_5fa200, a_other: from unmapped/support/FreeFunction_5fa200.h, labelled there
#pragma once

#include <memory>

#include "FreeFunction_5fa200.h"

// The object that the elements of the list share. Only pointers to it are copied, so no member is declared.
class Owner5acb00
{
};

// Copies a list of shared pointers: makes room for all of them, then appends a copy of each one.
extern template CopiedList_5fa200<std::shared_ptr<Owner5acb00>>::CopiedList_5fa200(  // compared: 0x5acb00
    const CopiedList_5fa200<std::shared_ptr<Owner5acb00>>& a_other);
