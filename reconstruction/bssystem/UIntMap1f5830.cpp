// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// 0x1f5830 UIntMap1f5830::Find
// CI hash: 0x1f5830 ?Find@?$UIntMap1f5830@UTag1f5830@@@@QEBA_NAEB_KPEA_K@Z
// 0x3bb040 UIntMap1f5830::Find
// CI hash: 0x3bb040 ?Find@?$UIntMap1f5830@UTag3bb040@@@@QEBA_NAEB_KPEA_K@Z
// 0x3df8c0 UIntMap1f5830::Find
// CI hash: 0x3df8c0 ?Find@?$UIntMap1f5830@UTag3df8c0@@@@QEBA_NAEB_KPEA_K@Z
// 0x545200 UIntMap1f5830::Find
// CI hash: 0x545200 ?Find@?$UIntMap1f5830@UTag545200@@@@QEBA_NAEB_KPEA_K@Z
// 0x76ac30 UIntMap1f5830::Find
// CI hash: 0x76ac30 ?Find@?$UIntMap1f5830@UTag76ac30@@@@QEBA_NAEB_KPEA_K@Z
// 0xf538d0 UIntMap1f5830::Find
// CI hash: 0xf538d0 ?Find@?$UIntMap1f5830@UTagf538d0@@@@QEBA_NAEB_KPEA_K@Z
// 0xff4050 UIntMap1f5830::Find
// CI hash: 0xff4050 ?Find@?$UIntMap1f5830@UTagff4050@@@@QEBA_NAEB_KPEA_K@Z
// 0x14e3fe0 UIntMap1f5830::Find
// CI hash: 0x14e3fe0 ?Find@?$UIntMap1f5830@UTag14e3fe0@@@@QEBA_NAEB_KPEA_K@Z
// Adapted bodies: none from outside the project; the layout and Find follow its matched 0x3df830 (see the header).
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "UIntMap1f5830.h"

// The lookups the image keeps one copy of for each table; the body is in the template.
template bool UIntMap1f5830<Tag1f5830>::Find(const std::uint64_t&, std::uint64_t*) const;
template bool UIntMap1f5830<Tag3bb040>::Find(const std::uint64_t&, std::uint64_t*) const;
template bool UIntMap1f5830<Tag3df8c0>::Find(const std::uint64_t&, std::uint64_t*) const;
template bool UIntMap1f5830<Tag545200>::Find(const std::uint64_t&, std::uint64_t*) const;
template bool UIntMap1f5830<Tag76ac30>::Find(const std::uint64_t&, std::uint64_t*) const;
template bool UIntMap1f5830<Tagf538d0>::Find(const std::uint64_t&, std::uint64_t*) const;
template bool UIntMap1f5830<Tagff4050>::Find(const std::uint64_t&, std::uint64_t*) const;
template bool UIntMap1f5830<Tag14e3fe0>::Find(const std::uint64_t&, std::uint64_t*) const;
