// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x60fa80 Function60fa80
// Adapted bodies: none.
#include "FreeFunction_60fa80.h"

// Register the request callback and return its handle.
 static inline long long Schedule_60fa80()
 {
     Callback_60fa80 callback;
     callback.methods = Methods_60fa80;
     callback.invoke = Invoke_60fa80;
     callback.target = &callback;
     return Register_60fa80(Instance_60fa80, &callback);
 }
 
 // Store the request and, when enabled, complete it immediately or register a callback.
void Function60fa80(int request)
{
    Request_60fa80 = request;
    if (!SettingsInstance_60fa80()->enabled)
        return;

    if (!Instance_60fa80->active)
        Start_60fa80(0);
    else
        Resume_60fa80();

    Handle_60fa80 = -1;
    if (!Ready_60fa80()) {
         Handle_60fa80 = Schedule_60fa80();
         if (Handle_60fa80 == -1)
             Complete_60fa80(30);
     } else {
         Complete_60fa80(0);
     }
 }
 