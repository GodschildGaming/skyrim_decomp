// Source exposure: mixed (the pinned image listing; through NavMeshInfoMap_4c6b60.h, CrashLogger PDB names and CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NavMeshInfoMap_4c6c30: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); NavMeshInfoMap of the merged NavMeshInfoMap_4c6b60.h, which lacks this function
// CellFormView, formID: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the form header of a TESObjectCELL
// GetInteriorCellInfos, unk00, a_cell: GUESS(low); named for the caller at 0x4C6AC0, which asks here for interior cells and by grid position for the others
#pragma once

#include <cstddef>
#include <cstdint>

#include "NavMeshInfoMap_4c6b60.h"

struct CellFormView
{
    std::uint8_t  unk00[0x14];  // 00
    std::uint32_t formID;       // 14
};
static_assert(offsetof(CellFormView, formID) == 0x14, "formID offset");

class NavMeshInfoMap_4c6c30 : public NavMeshInfoMap
{
public:
    BSNavmeshInfo* GetInteriorCellInfos(const CellFormView* a_cell);  // compared: 0x4c6c30
};
