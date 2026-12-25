// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0x11241f0 hkRemoteObjectProcess::SendVersion
// CI hash: 0x11241f0 ?SendVersion@hkRemoteObjectProcess@@UEAAXXZ
// Adapted bodies: none.
#include "hkRemoteObjectProcess_11241f0.h"

// A packet of five bytes: the command and the four parts of the version.
void hkRemoteObjectProcess::SendVersion()
{
    if (outStream) {
        outStream->Write32(5);
        outStream->Write8u(0x91);
        outStream->Write8u(g_remoteProtocolVersion[0]);
        outStream->Write8u(g_remoteProtocolVersion[1]);
        outStream->Write8u(g_remoteProtocolVersion[2]);
        outStream->Write8u(g_remoteProtocolVersion[3]);
    }
}
