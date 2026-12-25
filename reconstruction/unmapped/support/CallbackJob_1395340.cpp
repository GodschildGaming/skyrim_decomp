// Source exposure: mixed (type names of the executable and CrashLogger PDB names, through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the base classes, the lock guard and the callback types are from the merged headers Object130a390.h, FreeFunction_12fb5d0.h and CallableBase_1468790.h in unmapped/support
// SPDX-License-Identifier: CC0-1.0
// 0x1395340 CallbackJob1395340::Slot03
// CI hash: 0x1395340 ?Slot03@?$CallbackJob@VReplyText1395340@@@@UEAAXXZ
// 0x1483f10 CallbackJob1483f10::Slot03
// CI hash: 0x1483f10 ?Slot03@?$CallbackJob@VReplyText1460320@bnet@@@@UEAAXXZ
// 0x1484080 ResultJob1484080::Slot03
// Adapted bodies: none
#include "CallbackJob_1395340.h"

// Queues the callback, if there is one, once flag19 is set, and does so only the first time. When the job has a result and the
// reply has none, the result of the job goes into the reply first.
template <class Info>
void CallbackJob<Info>::Slot03()
{
    if (Slot07() && !flag18) {
        LockGuard_12f9b10 guard(&lock);
        if (callback.Get() != nullptr) {
            if (unk08 != 0 && callback->GetResult() == 0) {
                SetResult(callback, unk08);
            }
            queue.Add(std::move(callback));
        }
        flag18 = true;  // slot 6 reads it without the lock
    }
}

template void CallbackJob1395340::Slot03();
template void CallbackJob1483f10::Slot03();

// Does the same, and then keeps the result of the job for the operation when slot 6 says that the job is done.
void ResultJob1484080::Slot03()
{
    CallbackJob1483f10::Slot03();
    if (Slot06()) {
        // The cast is needed because the merged base declares the result that it hands on as a pointer.
        unk20 = reinterpret_cast<void*>(PrimaryBase130a390::unk08);
    }
}
