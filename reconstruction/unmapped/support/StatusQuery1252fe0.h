// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// StatusQuery1252fe0, StatusSource1252fe0, StatusQuery12530d0, StatusSource12530d0, StatusQuery1253610, StatusSource1253610, StatusQuery1253890, StatusSource1253890, StatusQuery1253970, StatusSource1253970, StatusQuery1253a50, StatusSource1253a50, StatusQuery1253b30, StatusSource1253b30, StatusQuery1253c10, StatusSource1253c10, StatusQuery1253cf0, StatusSource1253cf0, StatusQuery1253dd0, StatusSource1253dd0, StatusQuery1253eb0, StatusSource1253eb0, StatusQuery1253f90, StatusSource1253f90, StatusQuery1254070, StatusSource1254070, StatusQuery1256be0, StatusSource1256be0, StatusQuery1257610, StatusSource1257610, StatusQuery1257e00: GUESS(low) STANDIN
// GetStatus, a_first, a_second, a_third, Function12a3960, Function12a3ca0, Function12a4210, Function12a4850, Function12a4c20, Function12a4e40, Function12a50b0, Function12a5380, Function12a5670, Function12a5970, Function12a5bf0, Function12a5f20, Function12a5fe0, Function12b81a0, Function12a6280, Function127b880: GUESS(low)
// unk00, unk09, unk0A, unk38, unk40, unk48: GUESS(low); named by offset
#pragma once

#include "Obj127b880.h"
#include <cstdint>

struct StatusSource1252fe0
{
    std::int32_t Function12a3960(void* a_first, void* a_second);
};

class StatusQuery1252fe0
{
public:
    std::int32_t GetStatus(void* a_first, void* a_second);

    std::uint8_t unk00[0x9];  // 00
    bool unk09;  // 09
    std::uint8_t unk0A[0x2E];  // 0A
    StatusSource1252fe0* unk38;  // 38
};

struct StatusSource12530d0
{
    std::int32_t Function12a3ca0();
};

class StatusQuery12530d0
{
public:
    std::int32_t GetStatus();

    std::uint8_t unk00[0x9];  // 00
    bool unk09;  // 09
    std::uint8_t unk0A[0x2E];  // 0A
    StatusSource12530d0* unk38;  // 38
};

struct StatusSource1253610
{
    std::int32_t Function12a4210(void* a_first, void* a_second, void* a_third);
};

class StatusQuery1253610
{
public:
    std::int32_t GetStatus(void* a_first, void* a_second, void* a_third);

    std::uint8_t unk00[0x9];  // 00
    bool unk09;  // 09
    std::uint8_t unk0A[0x2E];  // 0A
    StatusSource1253610* unk38;  // 38
};

struct StatusSource1253890
{
    std::int32_t Function12a4850(void* a_first);
};

class StatusQuery1253890
{
public:
    std::int32_t GetStatus(void* a_first);

    std::uint8_t unk00[0x9];  // 00
    bool unk09;  // 09
    std::uint8_t unk0A[0x2E];  // 0A
    StatusSource1253890* unk38;  // 38
};

struct StatusSource1253970
{
    std::int32_t Function12a4c20();
};

class StatusQuery1253970
{
public:
    std::int32_t GetStatus();

    std::uint8_t unk00[0x9];  // 00
    bool unk09;  // 09
    std::uint8_t unk0A[0x2E];  // 0A
    StatusSource1253970* unk38;  // 38
};

struct StatusSource1253a50
{
    std::int32_t Function12a4e40();
};

class StatusQuery1253a50
{
public:
    std::int32_t GetStatus();

    std::uint8_t unk00[0x9];  // 00
    bool unk09;  // 09
    std::uint8_t unk0A[0x2E];  // 0A
    StatusSource1253a50* unk38;  // 38
};

struct StatusSource1253b30
{
    std::int32_t Function12a50b0(void* a_first);
};

class StatusQuery1253b30
{
public:
    std::int32_t GetStatus(void* a_first);

    std::uint8_t unk00[0x9];  // 00
    bool unk09;  // 09
    std::uint8_t unk0A[0x2E];  // 0A
    StatusSource1253b30* unk38;  // 38
};

struct StatusSource1253c10
{
    std::int32_t Function12a5380(void* a_first, void* a_second);
};

class StatusQuery1253c10
{
public:
    std::int32_t GetStatus(void* a_first, void* a_second);

    std::uint8_t unk00[0x9];  // 00
    bool unk09;  // 09
    std::uint8_t unk0A[0x2E];  // 0A
    StatusSource1253c10* unk38;  // 38
};

struct StatusSource1253cf0
{
    std::int32_t Function12a5670(void* a_first);
};

class StatusQuery1253cf0
{
public:
    std::int32_t GetStatus(void* a_first);

    std::uint8_t unk00[0x9];  // 00
    bool unk09;  // 09
    std::uint8_t unk0A[0x2E];  // 0A
    StatusSource1253cf0* unk38;  // 38
};

struct StatusSource1253dd0
{
    std::int32_t Function12a5970(void* a_first);
};

class StatusQuery1253dd0
{
public:
    std::int32_t GetStatus(void* a_first);

    std::uint8_t unk00[0x9];  // 00
    bool unk09;  // 09
    std::uint8_t unk0A[0x2E];  // 0A
    StatusSource1253dd0* unk38;  // 38
};

struct StatusSource1253eb0
{
    std::int32_t Function12a5bf0(void* a_first);
};

class StatusQuery1253eb0
{
public:
    std::int32_t GetStatus(void* a_first);

    std::uint8_t unk00[0x9];  // 00
    bool unk09;  // 09
    std::uint8_t unk0A[0x2E];  // 0A
    StatusSource1253eb0* unk38;  // 38
};

struct StatusSource1253f90
{
    std::int32_t Function12a5f20();
};

class StatusQuery1253f90
{
public:
    std::int32_t GetStatus();

    std::uint8_t unk00[0x9];  // 00
    bool unk09;  // 09
    std::uint8_t unk0A[0x2E];  // 0A
    StatusSource1253f90* unk38;  // 38
};

struct StatusSource1254070
{
    std::int32_t Function12a5fe0();
};

class StatusQuery1254070
{
public:
    std::int32_t GetStatus();

    std::uint8_t unk00[0x9];  // 00
    bool unk09;  // 09
    std::uint8_t unk0A[0x2E];  // 0A
    StatusSource1254070* unk38;  // 38
};

struct StatusSource1256be0
{
    std::int32_t Function12b81a0(void* a_first);
};

class StatusQuery1256be0
{
public:
    std::int32_t GetStatus(void* a_first);

    std::uint8_t unk00[0x9];  // 00
    bool unk09;  // 09
    std::uint8_t unk0A[0x3E];  // 0A
    StatusSource1256be0* unk48;  // 48
};

struct StatusSource1257610
{
    std::int32_t Function12a6280(void* a_first);
};

class StatusQuery1257610
{
public:
    std::int32_t GetStatus(void* a_first);

    std::uint8_t unk00[0x9];  // 00
    bool unk09;  // 09
    std::uint8_t unk0A[0x2E];  // 0A
    StatusSource1257610* unk38;  // 38
};

class StatusQuery1257e00
{
public:
    std::uint32_t GetStatus(std::uint64_t a_first);

    std::uint8_t unk00[0x9];  // 00
    bool unk09;  // 09
    std::uint8_t unk0A[0x36];  // 0A
    Obj127b880* unk40;  // 40
};
