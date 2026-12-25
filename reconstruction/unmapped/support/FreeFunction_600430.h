// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// cstring, File600430, Slot0600430, Slot1600430, Slot2600430, Slot3600430, Slot4600430, Open600430, Close600430, Slot7600430, Process600430, path, g_current600430, g_previous600430, GetFile600430, Refresh600430, Function600430: GUESS(low)
#pragma once

#include <cstring>

struct File600430 {
    virtual void Slot0600430() = 0;
    virtual void Slot1600430() = 0;
    virtual void Slot2600430() = 0;
    virtual void Slot3600430() = 0;
    virtual void Slot4600430() = 0;
    virtual bool Open600430(bool) = 0;
    virtual void Close600430() = 0;
    virtual void Slot7600430() = 0;
    virtual void Process600430() = 0;
    char path[260];
};

extern "C" {
    extern unsigned g_current600430;
    extern unsigned g_previous600430;
    File600430* GetFile600430();
    void Refresh600430();
}

void Function600430();  // compared: 0x600430
