// Source exposure: mixed (community declarations; CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: reconstruction from the pinned image listing; class shapes from the community declarations and the CrashLogger layouts; GetStringData adapted from CommonLibSSE-NG
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xd810f0 GFxMovieDataDef::GetResourceName
// CI hash: 0xd810f0 ?GetResourceName@GFxMovieDataDef@@UEAA?AVStringcfc860@@XZ
// Adapted bodies: GetStringData (in the header) is adapted from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/G/GString.cpp:272 (GString::get_desc, MIT)
#include "GFxMovieDataDef_d810f0.h"

#include "../../unmapped/support/FreeFunction_e15b70.h"

// Names the movie by the file part of the path it was loaded from.
Stringcfc860 GFxMovieDataDef::GetResourceName()
{
    return Stringcfc860(GetFileNameFromPath(GetStringData(loadTaskData->fileURL)->text));
}
