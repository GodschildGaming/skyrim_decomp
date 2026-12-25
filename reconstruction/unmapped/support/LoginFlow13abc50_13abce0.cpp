// Source exposure: mixed (the pinned image listing and the image's own data; CrashLogger PDB names of the lock functions).
// Code origin: original reconstruction from the pinned image listing; the text types are those of ServiceRequest.h and the lock is that of FreeFunction_1308e90.h.
// SPDX-License-Identifier: CC0-1.0
// 0x13abce0 LoginFlow13abc50::OnSystemsReply
// CI hash: 0x13abce0 ?OnSystemsReply@LoginFlow13abc50@@QEAAXAEBUSystemsReply13abc50@@@Z
// Adapted bodies: none
#include "LoginFlow13abc50_13abce0.h"

// Records the result and details of the notification systems reply, and moves the login progress on by one step.
void LoginFlow13abc50::OnSystemsReply(const SystemsReply13abc50& a_reply)
{
    ExclusiveLockGuard13abc50 guard(&lock);
    steps->SetRecord(LoginSteps13abc50::Step::NotificationSystems, a_reply.result, a_reply.record);
    progress += progressStep;
}
