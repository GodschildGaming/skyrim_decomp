// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; the form of the destructor follows the matched 0xfe4280 (reconstruction/unmapped/support/BSMultiStreamInstanceTriShape_fe4280.cpp).
// SPDX-License-Identifier: CC0-1.0
// BSMultiStreamInstanceTriShape, BSInstanceTriShape: EXE_RTTI
// instanceGroups, meshTriCount, maxInstancesPerGroup, renderDistance, groupAlloc, instanceCount, instanceSize, activeGroupCount, InstanceGroup: CRASHLOGGER_PDB(59818@2026.10.24)
// NiRefObject::ms_totalObjects: CRASHLOGGER_PDB(59818@2026.10.24)
// type: GUESS(low); the shape type byte of the base class
// ShapeRenderer, ReleaseStream, g_shapeRenderer331d7c0, GroupStorage, GroupCount, GroupArray, Free, Clear, Data, a_index, data, size, stream, unk04, unk08, unk10, unk48, unk151, unk184, kMultiStreamInstanceType, a_stream; Slot00 to Slot1E: GUESS(low)
// Partial declarations for this unit: other units of these classes still keep their own (open R1 work).
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

// Slots 00 to 1E are not called here; they only hold the places of other virtuals.
class ShapeRenderer
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual void Slot1B();
    virtual void Slot1C();
    virtual void Slot1D();
    virtual void Slot1E();
    virtual void ReleaseStream(void* a_stream);  // 1F
};

extern ShapeRenderer* g_shapeRenderer331d7c0;

class NiRefObject
{
public:
    virtual ~NiRefObject()
    {
        // The live-object count is shared between threads, so it goes down atomically.
        _InterlockedDecrement(&ms_totalObjects);
    }

    static long ms_totalObjects;

    std::uint8_t unk08[0x8];  // 08
};
static_assert(sizeof(NiRefObject) == 0x10, "NiRefObject size");

// The block of an array of groups.
struct GroupStorage
{
    GroupStorage();
    ~GroupStorage();
    void Free();

    void*         data;   // 00
    std::uint64_t unk08;  // 08
};
static_assert(sizeof(GroupStorage) == 0x10, "GroupStorage size");

// The element count of an array of groups.
struct GroupCount
{
    GroupCount();
    ~GroupCount();

    std::uint32_t size;   // 00
    std::uint32_t unk04;  // 04
};
static_assert(sizeof(GroupCount) == 0x8, "GroupCount size");

template <class T>
struct GroupArray : public GroupStorage, public GroupCount
{
    GroupArray() {}
    ~GroupArray() { Clear(); }

    T* Data() const { return static_cast<T*>(data); }
    T& operator[](std::uint32_t a_index) { return Data()[a_index]; }

    void Clear()
    {
        if (data != nullptr) {
            Free();
            size = 0;
        }
    }
};
static_assert(sizeof(GroupArray<void*>) == 0x18, "GroupArray size");

class BSInstanceTriShape
{
public:
    BSInstanceTriShape();
    virtual ~BSInstanceTriShape();

    std::uint8_t unk08[0x148];  // 008
    std::uint8_t type;          // 150
    std::uint8_t unk151[0xF];   // 151
};
static_assert(sizeof(BSInstanceTriShape) == 0x160, "BSInstanceTriShape size");

class BSMultiStreamInstanceTriShape : public BSInstanceTriShape
{
public:
    static constexpr std::uint8_t kMultiStreamInstanceType = 10;

    struct InstanceGroup
    {
        ~InstanceGroup() { g_shapeRenderer331d7c0->ReleaseStream(stream); }

        NiRefObject  base;         // 00
        std::uint8_t unk10[0x30];  // 10
        void*        stream;       // 40
        std::uint8_t unk48[0x10];  // 48
    };
    static_assert(sizeof(InstanceGroup) == 0x58, "InstanceGroup size");

    BSMultiStreamInstanceTriShape();            // compared: 0xfe2380
    ~BSMultiStreamInstanceTriShape() override;  // compared: 0xfe2610

    GroupArray<InstanceGroup*> instanceGroups;        // 160
    std::uint32_t              meshTriCount;          // 178
    std::uint32_t              maxInstancesPerGroup;  // 17C
    float                      renderDistance;        // 180
    std::uint32_t              unk184;                // 184
    void*                      groupAlloc;            // 188
    std::uint32_t              instanceCount;         // 190
    std::uint32_t              instanceSize;          // 194
    std::uint32_t              activeGroupCount;      // 198
};
static_assert(offsetof(BSMultiStreamInstanceTriShape, instanceGroups) == 0x160, "instanceGroups offset");
static_assert(offsetof(BSMultiStreamInstanceTriShape, groupAlloc) == 0x188, "groupAlloc offset");
static_assert(sizeof(BSMultiStreamInstanceTriShape) == 0x1A0, "BSMultiStreamInstanceTriShape size");
