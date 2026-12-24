// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Operation1482cd0, operation: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; after the AsyncOperationProxy destructor
// Release1482cd0, Task1482cd0, Finish1482cd0, Callback1482cd0, Cancel1482cd0, Request1482cd0, unk00, unk08, kEndCode1482cd0: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Operation1482cd0
{
    void Release1482cd0();

    void* unk00;  // 00
};

class Task1482cd0
{
public:
    virtual ~Task1482cd0();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Finish1482cd0(std::uint64_t a_code);

    std::uint8_t unk08[0x10];  // 08
};

class Callback1482cd0
{
public:
    virtual void Cancel1482cd0();

    std::uint8_t unk08[0x58];  // 08
};

class Request1482cd0 : public Task1482cd0, public Callback1482cd0
{
public:
    void Cancel1482cd0() override;

    Operation1482cd0 operation;  // 78
};
