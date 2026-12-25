// Source exposure: mixed (the pinned image listing and its RTTI; symbol names of the 2013 map; community declarations in the included headers; through AutoMemContext.h, sibling decompilation code and symbol-file names).
// Code origin: another instantiation of the queue template in SynchronizedQueue_19a310.h, which is written from the pinned image listing.
// SPDX-License-Identifier: GPL-3.0-or-later
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x19a480 SynchronizedQueue_19a310<NiPointer<IOTask>>::SynchronizedQueue_19a310
// CI hash: 0x19a480 ??0?$SynchronizedQueue_19a310@V?$NiPointer@VIOTask@@@@@@QEAA@II@Z
// Adapted bodies: none.
#include "SynchronizedQueue_19a480.h"

#include "../../bssystem/AttachDistant3DTask.h"

// Makes an empty queue for a number of threads; the constructor is the template's.
template SynchronizedQueue_19a310<NiPointer<IOTask>>::SynchronizedQueue_19a310(std::uint32_t, std::uint32_t);
