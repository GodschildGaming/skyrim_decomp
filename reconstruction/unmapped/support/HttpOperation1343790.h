// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// HttpOperation1343790, OperationBase1343790, OperationSource1343790: GUESS(low) STANDIN; the classes are unknown
// Finish, IsFinished, Cancel, Abort, Function13437f0, state, error, kStateCancelled, kErrorCancelled, kResultCancelled, a_error, a_result: GUESS(low)
// Unk00, Unk01, Unk02, Unk03, Unk04, unk08, unk128, unk20C: GUESS(low); named by slot or offset, purposes unknown
#pragma once

#include <cstddef>
#include <cstdint>

// First base. Only the two slots that are called are known.
class OperationBase1343790
{
public:
    virtual void Unk00();                         // 00
    virtual void Unk01();                         // 01
    virtual void Unk02();                         // 02
    virtual void Unk03();                         // 03
    virtual void Unk04();                         // 04
    virtual void Finish(std::uint64_t a_result);  // 05
    virtual bool IsFinished();                    // 06

    std::uint8_t unk08[0x118];  // 008
};
static_assert(sizeof(OperationBase1343790) == 0x120, "the second base sits right behind the first");

// Second base. Only its first slot is declared.
class OperationSource1343790
{
public:
    virtual void Cancel();  // 00
};

class HttpOperation1343790 : public OperationBase1343790, public OperationSource1343790
{
public:
    void Cancel() override;

private:
    // Stores the error if it is the first; an operation that is still running is also marked as cancelled. Finishes it either way.
    void Abort(std::int32_t a_error, std::uint64_t a_result);
    void Function13437f0();  // callee at 0x13437f0

    std::uint8_t unk128[0xE0];    // 0128
    long         state;           // 0208
    std::uint8_t unk20C[0x2F90];  // 020C
    std::int32_t error;           // 319C
};
static_assert(sizeof(HttpOperation1343790) == 0x31A0, "error is the last member that is known");
