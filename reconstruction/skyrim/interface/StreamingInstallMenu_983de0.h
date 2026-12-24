// Source exposure: binary-analysis (the pinned image listing and its run-time type information).
// Code origin: constructor of a class without state; the class comes from the run-time type information.
// Adapted bodies: the compared body, from its twin 0x226c00 (gamebryo/nianimation/Owner226c00).
// SPDX-License-Identifier: CC0-1.0
// StreamingInstallMenu: EXE_RTTI; no base class and one virtual function
#pragma once

class StreamingInstallMenu
{
public:
    StreamingInstallMenu();
    virtual ~StreamingInstallMenu();  // 00
};
static_assert(sizeof(StreamingInstallMenu) == 0x8, "StreamingInstallMenu size");
