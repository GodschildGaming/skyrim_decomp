// Source exposure: mixed (type names in the pinned image; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x13d2c80 Connection_13d2c80::Connection_13d2c80
// CI hash: 0x13d2c80 ??0Connection_13d2c80@@QEAA@AEAUConnectionHandles13d2c80@@@Z
// 0x13d2cf0 Connection_13d2c80::~Connection_13d2c80
// CI hash: 0x13d2cf0 ??1Connection_13d2c80@@QEAA@XZ
// Adapted bodies: none.
#include "Connection_13d2c80.h"

// Takes the handles over from a_handles, which is left without them.
Connection_13d2c80::Connection_13d2c80(ConnectionHandles13d2c80& a_handles) :
    handles(a_handles)
{
    a_handles.handles.first = nullptr;
    a_handles.handles.second = nullptr;
}

// Closes the handles; the text gives its memory back by itself.
Connection_13d2c80::~Connection_13d2c80()
{
    Function13d2d70(&handles.handles);
}
