// Source exposure: mixed (the pinned image listing and its RTTI; symbol names of the 2013 map; community declarations in the included headers; through AutoMemContext.h, sibling decompilation code and symbol-file names).
// Code origin: the constructor is an original reconstruction written from the pinned image listing; the declarations of the queue and its nodes follow SynchronizedQueue_19e980.h (0x19e980).
// SPDX-License-Identifier: GPL-3.0-or-later
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x19a310 SynchronizedQueue_19a310<NiPointer<AttachDistant3DTask>>::SynchronizedQueue_19a310
// CI hash: 0x19a310 ??0?$SynchronizedQueue_19a310@V?$NiPointer@VAttachDistant3DTask@@@@@@QEAA@II@Z
// Adapted bodies: none.
#include "SynchronizedQueue_19a310.h"

#include "../../bssystem/AttachDistant3DTask.h"

// Makes an empty queue for a number of threads; the constructor is the template's.
template SynchronizedQueue_19a310<NiPointer<AttachDistant3DTask>>::SynchronizedQueue_19a310(std::uint32_t, std::uint32_t);
