// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation).
// Code origin: adapted from the cited sibling bodies and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b30000_3_gs.cpp:6
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b30000_3_gs.cpp:47
// 0xea30f0 Functionea30f0
// CI hash: 0xea30f0 ?Functionea30f0@@YAIIPEAUReportAddressea30f0@@@Z
// 0xea31e0 Functionea31e0
// CI hash: 0xea31e0 ?Functionea31e0@@YAIIPEAUReportAddressea30f0@@@Z
// Adapted bodies: both functions follow the cited functions of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "FreeFunction_ea30f0.h"

#include <cstring>

// Only the head of the report is requested; the rest of the buffer stays clear.
std::uint32_t Functionea30f0(std::uint32_t a_handle, ReportAddressea30f0* a_address)
{
    Deviceea30f0* device = Functionea47c0(a_handle, true);
    if (!device)
    {
        return kNoDevice;
    }

    Reportea30f0 report;
    std::memset(&report, 0, sizeof(report));
    report.id = Reportea30f0::kAddressReport;
    if (ReadReportea60f0(device->reportHandle, &report, Reportea30f0::kReportSize) != 0)
    {
        return kReadFailed;
    }

    std::memset(a_address, 0, sizeof(*a_address));
    a_address->bytes[0] = report.hostAddress[5];
    a_address->bytes[1] = report.hostAddress[4];
    a_address->bytes[2] = report.hostAddress[3];
    a_address->bytes[3] = report.hostAddress[2];
    a_address->bytes[4] = report.hostAddress[1];
    a_address->bytes[5] = report.hostAddress[0];
    return 0;
}

// The same report also carries the address of the controller.
std::uint32_t Functionea31e0(std::uint32_t a_handle, ReportAddressea30f0* a_address)
{
    Deviceea30f0* device = Functionea47c0(a_handle, true);
    if (!device)
    {
        return kNoDevice;
    }

    Reportea30f0 report;
    std::memset(&report, 0, sizeof(report));
    report.id = Reportea30f0::kAddressReport;
    if (ReadReportea60f0(device->reportHandle, &report, Reportea30f0::kReportSize) != 0)
    {
        return kReadFailed;
    }

    std::memset(a_address, 0, sizeof(*a_address));
    a_address->bytes[0] = report.deviceAddress[5];
    a_address->bytes[1] = report.deviceAddress[4];
    a_address->bytes[2] = report.deviceAddress[3];
    a_address->bytes[3] = report.deviceAddress[2];
    a_address->bytes[4] = report.deviceAddress[1];
    a_address->bytes[5] = report.deviceAddress[0];
    return 0;
}
