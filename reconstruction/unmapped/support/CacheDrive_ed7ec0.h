// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing; the small helper named under "Adapted bodies" is adapted from CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSResource, Location, CacheDrive: EXE_RTTI
// _ptr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTSmartPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what this constructor needs is declared
// Functionedbcc0, unk08, unk10, unk18, unk20, unk28, unk2C, unk2D: GUESS(low); offsets and sizes are from the listing
// Adapted bodies: BSTSmartPointer::BSTSmartPointer is similar to CommonLibSSE-NG@b93280e include/RE/B/BSTSmartPointer.h (MIT).
#pragma once

#include <cstddef>
#include <cstdint>

// A counted pointer that starts empty.
template <class T>
struct BSTSmartPointer
{
    BSTSmartPointer() : _ptr(nullptr) {}
    ~BSTSmartPointer();

    T* _ptr;  // 00
};

std::uint8_t Functionedbcc0(std::uint8_t a_arg1);

namespace BSResource
{
    class Location
    {
    public:
        Location() :
            unk08(0)
        {}
        virtual ~Location();

        std::uint8_t unk08;  // 08
    };

    class CacheDrive : public Location
    {
    public:
        CacheDrive(std::uint32_t a_arg1, std::uint8_t a_arg2, std::uint8_t a_arg3);
        ~CacheDrive() override;

        BSTSmartPointer<void> unk10;  // 10
        std::uint32_t         unk18;  // 18
        void*                 unk20;  // 20
        std::uint32_t         unk28;  // 28
        std::uint8_t          unk2C;  // 2C
        std::uint8_t          unk2D;  // 2D
    };
}
