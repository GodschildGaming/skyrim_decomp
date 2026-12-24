// Source exposure: mixed (the pinned image listing; community and sibling declarations through the included header).
// Code origin: adapted from the matched twin 0x9a0890 (gamebryo/nimain/Owner9a0890); types, callees and globals from this function's own listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function65c520, g_object3230750: GUESS(low)
// NiPointer, NiRefObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in the included header
#pragma once

#include "../../gamebryo/nimain/NiPointer.h"

// guess: a scene root; 0x65c4c0 reads a link from it at the offset where Main::WorldRootCamera reads the camera.
extern NiPointer<NiRefObject> g_object3230750;

void Function65c520();  // compared: 0x65c520
