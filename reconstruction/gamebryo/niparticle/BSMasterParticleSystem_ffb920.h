// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSMasterParticleSystem, ParticleRefObject, ParticleRefPtr, ParticleRefArray: STANDIN GUESS(low); only the members the body touches
// BSMasterParticleSystem::ClearParticleArray, ParticleRefArray::FreeStorage: GUESS(low)
// ParticleRefObject::DeleteThis, ParticleRefObject::refCount08, ParticleRefPtr::ptr, ParticleRefArray::data00, ParticleRefArray::size10, BSMasterParticleSystem::particles128, BSMasterParticleSystem::activeCount160: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>

class ParticleRefObject
{
public:
    virtual ~ParticleRefObject();
    virtual void DeleteThis();

    // volatile: decremented atomically via interlocked instruction in destructor
    volatile long refCount08;
};

struct ParticleRefPtr
{
    ParticleRefObject* ptr;

    // Releases the owned reference and deletes the target when the count reaches zero.
    ~ParticleRefPtr()
    {
        ParticleRefObject* obj = ptr;
        if (obj) {
            // Atomically decrement reference count before checking for last owner.
            std::uint32_t count = static_cast<std::uint32_t>(_InterlockedDecrement(&obj->refCount08));
            if (count == 0) {
                obj->DeleteThis();
            }
        }
    }
};

struct ParticleRefArray
{
    ParticleRefPtr* data00;
    std::uint32_t capacity08;
    std::uint32_t unk0C;
    std::uint32_t size10;
    std::uint32_t unk14;

    void FreeStorage();

    // Destroys all live elements, frees backing storage, and resets size to zero.
    void Clear()
    {
        ParticleRefPtr* data = data00;
        if (data) {
            std::uint32_t count = size10;
            for (std::uint32_t i = 0; i < count; ++i) {
                data[i].~ParticleRefPtr();
            }
            FreeStorage();
            size10 = 0;
        }
    }
};

class BSMasterParticleSystem
{
public:
    void ClearParticleArray();

private:
    std::uint8_t unk00[0x128];
    ParticleRefArray particles128;
    std::uint8_t unk140[0x20];
    std::uint16_t activeCount160;
};
