// Source exposure: mixed (target listings; community declarations; Fallout 4 sibling).
// Code origin: shared scene and stream declarations from community headers; only the members and slots the including units use are checked on the target.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiRTTI, NiRefObject, NiObject, NiObjectNET, NiAVObject, NiTimeController, NiPoint3, NiMatrix3, NiTransform, NiStream, NiBinaryStream: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPointer: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ReadMultipleLinkIDs, ReadLinkID: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); named in comments of the cited file
// MatchesRuntimeType: GUESS(low); tests the observed runtime-type ancestor chain
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ba0000_3_o2.cpp:656
#pragma once
#include <cstddef>
#include <cstdint>
class BSDynamicTriShape;
class NiRTTI;
class NiStream;
class NiNode;
class NiSwitchNode;
class BSFadeNode;
class BSGeometry;
class BSLines;
class BSMultiBoundNode;
class BSSegmentedTriShape;
class BSSubIndexTriShape;
class BSTriShape;
class NiCloningProcess;
class NiControllerManager;
class NiGeometry;
class NiObjectGroup;
class NiParticles;
class NiTriBasedGeom;
class NiTriShape;
class NiTriStrips;
class bhkAttachmentCollisionObject;
class bhkBlendCollisionObject;
class bhkLimitedHingeConstraint;
class bhkNiCollisionObject;
class bhkRigidBody;
class NiUpdateData;
class BSFixedString;
class NiAlphaProperty;
class NiCullingProcess;
class PerformOpFunc;
class NiRTTI
{
public:
    const char* name;
    const NiRTTI* baseRTTI;
};
class NiRefObject
{
public:
    virtual ~NiRefObject();
    virtual void DeleteThis();
    unsigned refCount;
};
class NiObject : public NiRefObject
{
public:
    // Reports whether this object is of the given runtime type or derives from it.
    bool MatchesRuntimeType(const NiRTTI* type) const
    {
        for (const NiRTTI* current = GetRTTI(); current; current = current->baseRTTI)
        {
            if (current == type) { return true; }
        }
        return false;
    }
    ~NiObject() override;  // 00
    virtual const NiRTTI* GetRTTI() const;  // 02
    virtual NiNode* AsNode();  // 03
    virtual NiSwitchNode* AsSwitchNode();  // 04
    virtual BSFadeNode* AsFadeNode();  // 05
    virtual BSMultiBoundNode* AsMultiBoundNode();  // 06
    virtual BSGeometry* AsGeometry();  // 07
    virtual NiTriStrips* AsTriStrips();  // 08
    virtual BSTriShape* AsTriShape();  // 09
    virtual BSSegmentedTriShape* AsSegmentedTriShape();  // 0A
    virtual BSSubIndexTriShape* AsSubIndexTriShape();  // 0B
    virtual BSDynamicTriShape* AsDynamicTriShape();  // 0C
    virtual NiGeometry* AsNiGeometry();  // 0D
    virtual NiTriBasedGeom* AsNiTriBasedGeom();  // 0E
    virtual NiTriShape* AsNiTriShape();  // 0F
    virtual NiParticles* AsParticlesGeom();  // 10
    virtual BSLines* AsLinesGeom();  // 11
    virtual bhkNiCollisionObject* AsBhkNiCollisionObject();  // 12
    virtual bhkBlendCollisionObject* AsBhkBlendCollisionObject();  // 13
    virtual bhkAttachmentCollisionObject* AsBhkAttachmentCollisionObject();  // 14
    virtual bhkRigidBody* AsBhkRigidBody();  // 15
    virtual bhkLimitedHingeConstraint* AsBhkLimitedHingeConstraint();  // 16
    virtual NiObject* CreateClone( NiCloningProcess& a_cloning);  // 17
    virtual void LoadBinary( NiStream& a_stream);  // 18
    virtual void LinkObject( NiStream& a_stream);  // 19
    virtual bool RegisterStreamables(NiStream& a_stream);  // 1A
    virtual void SaveBinary( NiStream& a_stream);  // 1B
    virtual bool IsEqual(NiObject* a_object);  // 1C
    virtual void ProcessClone(NiCloningProcess& a_cloning);  // 1D
    virtual void PostLinkObject( NiStream& a_stream);  // 1E
    virtual bool StreamCanSkip();  // 1F
    virtual const NiRTTI* GetStreamableRTTI() const;  // 20
    virtual std::uint32_t GetBlockAllocationSize() const;  // 21
    virtual NiObjectGroup* GetGroup() const;  // 22
    virtual void SetGroup( NiObjectGroup* a_group);  // 23
    virtual NiControllerManager* AsNiControllerManager();  // 24
};
static_assert(sizeof(NiObject) == 0x10, "NiObject community size");

template <class T>
class NiPointer
{
public:
    T* get() const { return ptr; }
    T* operator->() const { return ptr; }
    T* ptr;
};
class NiObjectNET;
class NiTimeController : public NiObject
{
public:
    virtual void Start(float time);
    virtual void Stop();
    virtual void Update(class NiUpdateData& data);
    virtual void SetTarget(NiObjectNET* target);
    virtual bool IsTransformController() const;
    virtual bool IsVertexController() const;
    virtual float ComputeScaledTime(float time);
    virtual void OnPreDisplay();
    virtual bool IsStreamable() const;
    virtual bool TargetIsRequiredType() const;
    unsigned char unk10[0x30];
    NiTimeController* next;
};
class NiObjectNET : public NiObject
{
public:
    ~NiObjectNET() override;  // 00
    const NiRTTI* GetRTTI() const override;  // 02
    void LoadBinary(NiStream& a_stream) override;  // 18
    void LinkObject(NiStream& a_stream) override;  // 19
    bool RegisterStreamables(NiStream& a_stream) override;  // 1A
    void SaveBinary(NiStream& a_stream) override;  // 1B
    bool IsEqual(NiObject* a_object) override;  // 1C
    void ProcessClone(NiCloningProcess& a_cloning) override;  // 1D
    void PostLinkObject(NiStream& a_stream) override;  // 1E

    const char* name;
    NiTimeController* controllers;
    void* extraData;
    unsigned short extraDataSize;
    unsigned short maxSize;
    unsigned unk2C;

};
static_assert(sizeof(NiObjectNET) == 0x30, "NiObjectNET community size");
static_assert(offsetof(NiObjectNET, controllers) == 0x18, "NiObjectNET::controllers offset");
static_assert(sizeof(NiTimeController) == 0x48, "NiTimeController size");
static_assert(offsetof(NiTimeController, next) == 0x40, "NiTimeController::next offset");
class NiBinaryStream
{
public:
    virtual ~NiBinaryStream();
    using ReadFn = std::uint32_t(NiBinaryStream*, void*, std::uint32_t, std::uint32_t*, std::uint32_t);
    // Reads one four-byte value and advances the stream position by the bytes read.
    void ReadValue(void* value)
    {
        std::uint32_t componentSize = 4;
        _absoluteCurrentPos += _readFn(this, value, 4, &componentSize, 1);
    }
    std::uint32_t _absoluteCurrentPos;
    std::uint32_t unk0C;
    ReadFn* _readFn;
};
class NiStream
{
public:
    void ReadMultipleLinkIDs();
    void ReadLinkID();
    unsigned char unk00[8];
    unsigned version;
    unsigned char unk0C[0x28c];
    NiBinaryStream* input;
};
struct NiPoint3
{
    float x;
    float y;
    float z;
    void LoadBinary(NiStream& stream);
};
struct NiMatrix3
{
    float entry[3][3];
    void LoadBinary(NiStream& stream);
};
struct NiTransform
{
    NiMatrix3 rotate;
    NiPoint3 translate;
    float scale;
};
class NiAVObject : public NiObjectNET
{
public:
    ~NiAVObject() override;  // 00
    const NiRTTI* GetRTTI() const override;  // 02
    void LoadBinary(NiStream& a_stream) override;  // 18
    void LinkObject(NiStream& a_stream) override;  // 19
    bool RegisterStreamables(NiStream& a_stream) override;  // 1A
    void SaveBinary(NiStream& a_stream) override;  // 1B
    bool IsEqual(NiObject* a_object) override;  // 1C
    void ProcessClone(NiCloningProcess& a_cloning) override;  // 1D
    virtual void UpdateControllers(NiUpdateData& a_data);  // 25
    virtual void PerformOp(PerformOpFunc& a_func);  // 26
    virtual void AttachProperty(NiAlphaProperty* a_property);  // 27
    virtual void SetMaterialNeedsUpdate(bool a_needsUpdate);  // 28
    virtual void SetDefaultMaterialNeedsUpdateFlag(bool a_flag);  // 29
    virtual NiAVObject* GetObjectByName(const BSFixedString& a_name);  // 2A
    virtual void SetSelectiveUpdateFlags(bool& a_selectiveUpdate, bool a_selectiveUpdateTransforms, bool& a_rigid);  // 2B
    virtual void UpdateDownwardPass(NiUpdateData& a_data, std::uint32_t a_arg2);  // 2C
    virtual void UpdateSelectedDownwardPass(NiUpdateData& a_data, std::uint32_t a_arg2);  // 2D
    virtual void UpdateRigidDownwardPass(NiUpdateData& a_data, std::uint32_t a_arg2);  // 2E
    virtual void UpdateWorldBound();  // 2F
    virtual void UpdateWorldData(NiUpdateData* a_data);  // 30
    virtual void UpdateTransformAndBounds(NiUpdateData& a_data);  // 31
    virtual void PreAttachUpdate(NiNode* a_parent, NiUpdateData& a_data);  // 32
    virtual void PostAttachUpdate();  // 33
    virtual void OnVisible(NiCullingProcess& a_process);  // 34

    void* parent;
    unsigned char unk38[0x10];
    NiTransform local;
    unsigned char unk7C[0x78];
    unsigned flags;
    unsigned char unkF8[0x18];

};
static_assert(sizeof(NiAVObject) == 0x110, "NiAVObject community size");
