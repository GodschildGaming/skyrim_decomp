// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers and the other public sibling decompilations through the included headers).
// Code origin: the element class is declared here; the array comes from the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiTArrayfa3e90, SetSize, SetAtGrow: declared in gamebryo/nimain/NiTArrayfa3e90.h
// MeshEmitterObjectfb5080: GUESS(low) STANDIN; the element class is not identified, only that it is counted
#pragma once

#include "gamebryo/nimain/NiTArrayfa3e90.h"

// An object of a list, probably that of a mesh emitter (a guess).
class MeshEmitterObjectfb5080 : public NiRefObject
{
};

// The array's own growth for this element class.
template <>
void NiTArrayfa3e90<MeshEmitterObjectfb5080>::SetSize(std::uint32_t a_size);  // callee at 0xfb51c0
