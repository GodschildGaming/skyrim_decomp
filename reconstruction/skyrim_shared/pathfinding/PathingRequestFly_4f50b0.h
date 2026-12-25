// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; CrashLogger PDB names; sibling-build symbol names; the creator template from the sibling declarations).
// Code origin: original reconstruction from the pinned image listing, except the creator template, which comes from the shared header; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PathingRequestFly: EXE_RTTI CRASHLOGGER_PDB(59818@2026.10.24); the class named by the type descriptor of the creator whose vftable holds 0x4f50b0
// PathingRequestFly::PathingRequestFly: GUESS(low); out of line at 0x4f5230, where the merged unit unmapped/support/Object4f5230 matches it under placeholder names
// kRequestFlags50, FlightData, flightData, FlightData::FlightData: GUESS(low); meanings not known
// FlightData::unk00, unk04, unk08, unk10, unk14, unk18, unk20: GUESS(low)
// IBSTCreator, BSTDerivedCreator: from bssystem/BSTDerivedCreator.h, labelled there
#pragma once

#include "PathingRequestRotate_4f8e60.h"

#include <cstddef>
#include <cstdint>

// A request for a flight path.
class PathingRequestFly : public PathingRequest
{
public:
    static constexpr std::uint16_t kRequestFlags50 = 0x50;

    struct FlightData
    {
        // Clears every setting.
        FlightData() :
            unk00(0),
            unk08(nullptr),
            unk10(0),
            unk14(0),
            unk18(nullptr),
            unk20(0)
        {}

        std::uint32_t unk00;  // 00
        std::uint32_t unk04;  // 04
        void*         unk08;  // 08
        std::uint32_t unk10;  // 10
        std::uint8_t  unk14;  // 14
        void*         unk18;  // 18
        std::uint8_t  unk20;  // 20
    };

    PathingRequestFly();  // 0x4f5230

    FlightData flightData;  // 100
};
static_assert(offsetof(PathingRequestFly, flightData) == 0x100, "PathingRequestFly::flightData offset");
static_assert(offsetof(PathingRequestFly::FlightData, unk18) == 0x18, "FlightData::unk18 offset");
static_assert(sizeof(PathingRequestFly) == 0x128, "the allocation size the creator requests");
