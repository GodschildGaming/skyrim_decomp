// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Operation1464810, operation: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; after the AsyncOperationProxy destructor
// Release1464810, Task1464810, Finish1464810, Callback1464810, Cancel1464810, Request1464810, unk00, unk08, kEndCode1464810: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Operation1464810
{
    void Release1464810();

    void* unk00;  // 00
};

class Task1464810
{
public:
    virtual ~Task1464810();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Finish1464810(std::uint64_t a_code);

    std::uint8_t unk08[0x10];  // 08
};

class Callback1464810
{
public:
    virtual void Cancel1464810();

    std::uint8_t unk08[0x48];  // 08
};

class Request1464810 : public Task1464810, public Callback1464810
{
public:
    void Cancel1464810() override;

    Operation1464810 operation;  // 68
};
