// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// MessageQueueHolder_6609b0, MessageQueue660360, Message6609b0, Slot01, Slot02, Slot03, TryPop, Clear, message, a_message: GUESS(low) STANDIN
// unk00, unk08, queue, semaphore: GUESS(low) STANDIN
// CloseHandle: the platform's own function
#pragma once

#include <cstddef>
#include <cstdint>

extern "C" __declspec(dllimport) int CloseHandle(void* a_handle);

struct Message6609b0
{
    std::uint8_t unk00[0x80];  // 00
};

class MessageQueue660360
{
public:
    virtual ~MessageQueue660360();                   // 00 callee at 0x660360
    virtual void Slot01();                           // 01
    virtual void Slot02();                           // 02
    virtual void Slot03();                           // 03
    virtual bool TryPop(Message6609b0& a_message);   // 04

    // Takes out all messages that are left.
    void Clear()
    {
        Message6609b0 message;
        while (TryPop(message)) {
        }
    }

    std::uint8_t unk08[0x20];  // 08
};

// A queue with a semaphore that wakes the threads that read it.
class MessageQueueHolder_6609b0
{
public:
    ~MessageQueueHolder_6609b0();

    MessageQueue660360 queue;      // 00
    void*              semaphore;  // 28
};
static_assert(offsetof(MessageQueueHolder_6609b0, semaphore) == 0x28, "semaphore offset");
