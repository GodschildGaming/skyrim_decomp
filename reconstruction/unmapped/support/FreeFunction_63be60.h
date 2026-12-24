// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function63be60, State63be60, primary, secondary, listener, unknown, enabled, g_state63be60, g_registry63be60, EnablePrimary63be60, DisablePrimary63be60, EnableSecondary63be60, DisableSecondary63be60, Register63be60, Unregister63be60: GUESS(low)
#pragma once

struct State63be60 {
    void* primary;
    void* secondary;
    void* listener;
    unsigned char unknown[0x115];
    bool enabled;
};

extern "C" {
    extern State63be60* g_state63be60;
    extern void* g_registry63be60;
    void EnablePrimary63be60(State63be60*);
    void DisablePrimary63be60(State63be60*);
    void EnableSecondary63be60(void**);
    void DisableSecondary63be60(void**);
    void Register63be60(void*, void**);
    void Unregister63be60(void*, void**);
}

void Function63be60(bool enabled);
