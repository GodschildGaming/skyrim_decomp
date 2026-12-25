// Source exposure: mixed (the pinned image listing; the class names it registers; CrashLogger names; sibling sources through the included header; 2013 linker map names).
// Code origin: original, from the pinned image listing; the classes, their order and all addresses come from it.
// SPDX-License-Identifier: CC0-1.0
// hkMemorySystem, bhkMemorySystem, mainInit, garbageCollect, bhkBipedOrientationController, bhkCollisionFilter: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// AutoMemContext: declared in bscore/AutoMemContext.h
// RegisterLoader: SYMBOLS(tesv-2013-map); the name the accepted NiStream_ee3980.h gives this callee
// InitializePhysics, ObjectFactory, HavokErrorReport, TlsGetValue, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot10, Slot11, Slot12, Slot13, Slot14, SetInstance, FrameInfoabfa70, workBufferSize: GUESS(low) STANDIN
// hkMemoryRouter, PhysicsSingleton10a1a60, Function10a12c0, InitializeHavokBase, ReportHavokError62e600, Function10824f0, Function1063de0: GUESS(low) STANDIN
// CreateBhkBoxShape, CreateBhkCompressedMeshShapeData, CreateBhkCompressedMeshShape, CreateBhkConvexSweepShape, CreateBhkConvexTransformShape, CreateBhkConvexTranslateShape, CreateBhkConvexVerticesShape, CreateBhkCylinderShape, CreateBhkMultiSphereShape, CreateBhkNiTriStripsShape, CreateBhkPackedNiTriStripsShape, CreateHkPackedNiTriStripsData, CreateBhkPlaneShape, CreateBhkSphereShape, CreateBhkTriangleShape, CreateBhkMoppBvTreeShape, CreateBhkTransformShape, CreateBhkCapsuleShape, CreateBhkListShape, CreateBhkBallAndSocketConstraint, CreateBhkBallSocketConstraintChain, CreateBhkGroupConstraint, CreateBhkHingeConstraint, CreateBhkHingeLimitsConstraint, CreateBhkFixedConstraint, CreateBhkLimitedHingeConstraint, CreateBhkPrismaticConstraint, CreateBhkRagdollConstraint, CreateBhkRagdollLimitsConstraint, CreateBhkStiffSpringConstraint, CreateBhkWheelConstraint, CreateBhkBreakableConstraint, CreateBhkMalleableConstraint, CreateBhkAngularDashpotAction, CreateBhkDashpotAction, CreateBhkLiquidAction, CreateBhkMouseSpringAction, CreateBhkMotorAction, CreateBhkOrientHingedBodyAction, CreateBhkSpringAction, CreateBhkAabbPhantom, CreateBhkCollisionObject, CreateBhkPCollisionObject, CreateBhkSPCollisionObject, CreateBhkBlendCollisionObject, CreateBhkBlendController, CreateBhkRigidBody, CreateBhkRigidBodyT, CreateBhkSimpleShapePhantom, CreateBhkCachingShapePhantom, CreateBhkExtraData, CreateBhkRagdollTemplate, CreateBhkRagdollTemplateData, CreateBhkPoseArray: GUESS(low) STANDIN; each is named after a class whose name the function registers with it
// g_text1a7cf60, g_text1a7cf70, g_text1a7cf90, g_text1a7cfa8, g_text1a7cfc0, g_text1a7cfd8, g_text1a7cff0, g_text1a7d008, g_text1a7d020, g_text1a7d038, g_text1a7d048, g_text1a7d060, g_text1a7d080, g_text1a7d098, g_text1a7d0a8, g_text1a7d0b8, g_text1a7d0d0, g_text1a7d0e8, g_text1a7d100, g_text1a7d110, g_text1a7d120, g_text1a7d140, g_text1a7d160, g_text1a7d178, g_text1a7d190, g_text1a7d1b0, g_text1a7d1c8, g_text1a7d1e8, g_text1a7d200, g_text1a7d218, g_text1a7d238, g_text1a7d258, g_text1a7d270, g_text1a7d288, g_text1a7d2a0, g_text1a7d2b8, g_text1a7d2d0, g_text1a7d2e0, g_text1a7d2f8, g_text1a7d308, g_text1a7d328, g_text1a7d338, g_text1a7d348, g_text1a7d360, g_text1a7d378, g_text1a7d390, g_text1a7d3a8, g_text1a7d3c0, g_text1a7d3d0, g_text1a7d3e0, g_text1a7d3f8, g_text1a7d410, g_text1a7d420, g_text1a7d438, g_text1a7d450: GUESS(low) STANDIN
// g_physicsReady325ba68, g_workBufferSize20d1774, g_memorySystem3336690, g_routerTlsSlot325a844, g_singleton326fb78, g_orientationController3336e28, g_collisionFilter21a3e00, g_worldCollisionFilter3336510, g_memorySystemStorage33366a0, g_singletonStorage3336e30, g_orientationControllerStorage3336e70, g_collisionFilterStorage3336e80: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long a_index);

class NiObject;
struct hkMemoryRouter;

// Makes an empty object of one class, to be filled from a file.
using ObjectFactory = NiObject* (*)();

// Prints a message of the physics library.
using HavokErrorReport = void (*)(const char* a_text, void* a_context);

// How much memory the physics library may use for one step.
struct FrameInfoabfa70
{
    explicit FrameInfoabfa70(std::uint32_t a_workBufferSize);  // callee at 0xabfa70

    std::uint32_t workBufferSize;  // 00
};

// Hands out the memory of the physics library.
class hkMemorySystem
{
public:
    static void SetInstance(hkMemorySystem* a_system);  // callee at 0xabfb40

    virtual ~hkMemorySystem();                                                                  // 00
    virtual hkMemoryRouter* mainInit(const FrameInfoabfa70& a_frameInfo, std::uint32_t a_flags);  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void Slot10();  // 0A
    virtual void Slot11();  // 0B
    virtual void Slot12();  // 0C
    virtual void Slot13();  // 0D
    virtual void Slot14();  // 0E
    virtual void garbageCollect();  // 0F
};

// The game's own memory system. It lives in static memory, so a failed constructor has nothing to free.
class bhkMemorySystem : public hkMemorySystem
{
public:
    bhkMemorySystem();  // callee at 0x10a14f0

    static void* operator new(std::size_t, void* a_memory) { return a_memory; }
    static void operator delete(void* a_object, void* a_memory);  // callee at 0x10510c0
};

// An object the function builds once in static memory; what it does is not known.
class PhysicsSingleton10a1a60
{
public:
    PhysicsSingleton10a1a60();  // callee at 0x10a1a60
};

class bhkBipedOrientationController
{
public:
    bhkBipedOrientationController();  // callee at 0x10a0790
};

// Decides which layers collide.
class bhkCollisionFilter
{
public:
    bhkCollisionFilter();  // callee at 0x107c3e0

    static void* operator new(std::size_t, void* a_memory) { return a_memory; }
    static void operator delete(void* a_object, void* a_memory);  // callee at 0x10510d0
};

extern bool g_physicsReady325ba68;  // data at 0x325ba68
extern std::uint32_t g_workBufferSize20d1774;  // data at 0x20d1774
extern hkMemorySystem* g_memorySystem3336690;  // data at 0x3336690
extern std::uint32_t g_routerTlsSlot325a844;  // data at 0x325a844
extern PhysicsSingleton10a1a60* g_singleton326fb78;  // data at 0x326fb78
extern bhkBipedOrientationController* g_orientationController3336e28;  // data at 0x3336e28
extern bhkCollisionFilter* g_collisionFilter21a3e00;  // data at 0x21a3e00
extern bhkCollisionFilter* g_worldCollisionFilter3336510;  // data at 0x3336510
extern std::uint8_t g_memorySystemStorage33366a0[];  // data at 0x33366a0
extern std::uint8_t g_singletonStorage3336e30[];  // data at 0x3336e30
extern std::uint8_t g_orientationControllerStorage3336e70[];  // data at 0x3336e70
extern std::uint8_t g_collisionFilterStorage3336e80[];  // data at 0x3336e80

void Function10a12c0();  // callee at 0x10a12c0

// Starts the base part of the physics library.
void InitializeHavokBase(hkMemoryRouter* a_router, HavokErrorReport a_report, void* a_context);  // callee at 0xab38e0
void ReportHavokError62e600(const char* a_text, void* a_context);  // callee at 0x62e600

void Function10824f0();  // callee at 0x10824f0
void Function1063de0();  // callee at 0x1063de0

// Connects a class name in a file with the function that makes such an object.
int RegisterLoader(const char* a_className, ObjectFactory a_factory);  // callee at 0xee5570

NiObject* CreateBhkBoxShape();  // callee at 0x1089880
NiObject* CreateBhkCompressedMeshShapeData();  // callee at 0x10aa2a0
NiObject* CreateBhkCompressedMeshShape();  // callee at 0x10aa340
NiObject* CreateBhkConvexSweepShape();  // callee at 0x10ac7e0
NiObject* CreateBhkConvexTransformShape();  // callee at 0x10ad470
NiObject* CreateBhkConvexTranslateShape();  // callee at 0x10ae000
NiObject* CreateBhkConvexVerticesShape();  // callee at 0x10af300
NiObject* CreateBhkCylinderShape();  // callee at 0x10b0450
NiObject* CreateBhkMultiSphereShape();  // callee at 0x10b0f40
NiObject* CreateBhkNiTriStripsShape();  // callee at 0x108b670
NiObject* CreateBhkPackedNiTriStripsShape();  // callee at 0x108c6a0
NiObject* CreateHkPackedNiTriStripsData();  // callee at 0x1087020
NiObject* CreateBhkPlaneShape();  // callee at 0x10b19f0
NiObject* CreateBhkSphereShape();  // callee at 0x1089de0
NiObject* CreateBhkTriangleShape();  // callee at 0x10b24a0
NiObject* CreateBhkMoppBvTreeShape();  // callee at 0x10b32d0
NiObject* CreateBhkTransformShape();  // callee at 0x10b4330
NiObject* CreateBhkCapsuleShape();  // callee at 0x1088ff0
NiObject* CreateBhkListShape();  // callee at 0x10b5730
NiObject* CreateBhkBallAndSocketConstraint();  // callee at 0x10b61a0
NiObject* CreateBhkBallSocketConstraintChain();  // callee at 0x10b6d10
NiObject* CreateBhkGroupConstraint();  // callee at 0x10b7520
NiObject* CreateBhkHingeConstraint();  // callee at 0x10a0220
NiObject* CreateBhkHingeLimitsConstraint();  // callee at 0x10b7e10
NiObject* CreateBhkFixedConstraint();  // callee at 0x10b8af0
NiObject* CreateBhkLimitedHingeConstraint();  // callee at 0x108fc60
NiObject* CreateBhkPrismaticConstraint();  // callee at 0x1093030
NiObject* CreateBhkRagdollConstraint();  // callee at 0x10b9bc0
NiObject* CreateBhkRagdollLimitsConstraint();  // callee at 0x10ba720
NiObject* CreateBhkStiffSpringConstraint();  // callee at 0x10bb030
NiObject* CreateBhkWheelConstraint();  // callee at 0x10bbb70
NiObject* CreateBhkBreakableConstraint();  // callee at 0x10bc630
NiObject* CreateBhkMalleableConstraint();  // callee at 0x1090740
NiObject* CreateBhkAngularDashpotAction();  // callee at 0x10bcf80
NiObject* CreateBhkDashpotAction();  // callee at 0x10bd910
NiObject* CreateBhkLiquidAction();  // callee at 0x10bee10
NiObject* CreateBhkMouseSpringAction();  // callee at 0x109f970
NiObject* CreateBhkMotorAction();  // callee at 0x10bfea0
NiObject* CreateBhkOrientHingedBodyAction();  // callee at 0x10c0900
NiObject* CreateBhkSpringAction();  // callee at 0x10c1240
NiObject* CreateBhkAabbPhantom();  // callee at 0x1083a30
NiObject* CreateBhkCollisionObject();  // callee at 0x105d780
NiObject* CreateBhkPCollisionObject();  // callee at 0x10855d0
NiObject* CreateBhkSPCollisionObject();  // callee at 0x109efc0
NiObject* CreateBhkBlendCollisionObject();  // callee at 0x108d860
NiObject* CreateBhkBlendController();  // callee at 0x10c1820
NiObject* CreateBhkRigidBody();  // callee at 0x105b9a0
NiObject* CreateBhkRigidBodyT();  // callee at 0x10818a0
NiObject* CreateBhkSimpleShapePhantom();  // callee at 0x1088200
NiObject* CreateBhkCachingShapePhantom();  // callee at 0x1096ee0
NiObject* CreateBhkExtraData();  // callee at 0x10c2280
NiObject* CreateBhkRagdollTemplate();  // callee at 0x109ded0
NiObject* CreateBhkRagdollTemplateData();  // callee at 0x109de30
NiObject* CreateBhkPoseArray();  // callee at 0x10c3310

// The class names, in the order of their registration.
extern const char g_text1a7cf60[];  // data at 0x1a7cf60
extern const char g_text1a7cf70[];  // data at 0x1a7cf70
extern const char g_text1a7cf90[];  // data at 0x1a7cf90
extern const char g_text1a7cfa8[];  // data at 0x1a7cfa8
extern const char g_text1a7cfc0[];  // data at 0x1a7cfc0
extern const char g_text1a7cfd8[];  // data at 0x1a7cfd8
extern const char g_text1a7cff0[];  // data at 0x1a7cff0
extern const char g_text1a7d008[];  // data at 0x1a7d008
extern const char g_text1a7d020[];  // data at 0x1a7d020
extern const char g_text1a7d038[];  // data at 0x1a7d038
extern const char g_text1a7d048[];  // data at 0x1a7d048
extern const char g_text1a7d060[];  // data at 0x1a7d060
extern const char g_text1a7d080[];  // data at 0x1a7d080
extern const char g_text1a7d098[];  // data at 0x1a7d098
extern const char g_text1a7d0a8[];  // data at 0x1a7d0a8
extern const char g_text1a7d0b8[];  // data at 0x1a7d0b8
extern const char g_text1a7d0d0[];  // data at 0x1a7d0d0
extern const char g_text1a7d0e8[];  // data at 0x1a7d0e8
extern const char g_text1a7d100[];  // data at 0x1a7d100
extern const char g_text1a7d110[];  // data at 0x1a7d110
extern const char g_text1a7d120[];  // data at 0x1a7d120
extern const char g_text1a7d140[];  // data at 0x1a7d140
extern const char g_text1a7d160[];  // data at 0x1a7d160
extern const char g_text1a7d178[];  // data at 0x1a7d178
extern const char g_text1a7d190[];  // data at 0x1a7d190
extern const char g_text1a7d1b0[];  // data at 0x1a7d1b0
extern const char g_text1a7d1c8[];  // data at 0x1a7d1c8
extern const char g_text1a7d1e8[];  // data at 0x1a7d1e8
extern const char g_text1a7d200[];  // data at 0x1a7d200
extern const char g_text1a7d218[];  // data at 0x1a7d218
extern const char g_text1a7d238[];  // data at 0x1a7d238
extern const char g_text1a7d258[];  // data at 0x1a7d258
extern const char g_text1a7d270[];  // data at 0x1a7d270
extern const char g_text1a7d288[];  // data at 0x1a7d288
extern const char g_text1a7d2a0[];  // data at 0x1a7d2a0
extern const char g_text1a7d2b8[];  // data at 0x1a7d2b8
extern const char g_text1a7d2d0[];  // data at 0x1a7d2d0
extern const char g_text1a7d2e0[];  // data at 0x1a7d2e0
extern const char g_text1a7d2f8[];  // data at 0x1a7d2f8
extern const char g_text1a7d308[];  // data at 0x1a7d308
extern const char g_text1a7d328[];  // data at 0x1a7d328
extern const char g_text1a7d338[];  // data at 0x1a7d338
extern const char g_text1a7d348[];  // data at 0x1a7d348
extern const char g_text1a7d360[];  // data at 0x1a7d360
extern const char g_text1a7d378[];  // data at 0x1a7d378
extern const char g_text1a7d390[];  // data at 0x1a7d390
extern const char g_text1a7d3a8[];  // data at 0x1a7d3a8
extern const char g_text1a7d3c0[];  // data at 0x1a7d3c0
extern const char g_text1a7d3d0[];  // data at 0x1a7d3d0
extern const char g_text1a7d3e0[];  // data at 0x1a7d3e0
extern const char g_text1a7d3f8[];  // data at 0x1a7d3f8
extern const char g_text1a7d410[];  // data at 0x1a7d410
extern const char g_text1a7d420[];  // data at 0x1a7d420
extern const char g_text1a7d438[];  // data at 0x1a7d438
extern const char g_text1a7d450[];  // data at 0x1a7d450

void InitializePhysics();
