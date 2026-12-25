// Source exposure: mixed (community headers; Fallout 4 PDB names; 2013 Skyrim map names through SweptShape_56b580.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x56ba40 CombatMathUtilities::CheckIntersection
// CI hash: 0x56ba40 ??$CheckIntersection@V?$SweptShape@VCone@CombatMathUtilities@@@CombatMathUtilities@@VCapsule@2@@CombatMathUtilities@@YA_NAEBV?$SweptShape@VCone@CombatMathUtilities@@@0@AEBVCapsule@0@@Z
// 0x56bca0 CombatMathUtilities::CheckIntersection
// CI hash: 0x56bca0 ??$CheckIntersection@V?$SweptShape@VCone@CombatMathUtilities@@@CombatMathUtilities@@VCone@2@@CombatMathUtilities@@YA_NAEBV?$SweptShape@VCone@CombatMathUtilities@@@0@AEBVCone@0@@Z
// 0x56bf00 CombatMathUtilities::CheckIntersection
// CI hash: 0x56bf00 ??$CheckIntersection@V?$SweptShape@VSphere@CombatMathUtilities@@@CombatMathUtilities@@VSphere@2@@CombatMathUtilities@@YA_NAEBV?$SweptShape@VSphere@CombatMathUtilities@@@0@AEBVSphere@0@@Z
// 0x56c4b0 CombatMathUtilities::CheckIntersection
// CI hash: 0x56c4b0 ??$CheckIntersection@VCapsule@CombatMathUtilities@@V?$SweptShape@VCapsule@CombatMathUtilities@@@2@@CombatMathUtilities@@YA_NAEBVCapsule@0@AEBV?$SweptShape@VCapsule@CombatMathUtilities@@@0@@Z
// 0x56c710 CombatMathUtilities::CheckIntersection
// CI hash: 0x56c710 ??$CheckIntersection@VCapsule@CombatMathUtilities@@V?$SweptShape@VCone@CombatMathUtilities@@@2@@CombatMathUtilities@@YA_NAEBVCapsule@0@AEBV?$SweptShape@VCone@CombatMathUtilities@@@0@@Z
// 0x56c970 CombatMathUtilities::CheckIntersection
// CI hash: 0x56c970 ??$CheckIntersection@VCapsule@CombatMathUtilities@@V?$SweptShape@VSphere@CombatMathUtilities@@@2@@CombatMathUtilities@@YA_NAEBVCapsule@0@AEBV?$SweptShape@VSphere@CombatMathUtilities@@@0@@Z
// 0x56d5e0 CombatMathUtilities::CheckIntersection
// CI hash: 0x56d5e0 ??$CheckIntersection@VCone@CombatMathUtilities@@V?$SweptShape@VCapsule@CombatMathUtilities@@@2@@CombatMathUtilities@@YA_NAEBVCone@0@AEBV?$SweptShape@VCapsule@CombatMathUtilities@@@0@@Z
// 0x56d840 CombatMathUtilities::CheckIntersection
// CI hash: 0x56d840 ??$CheckIntersection@VCone@CombatMathUtilities@@V?$SweptShape@VCone@CombatMathUtilities@@@2@@CombatMathUtilities@@YA_NAEBVCone@0@AEBV?$SweptShape@VCone@CombatMathUtilities@@@0@@Z
// 0x56e160 CombatMathUtilities::CheckIntersection
// CI hash: 0x56e160 ??$CheckIntersection@VSphere@CombatMathUtilities@@V12@@CombatMathUtilities@@YA_NAEBVSphere@0@0@Z
// 0x56e3c0 CombatMathUtilities::CheckIntersection
// CI hash: 0x56e3c0 ??$CheckIntersection@VSphere@CombatMathUtilities@@VCapsule@2@@CombatMathUtilities@@YA_NAEBVSphere@0@AEBVCapsule@0@@Z
// 0x56e620 CombatMathUtilities::CheckIntersection
// CI hash: 0x56e620 ??$CheckIntersection@VSphere@CombatMathUtilities@@VCone@2@@CombatMathUtilities@@YA_NAEBVSphere@0@AEBVCone@0@@Z
// Adapted bodies: CheckIntersection, from the merged skyrim/ai/SweptShape_56b580.cpp (this project, MIT), which holds two other shape pairs
#include "Sphere_56ba40.h"

namespace CombatMathUtilities
{
// Overlap test on the difference of two shapes, limited to 20 iterations.
template <class Shape1, class Shape2>
bool CheckIntersection(const Shape1& a_shape1, const Shape2& a_shape2)
{
    NiPoint3 dir;
    BSScrapArray<NiPoint3> simplex;
    simplex.Add(CalculateSupport(a_shape1, a_shape2, NiPoint3::UNIT_X));
    dir = -simplex.GetLast();

    char result = -1;
    for (std::uint32_t iterations = 0; result == -1 && iterations < 20; ++iterations) {
        NiPoint3 support = CalculateSupport(a_shape1, a_shape2, dir);
        if (support.Dot(dir) < 0.0f) {
            result = 0;
        } else {
            simplex.Add(support);
            if (UpdateSimplex(simplex, dir)) {
                result = 1;
            }
        }
    }
    return result == 1;
}
}  // namespace CombatMathUtilities

template bool CombatMathUtilities::CheckIntersection(const SweptShape<Cone>&, const Capsule&);
template bool CombatMathUtilities::CheckIntersection(const SweptShape<Cone>&, const Cone&);
template bool CombatMathUtilities::CheckIntersection(const SweptShape<Sphere>&, const Sphere&);
template bool CombatMathUtilities::CheckIntersection(const Capsule&, const SweptShape<Capsule>&);
template bool CombatMathUtilities::CheckIntersection(const Capsule&, const SweptShape<Cone>&);
template bool CombatMathUtilities::CheckIntersection(const Capsule&, const SweptShape<Sphere>&);
template bool CombatMathUtilities::CheckIntersection(const Cone&, const SweptShape<Capsule>&);
template bool CombatMathUtilities::CheckIntersection(const Cone&, const SweptShape<Cone>&);
template bool CombatMathUtilities::CheckIntersection(const Sphere&, const Sphere&);
template bool CombatMathUtilities::CheckIntersection(const Sphere&, const Capsule&);
template bool CombatMathUtilities::CheckIntersection(const Sphere&, const Cone&);
