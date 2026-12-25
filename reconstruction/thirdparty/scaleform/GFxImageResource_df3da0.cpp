// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xdf3da0 GFxImageResource::~GFxImageResource
// CI hash: 0xdf3da0 ??_GGFxImageResource@@UEAAPEAXI@Z
// 0xdf8110 GFxSubImageResource::~GFxSubImageResource
// CI hash: 0xdf8110 ??_GGFxSubImageResource@@UEAAPEAXI@Z
// Adapted bodies: none.
#include "GFxImageResource_df3da0.h"

// Emission helpers, not compared (docs/declaration-kit.md): a constructor makes the compiler emit the destructor.
// Nothing to set up.
GFxImageResource::GFxImageResource() {}

// Nothing to set up.
GFxSubImageResource::GFxSubImageResource() {}
