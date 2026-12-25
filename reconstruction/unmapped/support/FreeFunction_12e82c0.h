// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: stamped as a twin of 0x12e7ce0 (unmapped/support/FreeFunction_12e7ce0), whose header it includes; that unit follows the merged units FreeFunction_12e1aa0 (0x12e1aa0) and FreeFunction_13126d0 (0x13126d0).
// Adapted bodies: CloneForSession12e7ce0, New12e7ce0 and the session check, from CloneForSession13126d0, New13126d0 and Function13126d0 in unmapped/support/FreeFunction_13126d0 (CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// Info12e82c0, unk00: GUESS(low) STANDIN
// Function12e82c0, Request12e82c0, DeleteRequest_12d7b00, Text_1ae3b90, collectionId, a_session, a_info, a_callback: GUESS(low)
// Callback12e7ce0, Session, Text12e7ce0, bnet::UniquePtr, bnet::AsyncOperationProxy, ServiceRequest: declared and labelled in the included header
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "FreeFunction_12e7ce0.h"

// Tells which collection to change and how.
struct Info12e82c0
{
    std::uint8_t unk00[0x20];  // 00
    Text12e7ce0  collectionId;  // 20
};
static_assert(offsetof(Info12e82c0, collectionId) == 0x20, "Info12e82c0::collectionId offset");

// The request that sends the change. PreferenceRequest_136ef70.h, a unit in the same change, declares the same class from
// the side of its constructor, with other partial views of the parameters and of the callback.
class Request12e82c0 : public ServiceRequest<Response1355b70>
{
public:
    Request12e82c0(std::shared_ptr<Session> a_session, const Info12e82c0& a_info, bnet::UniquePtr<Callback12e7ce0>&& a_callback);  // callee at 0x136ef70
    ~Request12e82c0() override;  // 00
    void Unk_03() override;      // 03
    void Unk_04() override;      // 04
};
static_assert(sizeof(Request12e82c0) == 0x23040, "Request12e82c0 size");

// Destroys the request and frees it.
void DeleteRequest_12d7b00(void* a_request);  // callee at 0x12d7b00

// The log message for a missing collection id.
extern const char Text_1ae3b90[];

bnet::AsyncOperationProxy Function12e82c0(std::uint64_t a_session, const Info12e82c0& a_info, const Callback12e7ce0& a_callback);  // compared: 0x12e82c0
