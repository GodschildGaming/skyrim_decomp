// Source exposure: mixed (the pinned image listing; through Ownerb58cc0.h, CommonLibSSE-NG declarations; the sibling decompilation through the unit of 0xb4af40).
// Code origin: original declarations; the body follows the merged unit of 0xb4af40 (bshavok/hkpEntity_b4af40), with another owner and array type.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Ownerb58d20, Ownerb58d20::Functionb58d20, a_item: GUESS(low) STANDIN; the owner class is not identified
#pragma once

#include "Ownerb58cc0.h"

// The merged Ownerb58cc0 lacks this function. That both belong to one class is a guess: they use the same pointer
// array at 0x1A8, and one follows the other in the image.
class Ownerb58d20 : public Ownerb58cc0
{
public:
    // Clears the slot that holds a_item.
    void Functionb58d20(void* a_item);  // compared: 0xb58d20
};
