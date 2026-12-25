// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// OperationView_1468bd0, HasEnded, Operation1468bd0, LockedOperation1468bd0, Unk_00, Unk_01, Unk_02, Unk_03, Unk_04, IsFinished, operation, lock, Get1467130: GUESS(low) STANDIN
// RefHolder146ce80: GUESS(low); declared in the included header
#pragma once

#include "FreeFunction_146ce80.h"

// An operation that runs elsewhere; only the function that is called here is named.
class Operation1468bd0
{
public:
    virtual void Unk_00();      // 00
    virtual void Unk_01();      // 01
    virtual void Unk_02();      // 02
    virtual void Unk_03();      // 03
    virtual void Unk_04();      // 04
    virtual bool IsFinished();  // 05
};

// The operation together with the lock that keeps it alive meanwhile. Without one there is no operation.
struct LockedOperation1468bd0
{
    Operation1468bd0* operation;  // 00
    RefHolder146ce80  lock;       // 08
};

// Looks at an operation that another object owns.
class OperationView_1468bd0
{
public:
    bool HasEnded();

    LockedOperation1468bd0 Get1467130();  // callee at 0x1467130
};
