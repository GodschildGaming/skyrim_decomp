// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// FinishedOperation_12ed530, AsyncOperation13744b0, OperationLink12ed530, unk08, peer, mutex, result, link, a_result: GUESS(low) STANDIN; partial views
// Unk_00, Unk_01, Unk_02: GUESS(low) STANDIN
#pragma once

#include <cstdint>

// The base of all operations that run on their own.
class AsyncOperation13744b0
{
public:
    AsyncOperation13744b0();  // callee at 0x13744b0

    virtual void Unk_00();             // 00
    virtual void Unk_01();             // 01
    virtual void Unk_02();             // 02
    virtual ~AsyncOperation13744b0();  // 03

    std::uint64_t unk08;  // 08, every operation gets its own number
};
static_assert(sizeof(AsyncOperation13744b0) == 0x10, "AsyncOperation13744b0 size");

// Ties an operation as the caller sees it to the one that runs.
struct OperationLink12ed530
{
    // Starts without a running operation, with a result that is already known.
    explicit OperationLink12ed530(std::uint64_t a_result) :
        peer(nullptr),
        mutex(nullptr),
        result(a_result)
    {}

    void*         peer;    // 00
    void*         mutex;   // 08
    std::uint64_t result;  // 10
};

// An operation as the caller sees it.
class FinishedOperation_12ed530 : public AsyncOperation13744b0
{
public:
    explicit FinishedOperation_12ed530(std::uint64_t a_result);

    void Unk_00() override;                 // 00
    void Unk_01() override;                 // 01
    void Unk_02() override;                 // 02
    ~FinishedOperation_12ed530() override;  // 03

    OperationLink12ed530 link;  // 10
};
static_assert(sizeof(FinishedOperation_12ed530) == 0x28, "FinishedOperation_12ed530 size");
