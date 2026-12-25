// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: written from the pinned image listing; the stream stand-ins and the error report follow reconstruction/bshavok/hkgpConvexHull_10f35d0 of open pull request 4184 (commit 8d3b9660eb, same contributor, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// Recipe reason: Havok is built with the older compiler and without exceptions; the image has no cleanup data for the stream object.
// 0xabb230 FreeFunction_abb230
// CI hash: 0xabb230 ?FreeFunction_abb230@@YAXXZ
// Adapted bodies: the error report, from hkgpConvexHull::Function10f35d0 of reconstruction/bshavok/hkgpConvexHull_10f35d0.cpp in open pull request 4184 (commit 8d3b9660eb, same contributor, MIT).
// kSocketVersion, kSocketError, kMessageError, kStartFailedId, kStartFailedLine, kBufferSize, started, buffer, stream: GUESS(low)
#include "FreeFunction_abb230.h"

namespace
{
    constexpr std::uint16_t kSocketVersion = 0x202;
    constexpr std::int32_t kSocketError = -1;
    constexpr std::int32_t kMessageError = 3;
    constexpr std::int32_t kStartFailedId = 0x321825F8;
    constexpr std::int32_t kStartFailedLine = 82;
    constexpr std::int32_t kBufferSize = 512;
}

// Starts the Windows socket library on the first call and remembers that it ran. Reports an error when the start fails, and
// stops in the debugger when the reporter asks for it.
void FreeFunction_abb230()
{
    if (!g_socketsStarted325bb01) {
        WSAData started;
        if (WSAStartup(kSocketVersion, &started) == kSocketError) {
            char buffer[kBufferSize];
            hkErrStream stream(buffer, sizeof(buffer));
            stream << g_text19bfee0;
            if (g_hkError->Message(kMessageError, kStartFailedId, buffer, g_file19bff08, kStartFailedLine)) {
                __debugbreak();  // the break the reporter asked for
            }
        }
        g_socketsStarted325bb01 = true;
    }
}
