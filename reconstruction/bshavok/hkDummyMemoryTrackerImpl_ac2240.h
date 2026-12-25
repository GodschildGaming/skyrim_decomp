// Source exposure: mixed (the pinned image listing and its run-time type information).
// Code origin: adapted from the merged twin bscore/RefHolder2ef5f0.cpp (0x9f1dc0); names, types and the rest are an original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkMemoryTrackerac2240: STANDIN EXE_RTTI; the class hkMemoryTracker, whose merged declarations (reconstruction/bshavok/hkMemoryTracker_ac2210.h and its neighbours) have neither the destructor nor the shared pointer
// hkDummyMemoryTrackerImpl: EXE_RTTI
// GetCurrent, s_current, Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07: GUESS(low)
#pragma once

// Follows what the engine takes from its heaps. The first six slots of the base are pure in the image.
class hkMemoryTrackerac2240
{
public:
    // constexpr: the image holds the default object ready made; only its destructor is registered at run time.
    constexpr hkMemoryTrackerac2240() {}
    ~hkMemoryTrackerac2240();

    // Returns the tracker in use, or a tracker that does nothing when none was set.
    static hkMemoryTrackerac2240* GetCurrent();  // compared: 0xac2240

    virtual void Slot00() = 0;  // 00
    virtual void Slot01() = 0;  // 01
    virtual void Slot02() = 0;  // 02
    virtual void Slot03() = 0;  // 03
    virtual void Slot04() = 0;  // 04
    virtual void Slot05() = 0;  // 05
    virtual int  Slot06();      // 06
    virtual void Slot07() = 0;  // 07

    static hkMemoryTrackerac2240* s_current;
};

// The tracker that does nothing.
class hkDummyMemoryTrackerImpl : public hkMemoryTrackerac2240
{
public:
    // constexpr: as for the base.
    constexpr hkDummyMemoryTrackerImpl() {}

    void Slot00() override;
    void Slot01() override;
    void Slot02() override;
    void Slot03() override;
    void Slot04() override;
    void Slot05() override;
    void Slot07() override;
};
