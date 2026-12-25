// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1320bb0 Start_1320bb0<Task_1320bb0>
// CI hash: 0x1320bb0 ??$Start_1320bb0@VTask_1320bb0@@@@YA?AURequestHandle_1320bb0@@PEAUInput_1320bb0@@AEBV?$Callback_1320bb0@UResponse_131f840@@@@@Z
// 0x1320f10 Start_1320bb0<Task_1320f10>
// CI hash: 0x1320f10 ??$Start_1320bb0@VTask_1320f10@@@@YA?AURequestHandle_1320bb0@@PEAUInput_1320f10@@AEBV?$Callback_1320bb0@UResponse_131f160@@@@@Z
// 0x1322b50 Start_1320bb0<Task_1322b50>
// CI hash: 0x1322b50 ??$Start_1320bb0@VTask_1322b50@@@@YA?AURequestHandle_1320bb0@@PEAUInput_1322b50@@AEBV?$Callback_1320bb0@UResponse_131f160@@@@@Z
// 0x1323b00 Start_1320bb0<Task_1323b00>
// CI hash: 0x1323b00 ??$Start_1320bb0@VTask_1323b00@@@@YA?AURequestHandle_1320bb0@@PEAUInput_1323b00@@AEBV?$Callback_1320bb0@UResponse_12da290@@@@@Z
// 0x1323c10 Start_1320bb0<Task_1323c10>
// CI hash: 0x1323c10 ??$Start_1320bb0@VTask_1323c10@@@@YA?AURequestHandle_1320bb0@@PEAUInput_1323c10@@AEBV?$Callback_1320bb0@UResponse_12da290@@@@@Z
// 0x1325020 Start_1320bb0<Task_1325020>
// CI hash: 0x1325020 ??$Start_1320bb0@VTask_1325020@@@@YA?AURequestHandle_1320bb0@@PEAUInput_1325020@@AEBV?$Callback_1320bb0@UResponse_131f840@@@@@Z
// Adapted bodies: none.
#include "Task_1320bb0.h"

#include <new>
#include <utility>

// Makes a task with the memory function of the library.
template <class T>
UniqueHandle_1283e30<WebRequestBase> MakeTask_1320bb0(typename T::Input* a_input, UniqueHandle_1283e30<Callback_1320bb0<typename T::Response>>&& a_callback)
{
    return UniqueHandle_1283e30<WebRequestBase>(new (g_allocator3356368.acquire(sizeof(T))) T(a_input, std::move(a_callback)), FreeTask_1320bb0);
}

// Gives a new task to the queue, or reports a failure when the library is not ready.
template <class T>
RequestHandle_1320bb0 Start_1320bb0(typename T::Input* a_input, const Callback_1320bb0<typename T::Response>& a_callback)
{
    if (!IsReady_1320bb0()) {
        return Fail_1320bb0<typename T::Response>(kNotReady, a_callback.Clone());
    }
    return GetManager_1320bb0()->queue->Push(MakeTask_1320bb0<T>(a_input, a_callback.Clone()));
}

template RequestHandle_1320bb0 Start_1320bb0<Task_1320bb0>(Input_1320bb0*, const Callback_1320bb0<Response_131f840>&);
template RequestHandle_1320bb0 Start_1320bb0<Task_1320f10>(Input_1320f10*, const Callback_1320bb0<Response_131f160>&);
template RequestHandle_1320bb0 Start_1320bb0<Task_1322b50>(Input_1322b50*, const Callback_1320bb0<Response_131f160>&);
template RequestHandle_1320bb0 Start_1320bb0<Task_1323b00>(Input_1323b00*, const Callback_1320bb0<Response_12da290>&);
template RequestHandle_1320bb0 Start_1320bb0<Task_1323c10>(Input_1323c10*, const Callback_1320bb0<Response_12da290>&);
template RequestHandle_1320bb0 Start_1320bb0<Task_1325020>(Input_1325020*, const Callback_1320bb0<Response_131f840>&);
