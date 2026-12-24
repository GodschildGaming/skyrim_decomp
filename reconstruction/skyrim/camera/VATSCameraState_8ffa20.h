// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing; the small helper named under "Adapted bodies" is adapted from CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSIntrusiveRefCounted, TESCameraState, VATSCameraState: EXE_RTTI
// _refCount, TESCameraState::camera, TESCameraState::id: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ObjectRefHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what this constructor needs is declared
// _handle, g_float20ccc28, g_float20ccc2c, g_float20ccc30, unk20, unk24, unk28, unk2C, unk30, unk34: GUESS(low); offsets and sizes are from the listing
// Adapted bodies: BSIntrusiveRefCounted::BSIntrusiveRefCounted is similar to CommonLibSSE-NG@b93280e include/RE/B/BSIntrusiveRefCounted.h (MIT).
#pragma once

#include <cstddef>
#include <cstdint>

// A reference handle that starts empty.
struct ObjectRefHandle
{
    ObjectRefHandle() : _handle(0) {}

    std::uint32_t _handle;  // 00
};

extern float g_float20ccc28;
extern float g_float20ccc2c;
extern float g_float20ccc30;

// Counts references; a new object starts at zero.
struct BSIntrusiveRefCounted
{
    BSIntrusiveRefCounted() : _refCount(0) {}

    // volatile: the community declaration of this count has it.
    volatile std::uint32_t _refCount;  // 00
};

class TESCameraState : public BSIntrusiveRefCounted
{
public:
    TESCameraState(void* a_camera, std::uint32_t a_id) :
        camera(a_camera),
        id(a_id)
    {}
    virtual ~TESCameraState();

    void*         camera;  // 10
    std::uint32_t id;      // 18
};

class VATSCameraState : public TESCameraState
{
public:
    VATSCameraState(void* a_camera, std::uint32_t a_id);
    ~VATSCameraState() override;

    float           unk20;  // 20
    float           unk24;  // 24
    float           unk28;  // 28
    ObjectRefHandle unk2C;  // 2C
    ObjectRefHandle unk30;  // 30
    ObjectRefHandle unk34;  // 34
};
