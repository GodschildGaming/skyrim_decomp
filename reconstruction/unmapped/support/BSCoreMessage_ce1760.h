// Source exposure: binary-analysis (the pinned image listing and its run-time type information).
// Code origin: adapted from the merged twin bscore/RefHolder2ef5f0.cpp (0x9f1dc0); names, types and the rest are an original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSCoreMessage: EXE_RTTI
// GetCurrent, s_current: GUESS(low)
#pragma once

// The object that takes the messages of the core library.
class BSCoreMessage
{
public:
    // constexpr: the image holds the default object ready made; only its destructor is registered at run time.
    constexpr BSCoreMessage() {}
    virtual ~BSCoreMessage();  // 00

    // Returns the object that was set, or the default one when none was set.
    static BSCoreMessage* GetCurrent();  // compared: 0xce1760

    static BSCoreMessage* s_current;
};
