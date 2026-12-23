// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// g_initial95b040, g_enabled95b040, g_disabled95b040, g_current95b040, g_active95b040, g_dirty95b040, g_index95b040, g_control95b040, g_context95b040, g_source95b040, Update95b040, Reset95b040, Function95b040: GUESS(low)
#pragma once

extern "C" {
    extern unsigned short g_initial95b040;
    extern unsigned short g_enabled95b040;
    extern unsigned short g_disabled95b040;
    extern unsigned short g_current95b040;
    extern bool g_active95b040;
    extern bool g_dirty95b040;
    extern int g_index95b040;
    extern char g_control95b040;
    extern char g_context95b040;
    extern void* g_source95b040;
    void Update95b040(void*, unsigned short);
    void Reset95b040(void*, void*, unsigned);
}

void Function95b040(bool enabled);
