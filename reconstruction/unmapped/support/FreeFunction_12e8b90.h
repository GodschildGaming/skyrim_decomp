// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: stamped as a twin of 0x12e7ce0 (unmapped/support/FreeFunction_12e7ce0), whose header it includes; that unit follows the merged units FreeFunction_12e1aa0 (0x12e1aa0) and FreeFunction_13126d0 (0x13126d0).
// Adapted bodies: CloneForSession12e7ce0, New12e7ce0 and the session check, from CloneForSession13126d0, New13126d0 and Function13126d0 in unmapped/support/FreeFunction_13126d0 (CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// bnet::Mods::BaseUpdatePreferenceInfo, bnet::Mods::UpdateContentPreferenceInfo: EXE_RTTI; from the table that the callers store
// unk08, unk10, unk18: GUESS(low)
// Function12e8b90, Request12e8b90, DeleteRequest_12d7b40, Text_1ae3b40, contentId, a_session, a_info, a_callback: GUESS(low)
// Callback12e7ce0, Session, Text12e7ce0, bnet::UniquePtr, bnet::AsyncOperationProxy, ServiceRequest: declared and labelled in the included header
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "FreeFunction_12e7ce0.h"

namespace bnet {
namespace Mods {

// The part that such requests share.
struct BaseUpdatePreferenceInfo
{
    virtual ~BaseUpdatePreferenceInfo();  // 00

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
};
static_assert(sizeof(BaseUpdatePreferenceInfo) == 0x20, "BaseUpdatePreferenceInfo size");

// Tells which content to change and how.
struct UpdateContentPreferenceInfo : public BaseUpdatePreferenceInfo
{
    ~UpdateContentPreferenceInfo() override;  // 00

    Text12e7ce0 contentId;  // 20
};
static_assert(offsetof(UpdateContentPreferenceInfo, contentId) == 0x20, "UpdateContentPreferenceInfo::contentId offset");
static_assert(sizeof(UpdateContentPreferenceInfo) == 0x28, "UpdateContentPreferenceInfo size");

}  // namespace Mods
}  // namespace bnet

// The request that sends the change. PreferenceRequest_136f390.h, a unit in the same change, declares the same class from
// the side of its constructor, with other partial views of the parameters and of the callback.
class Request12e8b90 : public ServiceRequest<Response1355b70>
{
public:
    Request12e8b90(std::shared_ptr<Session> a_session, const bnet::Mods::UpdateContentPreferenceInfo& a_info, bnet::UniquePtr<Callback12e7ce0>&& a_callback);  // callee at 0x136f390
    ~Request12e8b90() override;  // 00
    void Unk_03() override;      // 03
    void Unk_04() override;      // 04
};
static_assert(sizeof(Request12e8b90) == 0x23040, "Request12e8b90 size");

// Destroys the request and frees it.
void DeleteRequest_12d7b40(void* a_request);  // callee at 0x12d7b40

// The log message for a missing content id.
extern const char Text_1ae3b40[];

bnet::AsyncOperationProxy Function12e8b90(std::uint64_t a_session, const bnet::Mods::UpdateContentPreferenceInfo& a_info, const Callback12e7ce0& a_callback);  // compared: 0x12e8b90
