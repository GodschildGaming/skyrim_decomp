// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionf6ef30, Slotf6ef30, g_slotsf6ef30, g_readyf6ef30, mode, tail, callback, unknown, Handle0_f6ef30, Handle10_f6ef30, Handle6_f6ef30, Handle7_f6ef30, Handle8_f6ef30, Handle2_f6ef30, Handle5_f6ef30: GUESS(low)
#pragma once

struct Slotf6ef30 {
    void (*callback)();
    unsigned char unknown[154];
    unsigned char mode;
    unsigned char tail[125];
};

extern Slotf6ef30 g_slotsf6ef30[];
extern bool g_readyf6ef30;
void Handle0_f6ef30();
void Handle10_f6ef30();
void Handle6_f6ef30();
void Handle7_f6ef30();
void Handle8_f6ef30();
void Handle2_f6ef30();
void Handle5_f6ef30();

int Functionf6ef30();
