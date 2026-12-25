// Source exposure: mixed (the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x660a00 DetectSignOut::~DetectSignOut
// CI hash: 0x660a00 ??1DetectSignOut@@UEAA@XZ
// 0x1abba0 TES::SystemEventAdapter::~SystemEventAdapter
// CI hash: 0x1abba0 ??1SystemEventAdapter@TES@@UEAA@XZ
// Adapted bodies: none.
#include "DetectSignOut_660a00.h"

// Stops listening to the system events.
DetectSignOut::~DetectSignOut()
{
    GetSystemUtility1598ef0()->events.RemoveListener(this);
}

// Stops listening to the system events.
TES::SystemEventAdapter::~SystemEventAdapter()
{
    GetSystemUtility1598ef0()->events.RemoveListener(this);
}
