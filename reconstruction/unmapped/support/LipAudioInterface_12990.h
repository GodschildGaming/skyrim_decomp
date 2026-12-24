// Source exposure: mixed (the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing. The form of the unit follows this author's own unit for 0xdbe0, unmapped/support/ClearArchiveRegistrationListener_dbe0, in the same change.
// SPDX-License-Identifier: CC0-1.0
// BSExternalAudioIO, ExternalIOInterface, LipSynchAnimDB, LipAudioInterface: EXE_RTTI
// Open, a_file, a_stream, g_lipAudioInterface2079f38: GUESS(low); from what the function at 0x242d90 does with its arguments
#pragma once

#include <cstdint>

namespace BSExternalAudioIO
{
    // Lets the sound code read a file through another system.
    class ExternalIOInterface
    {
    public:
        // Does nothing.
        virtual ~ExternalIOInterface() {}                                  // 00
        virtual std::int32_t Open(const void* a_file, void** a_stream) = 0;  // 01
    };
}

namespace LipSynchAnimDB
{
    // Serves the sound data of the voice files that also hold lip movement.
    class LipAudioInterface : public BSExternalAudioIO::ExternalIOInterface
    {
    public:
        std::int32_t Open(const void* a_file, void** a_stream) override;  // 01, callee at 0x242d90, declared only
    };
}

// The function at 0x242e80 returns the address of this object.
extern LipSynchAnimDB::LipAudioInterface g_lipAudioInterface2079f38;
