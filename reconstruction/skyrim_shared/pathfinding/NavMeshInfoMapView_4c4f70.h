// Source exposure: mixed (CommonLibSSE-NG declarations through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NavMeshInfoMapView, NavMeshInfoMapView::Function4c4f70, LookupEntry_4c7b00, a_table, a_id, a_infoOut: GUESS(low)
#pragma once

#include <cstdint>

#include "skyrim_shared/pathfinding/NavMeshInfoMap_4c6b60.h"

// Finds the entry of an id and hands out its value; false when there is none.
bool LookupEntry_4c7b00(const NavMeshInfoMapTable64& a_table, const std::uint32_t& a_id, BSNavmeshInfo*& a_infoOut);  // callee at 0x4c7b00

// The info map with the one member function this unit compares.
class NavMeshInfoMapView : public NavMeshInfoMap
{
public:
    bool Function4c4f70(std::uint32_t a_id, BSNavmeshInfo*& a_infoOut);  // compared: 0x4c4f70
};
