// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, except GFxValue::~GFxValue, which follows CommonLibSSE-NG (Adapted bodies line); names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxValue, GFxValue::ObjectInterface, GFxValue::ObjectInterface::_movieRoot, GFxMovieRoot, GFxMovieRoot::timeline, GFxSprite, GFxSprite::GetEnvironment: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); GetEnvironment is slot 0x1C as declared there
// GFxValue::ObjectInterface::RemoveElements: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger gives this name to two addresses and the compared code walks elements without removing any, so the method is named Functioncf8b30
// GFxValue::ObjectInterface::Functioncf8b30: GUESS(low)
// GFxValue::ObjectInterface::ArrVisitor, GFxValue::ObjectInterface::ArrVisitor::~ArrVisitor, GFxValue::ObjectInterface::ArrVisitor::Visit, GFxValue::_objectInterface, GFxValue::_type, GFxValue::_value, GFxValue::GFxValue, GFxValue::~GFxValue, GFxValue::kUndefined, GFxValue::SetUndefined, GFxValue::IsManagedValue, GASObjectInterface, GASObjectInterface::~GASObjectInterface, GASObjectInterface::unk08, GASObjectInterface::__proto__, GASRefCountBase, GASRefCountBase::unk08, GASRefCountBase::refCount, GASRefCountBase::unk18, a_result, a_data, a_visitor, a_idx, a_count, a_val: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxValue, GFxValue::ObjectInterface, GFxValue::ObjectInterface::ArrVisitor, GFxMovieRoot, GFxSprite, GASObjectInterface, GASRefCountBase: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared; GASRefCountBase is reduced to a virtual destructor and the members of its collector base
// GASValue, GASArrayObject: STANDIN GUESS(low); GASArrayObject holds only the element list the compared code reads
// GFxValue::ReleaseManagedValue: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the callee the managed-bit test guards, as NG releases a managed value
// GFxValue::kManagedBitIndex: GUESS(low); the index of the bit that the community header gives as a mask
// GFxMovieRoot::ASValueToGFxValue, GASArrayObject::GetElementPtr, GASArrayObject::elements, GASArrayObject::size, GASRefCountBase::~GASRefCountBase, a_environment, a_source, a_index, array, element, environment, value, size, requestedEnd, endIdx, i, GASValue::unk00, GFxValue::unk0C, GASArrayObject::unk38, GFxMovieRoot::unk00, GFxMovieRoot::unk60: GUESS(low)
// Slot01 to Slot1B: GUESS(low); virtual slots whose names are unknown
// Adapted bodies: CharmedBaryon/CommonLibSSE-NG@b93280e: GFxValue::~GFxValue (src/RE/G/GFxValue.cpp:551, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

class GASEnvironment;
class GFxValue;

// The engine's own script value; only references to it are needed here.
class GASValue
{
public:
    std::uint8_t unk00[0x20];  // 00
};

class GFxSprite
{
public:
    virtual ~GFxSprite();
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
    virtual GASEnvironment* GetEnvironment();  // 1C
};

class GFxMovieRoot
{
public:
    // Presumably converts a script value into the GFxValue form (a guess from the call shape).
    void ASValueToGFxValue(GASEnvironment* a_environment, const GASValue& a_source, GFxValue* a_result) const;

    std::uint8_t unk00[0x58];  // 00
    GFxSprite*   timeline;     // 58
    std::uint8_t unk60[0x8];   // 60
};
static_assert(offsetof(GFxMovieRoot, timeline) == 0x58, "the root timeline sits at 0x58");

// The collector header that comes before an object's object part.
class GASRefCountBase
{
public:
    virtual ~GASRefCountBase();  // 00

    void*         unk08;     // 08
    std::uint32_t refCount;  // 10
    std::uint64_t unk18;     // 18
};
static_assert(sizeof(GASRefCountBase) == 0x20, "the object part sits at 0x20");

// The object part that a value's data pointer refers to.
class GASObjectInterface
{
public:
    virtual ~GASObjectInterface();  // 00

    std::uint64_t unk08;      // 08
    void*         __proto__;  // 10
};
static_assert(sizeof(GASObjectInterface) == 0x18, "GASObjectInterface size");

// An array object; its object part sits at 0x20, after the collector header.
class GASArrayObject : public GASRefCountBase, public GASObjectInterface
{
public:
    // Returns the element slot at a signed index.
    GASValue* GetElementPtr(std::int32_t a_index) const { return elements[a_index]; }

    std::uint8_t  unk38[0x38];  // 38
    GASValue**    elements;     // 70
    std::uint32_t size;         // 78
};
static_assert(offsetof(GASArrayObject, elements) == 0x70, "elements offset");
static_assert(offsetof(GASArrayObject, size) == 0x78, "size offset");

class GFxValue
{
public:
    class ObjectInterface
    {
    public:
        // Receives each element of a visited array.
        class ArrVisitor
        {
        public:
            virtual ~ArrVisitor();  // 00

            virtual void Visit(std::uint32_t a_idx, const GFxValue& a_val) = 0;  // 01
        };

        void Functioncf8b30(void* a_data, ArrVisitor* a_visitor, std::uint32_t a_idx, std::int32_t a_count) const;  // compared: 0xcf8b30

        GFxMovieRoot* _movieRoot;  // 00
    };

    static constexpr std::uint32_t kUndefined = 0;
    static constexpr std::uint32_t kManagedBitIndex = 6;

    // Starts undefined with no object interface.
    GFxValue() :
        _objectInterface(nullptr),
        _type(kUndefined)
    {
    }

    // Gives back a held reference.
    ~GFxValue()
    {
        if (IsManagedValue()) {
            ReleaseManagedValue();
        }
    }

    // Whether the value holds a reference that its object interface must give back.
    bool IsManagedValue() const { return ((_type >> kManagedBitIndex) & 1U) != 0; }

    // Gives back a held reference, then marks the value undefined.
    void SetUndefined()
    {
        if (IsManagedValue()) {
            ReleaseManagedValue();
        }
        _type = kUndefined;
    }

    void ReleaseManagedValue();

    ObjectInterface* _objectInterface;  // 00
    std::uint32_t    _type;             // 08
    std::uint32_t    unk0C;             // 0C
    void*            _value;            // 10
};
static_assert(sizeof(GFxValue) == 0x18, "GFxValue size");
