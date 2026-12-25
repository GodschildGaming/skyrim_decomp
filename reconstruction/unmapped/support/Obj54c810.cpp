// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x4dead0 (unmapped/support/Obj4dead0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x54c810 Obj54c810::~Obj54c810
// CI hash: 0x54c810 ??1Obj54c810@@UEAA@XZ
#include "Obj54c810.h"

// guess: same compiled code as matched 0x4dead0 apart from relocated fields; its role here is not established.
Obj54c810::~Obj54c810()
{
    s_instance54c810 = nullptr;
}
