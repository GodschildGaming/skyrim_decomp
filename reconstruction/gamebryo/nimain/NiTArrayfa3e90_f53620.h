// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers and the other public sibling decompilations through the included headers).
// Code origin: the element class is declared here; the array comes from the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiTArrayfa3e90, SetSize, AddLastEmpty: declared in gamebryo/nimain/NiTArrayfa3e90.h
// NiControllerSequencef53620: GUESS(low) STANDIN; reduced to its counted base
#pragma once

#include "gamebryo/nimain/NiTArrayfa3e90.h"

// One animation sequence of a controller manager.
class NiControllerSequencef53620 : public NiRefObject
{
};

// The array's own growth for this element class.
template <>
void NiTArrayfa3e90<NiControllerSequencef53620>::SetSize(std::uint32_t a_size);  // callee at 0xf53d80
