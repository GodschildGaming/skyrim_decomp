// Source exposure: mixed (the pinned image listing; community headers).
// Code origin: original; the release follows the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxValue, GFxValue::ObjectInterface, GFxValue::ObjectInterface::ObjectRelease: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxValue::kManagedBit: GUESS(low); the index of the bit that the community header gives as a mask
// GFxValue::unk0C, GFxValue::IsManaged, GFxValue::~GFxValue, GFxValue::GFxValue, GFxValue::number: GUESS(low)
// GFxValue::kNumber: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxValue::objectInterface, GFxValue::type, GFxValue::value: GUESS(low)
#pragma once

#include <cstdint>

// A script value; a managed one holds a reference that its object interface gives back.
class GFxValue
{
public:
    class ObjectInterface
    {
    public:
        void ObjectRelease(GFxValue* a_value, void* a_object);  // callee at 0xcf6890
    };

    static constexpr std::uint32_t kManagedBit = 6;
    static constexpr std::uint32_t kNumber = 3;  // the type of a number

    // Starts as the undefined value.
    GFxValue() :
        objectInterface(nullptr),
        type(0)
    {}

    ~GFxValue()
    {
        if (IsManaged()) {
            objectInterface->ObjectRelease(this, value);
            objectInterface = nullptr;
        }
    }

    bool IsManaged() const { return ((type >> kManagedBit) & 1) != 0; }

    ObjectInterface* objectInterface;  // 00
    std::uint32_t type;                // 08
    std::uint32_t unk0C;               // 0C
    union
    {
        void* value;    // 10
        double number;  // 10
    };
};
static_assert(sizeof(GFxValue) == 0x18, "GFxValue size");
