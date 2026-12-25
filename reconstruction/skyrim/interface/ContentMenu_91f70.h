// Source exposure: binary-analysis (the listing of the pinned image and its run-time type information).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// ContentMenu: EXE_RTTI
#pragma once

// The type information gives it no bases. Its members are not declared: this unit uses none.
class ContentMenu
{
public:
    ContentMenu();           // callee at 0x56fac0
    virtual ~ContentMenu();  // body at 0x56fc10
};
