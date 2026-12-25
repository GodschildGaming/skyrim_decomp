// Source exposure: mixed (type names in the pinned image; the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1298a50 CopyableCallback1299450<bnet_std::void_t>::MakeCopy
// CI hash: 0x1298a50 ?MakeCopy@?$CopyableCallback1299450@Uvoid_t@bnet_std@@@@SA?AV?$UniquePtr@V?$CopyableCallback1299450@Uvoid_t@bnet_std@@@@@bnet@@AEBV1@@Z
// 0x1299450 CopyableCallback1299450<bnet_std::void_t>::NewCopy
// CI hash: 0x1299450 ?NewCopy@?$CopyableCallback1299450@Uvoid_t@bnet_std@@@@QEBAPEAV1@XZ
// 0x129a860 CopyableCallback1299450<bnet_std::void_t>::Clone
// CI hash: 0x129a860 ?Clone@?$CopyableCallback1299450@Uvoid_t@bnet_std@@@@UEBA?AV?$UniquePtr@V?$CopyableCallback1299450@Uvoid_t@bnet_std@@@@@bnet@@XZ
// 0x12a8920 CopyableCallback1299450<bool>::MakeCopy
// CI hash: 0x12a8920 ?MakeCopy@?$CopyableCallback1299450@_N@@SA?AV?$UniquePtr@V?$CopyableCallback1299450@_N@@@bnet@@AEBV1@@Z
// 0x12ab210 CopyableCallback1299450<bool>::NewCopy
// CI hash: 0x12ab210 ?NewCopy@?$CopyableCallback1299450@_N@@QEBAPEAV1@XZ
// 0x12aeee0 CopyableCallback1299450<bool>::Clone
// CI hash: 0x12aeee0 ?Clone@?$CopyableCallback1299450@_N@@UEBA?AV?$UniquePtr@V?$CopyableCallback1299450@_N@@@bnet@@XZ
// 0x12bb630 CopyableCallback1299450<CreatorCheck12bb630>::NewCopy
// CI hash: 0x12bb630 ?NewCopy@?$CopyableCallback1299450@UCreatorCheck12bb630@@@@QEBAPEAV1@XZ
// Adapted bodies: the copy constructor of CallbackFunction1299450, from Callable13a7820 in unmapped/support/Obj13a7820.h.
#include "CopyableCallback1299450.h"

// The copies of the callbacks for three kinds of answer; the bodies are in the template.
template bnet::UniquePtr<CopyableCallback1299450<bnet_std::void_t>> CopyableCallback1299450<bnet_std::void_t>::MakeCopy(const CopyableCallback1299450<bnet_std::void_t>&);
template CopyableCallback1299450<bnet_std::void_t>* CopyableCallback1299450<bnet_std::void_t>::NewCopy() const;
template bnet::UniquePtr<CopyableCallback1299450<bnet_std::void_t>> CopyableCallback1299450<bnet_std::void_t>::Clone() const;
template bnet::UniquePtr<CopyableCallback1299450<bool>> CopyableCallback1299450<bool>::MakeCopy(const CopyableCallback1299450<bool>&);
template CopyableCallback1299450<bool>* CopyableCallback1299450<bool>::NewCopy() const;
template bnet::UniquePtr<CopyableCallback1299450<bool>> CopyableCallback1299450<bool>::Clone() const;
template CopyableCallback1299450<CreatorCheck12bb630>* CopyableCallback1299450<CreatorCheck12bb630>::NewCopy() const;
