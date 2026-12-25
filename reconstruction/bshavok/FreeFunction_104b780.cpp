// Source exposure: mixed (the pinned image listing; the class names it registers; CrashLogger names; sibling sources through the included header; Fallout 4 PDB names and 2013 linker map names through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x104b780 InitializePhysics
// CI hash: 0x104b780 ?InitializePhysics@@YAXXZ
// kPhysicsContext, kInitAll: GUESS(low) STANDIN
// Adapted bodies: none
#include "FreeFunction_104b780.h"

#include <new>

#include "../bscore/AutoMemContext.h"

namespace
{
// The allocation context of the physics code.
constexpr std::uint32_t kPhysicsContext = 0x30;

// Sets up all the memory there is, the work buffer included.
constexpr std::uint32_t kInitAll = 3;
}

// Starts the physics library, makes its classes known to the file loader and builds the shared physics objects.
void InitializePhysics()
{
    AutoMemContext context(kPhysicsContext);
    if (!g_physicsReady325ba68) {
        FrameInfoabfa70 frameInfo(g_workBufferSize20d1774);
        g_memorySystem3336690 = new (g_memorySystemStorage33366a0) bhkMemorySystem();
        hkMemorySystem::SetInstance(g_memorySystem3336690);
        hkMemoryRouter* router = g_memorySystem3336690->mainInit(frameInfo, kInitAll);
        Function10a12c0();
        InitializeHavokBase(router, ReportHavokError62e600, nullptr);
        Function10824f0();

        RegisterLoader(g_text1a7cf60, CreateBhkBoxShape);
        RegisterLoader(g_text1a7cf70, CreateBhkCompressedMeshShapeData);
        RegisterLoader(g_text1a7cf90, CreateBhkCompressedMeshShape);
        RegisterLoader(g_text1a7cfa8, CreateBhkConvexSweepShape);
        RegisterLoader(g_text1a7cfc0, CreateBhkConvexTransformShape);
        RegisterLoader(g_text1a7cfd8, CreateBhkConvexTranslateShape);
        RegisterLoader(g_text1a7cff0, CreateBhkConvexVerticesShape);
        RegisterLoader(g_text1a7d008, CreateBhkCylinderShape);
        RegisterLoader(g_text1a7d020, CreateBhkMultiSphereShape);
        RegisterLoader(g_text1a7d038, CreateBhkNiTriStripsShape);
        RegisterLoader(g_text1a7d048, CreateBhkNiTriStripsShape);
        RegisterLoader(g_text1a7d060, CreateBhkPackedNiTriStripsShape);
        RegisterLoader(g_text1a7d080, CreateHkPackedNiTriStripsData);
        RegisterLoader(g_text1a7d098, CreateBhkPlaneShape);
        RegisterLoader(g_text1a7d0a8, CreateBhkSphereShape);
        RegisterLoader(g_text1a7d0b8, CreateBhkTriangleShape);
        RegisterLoader(g_text1a7d0d0, CreateBhkMoppBvTreeShape);
        RegisterLoader(g_text1a7d0e8, CreateBhkTransformShape);
        RegisterLoader(g_text1a7d100, CreateBhkCapsuleShape);
        RegisterLoader(g_text1a7d110, CreateBhkListShape);
        RegisterLoader(g_text1a7d120, CreateBhkBallAndSocketConstraint);
        RegisterLoader(g_text1a7d140, CreateBhkBallSocketConstraintChain);
        RegisterLoader(g_text1a7d160, CreateBhkGroupConstraint);
        RegisterLoader(g_text1a7d178, CreateBhkHingeConstraint);
        RegisterLoader(g_text1a7d190, CreateBhkHingeLimitsConstraint);
        RegisterLoader(g_text1a7d1b0, CreateBhkFixedConstraint);
        RegisterLoader(g_text1a7d1c8, CreateBhkLimitedHingeConstraint);
        RegisterLoader(g_text1a7d1e8, CreateBhkPrismaticConstraint);
        RegisterLoader(g_text1a7d200, CreateBhkRagdollConstraint);
        RegisterLoader(g_text1a7d218, CreateBhkRagdollLimitsConstraint);
        RegisterLoader(g_text1a7d238, CreateBhkStiffSpringConstraint);
        RegisterLoader(g_text1a7d258, CreateBhkWheelConstraint);
        RegisterLoader(g_text1a7d270, CreateBhkBreakableConstraint);
        RegisterLoader(g_text1a7d288, CreateBhkMalleableConstraint);
        RegisterLoader(g_text1a7d2a0, CreateBhkAngularDashpotAction);
        RegisterLoader(g_text1a7d2b8, CreateBhkDashpotAction);
        RegisterLoader(g_text1a7d2d0, CreateBhkLiquidAction);
        RegisterLoader(g_text1a7d2e0, CreateBhkMouseSpringAction);
        RegisterLoader(g_text1a7d2f8, CreateBhkMotorAction);
        RegisterLoader(g_text1a7d308, CreateBhkOrientHingedBodyAction);
        RegisterLoader(g_text1a7d328, CreateBhkSpringAction);
        RegisterLoader(g_text1a7d338, CreateBhkAabbPhantom);
        RegisterLoader(g_text1a7d348, CreateBhkCollisionObject);
        RegisterLoader(g_text1a7d360, CreateBhkPCollisionObject);
        RegisterLoader(g_text1a7d378, CreateBhkSPCollisionObject);
        RegisterLoader(g_text1a7d390, CreateBhkBlendCollisionObject);
        RegisterLoader(g_text1a7d3a8, CreateBhkBlendController);
        RegisterLoader(g_text1a7d3c0, CreateBhkRigidBody);
        RegisterLoader(g_text1a7d3d0, CreateBhkRigidBodyT);
        RegisterLoader(g_text1a7d3e0, CreateBhkSimpleShapePhantom);
        RegisterLoader(g_text1a7d3f8, CreateBhkCachingShapePhantom);
        RegisterLoader(g_text1a7d410, CreateBhkExtraData);
        RegisterLoader(g_text1a7d420, CreateBhkRagdollTemplate);
        RegisterLoader(g_text1a7d438, CreateBhkRagdollTemplateData);
        RegisterLoader(g_text1a7d450, CreateBhkPoseArray);

        if (!g_singleton326fb78) {
            g_singleton326fb78 = new (g_singletonStorage3336e30) PhysicsSingleton10a1a60();
        }
        if (!g_orientationController3336e28) {
            g_orientationController3336e28 = new (g_orientationControllerStorage3336e70) bhkBipedOrientationController();
        }
        if (!g_collisionFilter21a3e00) {
            // The other three objects are built without such a variable; why this one has it is not known.
            void* storage = g_collisionFilterStorage3336e80;
            g_collisionFilter21a3e00 = new (storage) bhkCollisionFilter();
        }
        Function1063de0();
        g_worldCollisionFilter3336510 = g_collisionFilter21a3e00;

        // Give back the memory that only the start needed, if this thread has a memory router.
        if (g_memorySystem3336690 && TlsGetValue(g_routerTlsSlot325a844)) {
            g_memorySystem3336690->garbageCollect();
        }
    }
}
