// Source exposure: mixed (CommonLibSSE-NG declarations through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x51d1a0 WordBuffer51d1a0::`scalar deleting destructor'
// CI hash: 0x51d1a0 ??_GWordBuffer51d1a0@@QEAAPEAXI@Z
// Adapted bodies: none
#include "WordBuffer51d1a0.h"

// emission helper, not compared: deleting one buffer makes the compiler emit the compared function.
void DeleteWordBuffer51d1a0(WordBuffer51d1a0* a_buffer)
{
    delete a_buffer;
}
