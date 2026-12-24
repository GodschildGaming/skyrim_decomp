// Source exposure: mixed (community headers; CrashLogger PDB names, none taken; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x20cc50 BSResource::EntryDBBase<Traits20cc50>::BeginLoad
// CI hash: 0x20cc50 ?BeginLoad@?$EntryDBBase@UTraits20cc50@@@BSResource@@QEAA?AW4ErrorCode@2@PEAV?$Entry@UTraits20cc50@@@2@AEAI@Z
// 0x4301e0 BSResource::EntryDBBase<Traits4301e0>::BeginLoad
// CI hash: 0x4301e0 ?BeginLoad@?$EntryDBBase@UTraits4301e0@@@BSResource@@QEAA?AW4ErrorCode@2@PEAV?$Entry@UTraits4301e0@@@2@AEAI@Z
// 0x430370 BSResource::EntryDBBase<Traits430370>::BeginLoad
// CI hash: 0x430370 ?BeginLoad@?$EntryDBBase@UTraits430370@@@BSResource@@QEAA?AW4ErrorCode@2@PEAV?$Entry@UTraits430370@@@2@AEAI@Z
// 0x50a230 BSResource::EntryDBBase<Traits50a230>::BeginLoad
// CI hash: 0x50a230 ?BeginLoad@?$EntryDBBase@UTraits50a230@@@BSResource@@QEAA?AW4ErrorCode@2@PEAV?$Entry@UTraits50a230@@@2@AEAI@Z
// 0x50ff90 BSResource::EntryDBBase<Traits50ff90>::BeginLoad
// CI hash: 0x50ff90 ?BeginLoad@?$EntryDBBase@UTraits50ff90@@@BSResource@@QEAA?AW4ErrorCode@2@PEAV?$Entry@UTraits50ff90@@@2@AEAI@Z
// 0x515680 BSResource::EntryDBBase<Traits515680>::BeginLoad
// CI hash: 0x515680 ?BeginLoad@?$EntryDBBase@UTraits515680@@@BSResource@@QEAA?AW4ErrorCode@2@PEAV?$Entry@UTraits515680@@@2@AEAI@Z
// Adapted bodies: none in this file; see EntryDBBase_20bd20.h.
#include "EntryDBBase_20cc50.h"

// The databases that begin a load this way.
template BSResource::ErrorCode BSResource::EntryDBBase<Traits20cc50>::BeginLoad(BSResource::Entry<Traits20cc50>*, std::uint32_t&);
template BSResource::ErrorCode BSResource::EntryDBBase<Traits4301e0>::BeginLoad(BSResource::Entry<Traits4301e0>*, std::uint32_t&);
template BSResource::ErrorCode BSResource::EntryDBBase<Traits430370>::BeginLoad(BSResource::Entry<Traits430370>*, std::uint32_t&);
template BSResource::ErrorCode BSResource::EntryDBBase<Traits50a230>::BeginLoad(BSResource::Entry<Traits50a230>*, std::uint32_t&);
template BSResource::ErrorCode BSResource::EntryDBBase<Traits50ff90>::BeginLoad(BSResource::Entry<Traits50ff90>*, std::uint32_t&);
template BSResource::ErrorCode BSResource::EntryDBBase<Traits515680>::BeginLoad(BSResource::Entry<Traits515680>*, std::uint32_t&);
