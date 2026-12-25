// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// UniqueHandle_1283e30: declared and labelled in the included header; a pointer with the function that frees it
// Callback_1320bb0, Slot01, Slot02, Clone: GUESS(low); the function that gets the answer
// Response_12da290, Response_131f160, Response_131f840: GUESS(low) STANDIN; three kinds of answers, named after the function that reports a failure
// WebRequest, WebRequestBase: declared and labelled in the included header
// FreeTask_1320bb0, TaskQueue_1320bb0, Push, a_task, TaskManager_1320bb0, queue, GetManager_1320bb0, IsReady_1320bb0: GUESS(low)
// RequestHandle_1320bb0, Fail_1320bb0, a_code, a_callback, kNotReady, MakeTask_1320bb0, Start_1320bb0, a_input: GUESS(low)
// Task_1320f10, Input_1320f10, Task_1322b50, Input_1322b50, Task_1323b00, Input_1323b00, Task_1323c10, Input_1323c10, Task_1325020, Input_1325020, Task_1320bb0, Input_1320bb0: GUESS(low) STANDIN; what the six tasks do is unknown
// unk00, unk08, unk0000, unk0008, unk0010: GUESS(low)
#pragma once

#include "../../bssystem/WebRequest_1353b50.h"
#include "../wrappers/CopyableCallable_1283e30.h"
#include "Allocator3356368.h"

#include <cstddef>
#include <cstdint>

// The function that gets the answer of a request. No data members: partial view of Callback_1320bb0.
template <class Response>
class Callback_1320bb0
{
public:
    virtual ~Callback_1320bb0();
    virtual void                                             Slot01();
    virtual void                                             Slot02();
    virtual UniqueHandle_1283e30<Callback_1320bb0<Response>> Clone() const;
};

// The kinds of answers.
struct Response_12da290;
struct Response_131f160;
struct Response_131f840;

// Destroys a task and frees its memory.
void FreeTask_1320bb0(void* a_task);  // callee at 0x12EDE90

// The number of a request with a second value; not copied by value alone.
struct RequestHandle_1320bb0
{
    RequestHandle_1320bb0(const RequestHandle_1320bb0& a_other);
    ~RequestHandle_1320bb0();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};

// Runs tasks one after another. No data members: partial view of TaskQueue_1320bb0.
class TaskQueue_1320bb0
{
public:
    RequestHandle_1320bb0 Push(UniqueHandle_1283e30<WebRequestBase>&& a_task);  // callee at 0x13485B0
};

// Partial view of TaskManager_1320bb0: its queue.
struct TaskManager_1320bb0
{
    std::uint64_t      unk0000;         // 0000
    std::uint64_t      unk0008;         // 0008
    std::uint64_t      unk0010[0x34C];  // 0010
    TaskQueue_1320bb0* queue;           // 1A70
};
static_assert(offsetof(TaskManager_1320bb0, queue) == 0x1A70, "TaskManager_1320bb0::queue offset");

TaskManager_1320bb0* GetManager_1320bb0();  // callee at 0x12FC5F0
bool                 IsReady_1320bb0();     // callee at 0x12FCE70

// The code of the failure when nothing can be started yet.
constexpr std::uint64_t kNotReady = 0x1000000000006;

// Reports a failure to the callback.
template <class Response>
RequestHandle_1320bb0 Fail_1320bb0(std::uint64_t a_code, UniqueHandle_1283e30<Callback_1320bb0<Response>>&& a_callback);  // callees at 0x12DA290 0x131F160 0x131F840

// What the six tasks start from.
struct Input_1320bb0;
struct Input_1320f10;
struct Input_1322b50;
struct Input_1323b00;
struct Input_1323c10;
struct Input_1325020;

// One of the six tasks: a web request.
class Task_1320bb0 : public WebRequest<Response_131f840>
{
public:
    using Input = Input_1320bb0;
    using Response = Response_131f840;

    Task_1320bb0(Input* a_input, UniqueHandle_1283e30<Callback_1320bb0<Response>>&& a_callback);  // callee at 0x13B85F0
};
static_assert(sizeof(Task_1320bb0) == 0x23040, "size of the task of 0x1320bb0");

// One of the six tasks: a web request.
class Task_1320f10 : public WebRequest<Response_131f160>
{
public:
    using Input = Input_1320f10;
    using Response = Response_131f160;

    Task_1320f10(Input* a_input, UniqueHandle_1283e30<Callback_1320bb0<Response>>&& a_callback);  // callee at 0x13B9480
};
static_assert(sizeof(Task_1320f10) == 0x23040, "size of the task of 0x1320f10");

// One of the six tasks: a web request.
class Task_1322b50 : public WebRequest<Response_131f160>
{
public:
    using Input = Input_1322b50;
    using Response = Response_131f160;

    Task_1322b50(Input* a_input, UniqueHandle_1283e30<Callback_1320bb0<Response>>&& a_callback);  // callee at 0x13BA0A0
};
static_assert(sizeof(Task_1322b50) == 0x23040, "size of the task of 0x1322b50");

// One of the six tasks: a web request.
class Task_1323b00 : public WebRequest<Response_12da290>
{
public:
    using Input = Input_1323b00;
    using Response = Response_12da290;

    Task_1323b00(Input* a_input, UniqueHandle_1283e30<Callback_1320bb0<Response>>&& a_callback);  // callee at 0x13BB3E0
};
static_assert(sizeof(Task_1323b00) == 0x23040, "size of the task of 0x1323b00");

// One of the six tasks: a web request.
class Task_1323c10 : public WebRequest<Response_12da290>
{
public:
    using Input = Input_1323c10;
    using Response = Response_12da290;

    Task_1323c10(Input* a_input, UniqueHandle_1283e30<Callback_1320bb0<Response>>&& a_callback);  // callee at 0x13BB4F0
};
static_assert(sizeof(Task_1323c10) == 0x23040, "size of the task of 0x1323c10");

// One of the six tasks: a web request.
class Task_1325020 : public WebRequest<Response_131f840>
{
public:
    using Input = Input_1325020;
    using Response = Response_131f840;

    Task_1325020(Input* a_input, UniqueHandle_1283e30<Callback_1320bb0<Response>>&& a_callback);  // callee at 0x13BE090
};
static_assert(sizeof(Task_1325020) == 0x23040, "size of the task of 0x1325020");

// Makes a task with the memory function of the library.
template <class T>
UniqueHandle_1283e30<WebRequestBase> MakeTask_1320bb0(typename T::Input* a_input, UniqueHandle_1283e30<Callback_1320bb0<typename T::Response>>&& a_callback);

// Starts a task that calls a_callback when it is finished.
template <class T>
RequestHandle_1320bb0 Start_1320bb0(typename T::Input* a_input, const Callback_1320bb0<typename T::Response>& a_callback);
