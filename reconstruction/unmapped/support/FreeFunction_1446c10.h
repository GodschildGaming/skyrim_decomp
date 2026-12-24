// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1446c10, Status1446c10, Progress1446c10, Job1446c10, Source1446c10, statusData, unused, reserved, Slot01446c10, Slot11446c10, Slot21446c10, Slot31446c10, Slot41446c10, Slot51446c10, Slot61446c10, Slot71446c10, Slot81446c10, Slot91446c10, source, completed, IsComplete, Total, g_limit1446c10, g_complete1446c10, ReadTotal1446c10: GUESS(low)
#pragma once

struct Status1446c10 {
    virtual void Slot01446c10();
    virtual void Slot11446c10();
    virtual void Slot21446c10();
    virtual void Slot31446c10();
    virtual void Slot41446c10();
    virtual void Slot51446c10();
    virtual bool IsComplete();
    unsigned long long statusData[2];
};

struct Source1446c10 {
    virtual void Slot01446c10();
    virtual void Slot11446c10();
    virtual void Slot21446c10();
    virtual void Slot31446c10();
    virtual void Slot41446c10();
    virtual void Slot51446c10();
    virtual void Slot61446c10();
    virtual void Slot71446c10();
    virtual void Slot81446c10();
    virtual void Slot91446c10();
    virtual unsigned long long Total();
};

struct Progress1446c10 {
    virtual float Function1446c10();
    unsigned char unused[0x20];
    Source1446c10* source;
    unsigned char reserved[0x2fb0];
    unsigned long long completed;
};

struct Job1446c10 : Status1446c10, Progress1446c10 {
    float Function1446c10() override;
};

extern const float g_limit1446c10;
extern const float g_complete1446c10;

static inline unsigned long long ReadTotal1446c10(Source1446c10* provider);
