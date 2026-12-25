// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers, CrashLogger names, sibling symbol map through the included headers).
// Code origin: adapted from the cited sibling bodies and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1408c0000_8_f2_mnipoint3ops-nipoint3.cpp:9
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140930000_c_f2.cpp:6
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140930000_c_f2.cpp:98
// 0x566800 CombatMathUtilities::CalculateIntersection
// CI hash: 0x566800 ?CalculateIntersection@CombatMathUtilities@@YA_NAEBV?$SweptShape@VSphere@CombatMathUtilities@@@1@0AEAM@Z
// 0x56a860 CombatMathUtilities::CalculateSupport
// CI hash: 0x56a860 ??$CalculateSupport@VCapsule@CombatMathUtilities@@V?$SweptShape@VSphere@CombatMathUtilities@@@2@@CombatMathUtilities@@YA?AVNiPoint3@@AEBVCapsule@0@AEBV?$SweptShape@VSphere@CombatMathUtilities@@@0@AEBV1@@Z
// 0x56aa80 CombatMathUtilities::CalculateSupport
// CI hash: 0x56aa80 ??$CalculateSupport@VCapsule@CombatMathUtilities@@VSphere@2@@CombatMathUtilities@@YA?AVNiPoint3@@AEBVCapsule@0@AEBVSphere@0@AEBV1@@Z
// 0x56afd0 CombatMathUtilities::CalculateSupport
// CI hash: 0x56afd0 ??$CalculateSupport@VCone@CombatMathUtilities@@VSphere@2@@CombatMathUtilities@@YA?AVNiPoint3@@AEBVCone@0@AEBVSphere@0@AEBV1@@Z
// Adapted bodies: all four follow the cited functions of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
// Adapted bodies: CalculateSupport is treated as adapted; the sibling sources cited in this header have a body of the same shape.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140940000_0_f2.cpp:74
#include "Sphere_566800.h"

namespace CombatMathUtilities
{
// Solves the quadratic for the distance of the two centres; the result is -1 when the spheres never touch
// and 0 when they already overlap.
bool CalculateIntersection(const SweptShape<Sphere>& a_sphere1, const SweptShape<Sphere>& a_sphere2, float& a_time)
{
    a_time = -1.0f;

    float radius = a_sphere1.QShape().QRadius() + a_sphere2.QShape().QRadius();
    NiPoint3 delta = a_sphere2.QShape().QCenter() - a_sphere1.QShape().QCenter();
    NiPoint3 velocity = a_sphere2.QTranslation() - a_sphere1.QTranslation();

    float c = delta.y * delta.y + delta.x * delta.x + delta.z * delta.z - radius * radius;
    if (c < 0.0f) {
        a_time = 0.0f;
    } else {
        float a = velocity.Dot(velocity);
        if (a > 0.0001f) {
            float halfB = velocity.Dot(delta);
            if (halfB < 0.0f) {
                float discriminant = halfB * halfB - a * c;
                if (discriminant >= 0.0f) {
                    a_time = (-halfB - sqrtf(discriminant)) / a;
                }
            }
        }
    }
    return a_time >= 0.0f && a_time <= 1.0f;
}

// The second shape is asked for its farthest point in the opposite direction.
template <class Shape1, class Shape2>
NiPoint3 CalculateSupport(const Shape1& a_shape1, const Shape2& a_shape2, const NiPoint3& a_direction)
{
    NiPoint3 support1 = CalculateSupport(a_shape1, a_direction);
    return support1 - CalculateSupport(a_shape2, -a_direction);
}
}  // namespace CombatMathUtilities

template NiPoint3 CombatMathUtilities::CalculateSupport(const Capsule&, const SweptShape<Sphere>&, const NiPoint3&);
template NiPoint3 CombatMathUtilities::CalculateSupport(const Capsule&, const Sphere&, const NiPoint3&);
template NiPoint3 CombatMathUtilities::CalculateSupport(const Cone&, const Sphere&, const NiPoint3&);
