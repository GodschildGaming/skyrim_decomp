// Source exposure: mixed (community declarations; the pinned image listing and its run-time type information).
// Code origin: constructors of the four collector classes, each for four trees; the classes come from the run-time type information.
// Adapted bodies: the compared bodies, from their twins 0x12c3e20 (skyrim/ai/movement/Unlock12c3e20) and 0x12414c0 (gamebryo/nianimation/Owner12414c0).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x11389d0 hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb16,std::uint16_t>::AllHitsNodeCollector::AllHitsNodeCollector
// CI hash: 0x11389d0 ??0AllHitsNodeCollector@?$hkAabbTreeQueryUtils@UhkAabbTreeAabb16@hkAabbTreeData@@G@@QEAA@PEAU?$hkArray@PEBUQueryNode@?$hkAabbTreeQueryUtils@UhkAabbTreeAabb16@hkAabbTreeData@@G@@@@@Z
// 0x11389f0 hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb16,std::uint32_t>::AllHitsNodeCollector::AllHitsNodeCollector
// CI hash: 0x11389f0 ??0AllHitsNodeCollector@?$hkAabbTreeQueryUtils@UhkAabbTreeAabb16@hkAabbTreeData@@I@@QEAA@PEAU?$hkArray@PEBUQueryNode@?$hkAabbTreeQueryUtils@UhkAabbTreeAabb16@hkAabbTreeData@@I@@@@@Z
// 0x1138a10 hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb,std::uint16_t>::AllHitsNodeCollector::AllHitsNodeCollector
// CI hash: 0x1138a10 ??0AllHitsNodeCollector@?$hkAabbTreeQueryUtils@UhkAabbTreeAabb@hkAabbTreeData@@G@@QEAA@PEAU?$hkArray@PEBUQueryNode@?$hkAabbTreeQueryUtils@UhkAabbTreeAabb@hkAabbTreeData@@G@@@@@Z
// 0x1138a30 hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb,std::uint32_t>::AllHitsNodeCollector::AllHitsNodeCollector
// CI hash: 0x1138a30 ??0AllHitsNodeCollector@?$hkAabbTreeQueryUtils@UhkAabbTreeAabb@hkAabbTreeData@@I@@QEAA@PEAU?$hkArray@PEBUQueryNode@?$hkAabbTreeQueryUtils@UhkAabbTreeAabb@hkAabbTreeData@@I@@@@@Z
// 0x1138ad0 hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb16,std::uint16_t>::Collector::Collector
// CI hash: 0x1138ad0 ??0Collector@?$hkAabbTreeQueryUtils@UhkAabbTreeAabb16@hkAabbTreeData@@G@@QEAA@XZ
// 0x1138ae0 hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb16,std::uint32_t>::Collector::Collector
// CI hash: 0x1138ae0 ??0Collector@?$hkAabbTreeQueryUtils@UhkAabbTreeAabb16@hkAabbTreeData@@I@@QEAA@XZ
// 0x1138af0 hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb,std::uint16_t>::Collector::Collector
// CI hash: 0x1138af0 ??0Collector@?$hkAabbTreeQueryUtils@UhkAabbTreeAabb@hkAabbTreeData@@G@@QEAA@XZ
// 0x1138b00 hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb,std::uint32_t>::Collector::Collector
// CI hash: 0x1138b00 ??0Collector@?$hkAabbTreeQueryUtils@UhkAabbTreeAabb@hkAabbTreeData@@I@@QEAA@XZ
// 0x1138c10 hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb16,std::uint16_t>::TreeTreeCollector::TreeTreeCollector
// CI hash: 0x1138c10 ??0TreeTreeCollector@?$hkAabbTreeQueryUtils@UhkAabbTreeAabb16@hkAabbTreeData@@G@@QEAA@XZ
// 0x1138c20 hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb16,std::uint32_t>::TreeTreeCollector::TreeTreeCollector
// CI hash: 0x1138c20 ??0TreeTreeCollector@?$hkAabbTreeQueryUtils@UhkAabbTreeAabb16@hkAabbTreeData@@I@@QEAA@XZ
// 0x1138c30 hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb,std::uint16_t>::TreeTreeCollector::TreeTreeCollector
// CI hash: 0x1138c30 ??0TreeTreeCollector@?$hkAabbTreeQueryUtils@UhkAabbTreeAabb@hkAabbTreeData@@G@@QEAA@XZ
// 0x1138c40 hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb,std::uint32_t>::TreeTreeCollector::TreeTreeCollector
// CI hash: 0x1138c40 ??0TreeTreeCollector@?$hkAabbTreeQueryUtils@UhkAabbTreeAabb@hkAabbTreeData@@I@@QEAA@XZ
// 0x1138c50 hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb16,std::uint16_t>::TreeTreeNodePairCollector::TreeTreeNodePairCollector
// CI hash: 0x1138c50 ??0TreeTreeNodePairCollector@?$hkAabbTreeQueryUtils@UhkAabbTreeAabb16@hkAabbTreeData@@G@@QEAA@PEAU?$hkArray@UNodePair@?$hkAabbTreeQueryUtils@UhkAabbTreeAabb16@hkAabbTreeData@@G@@@@@Z
// 0x1138c70 hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb16,std::uint32_t>::TreeTreeNodePairCollector::TreeTreeNodePairCollector
// CI hash: 0x1138c70 ??0TreeTreeNodePairCollector@?$hkAabbTreeQueryUtils@UhkAabbTreeAabb16@hkAabbTreeData@@I@@QEAA@PEAU?$hkArray@UNodePair@?$hkAabbTreeQueryUtils@UhkAabbTreeAabb16@hkAabbTreeData@@I@@@@@Z
// 0x1138c90 hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb,std::uint16_t>::TreeTreeNodePairCollector::TreeTreeNodePairCollector
// CI hash: 0x1138c90 ??0TreeTreeNodePairCollector@?$hkAabbTreeQueryUtils@UhkAabbTreeAabb@hkAabbTreeData@@G@@QEAA@PEAU?$hkArray@UNodePair@?$hkAabbTreeQueryUtils@UhkAabbTreeAabb@hkAabbTreeData@@G@@@@@Z
// 0x1138cb0 hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb,std::uint32_t>::TreeTreeNodePairCollector::TreeTreeNodePairCollector
// CI hash: 0x1138cb0 ??0TreeTreeNodePairCollector@?$hkAabbTreeQueryUtils@UhkAabbTreeAabb@hkAabbTreeData@@I@@QEAA@PEAU?$hkArray@UNodePair@?$hkAabbTreeQueryUtils@UhkAabbTreeAabb@hkAabbTreeData@@I@@@@@Z
#include "hkAabbTreeQueryUtils_1138ad0.h"

// The collectors that keep every hit.
template hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb16, std::uint16_t>::AllHitsNodeCollector::AllHitsNodeCollector(hkArray<const hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb16, std::uint16_t>::QueryNode*>*);
template hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb16, std::uint32_t>::AllHitsNodeCollector::AllHitsNodeCollector(hkArray<const hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb16, std::uint32_t>::QueryNode*>*);
template hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb, std::uint16_t>::AllHitsNodeCollector::AllHitsNodeCollector(hkArray<const hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb, std::uint16_t>::QueryNode*>*);
template hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb, std::uint32_t>::AllHitsNodeCollector::AllHitsNodeCollector(hkArray<const hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb, std::uint32_t>::QueryNode*>*);

// The base collectors.
template hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb16, std::uint16_t>::Collector::Collector();
template hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb16, std::uint32_t>::Collector::Collector();
template hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb, std::uint16_t>::Collector::Collector();
template hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb, std::uint32_t>::Collector::Collector();

// The base collectors of node pairs.
template hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb16, std::uint16_t>::TreeTreeCollector::TreeTreeCollector();
template hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb16, std::uint32_t>::TreeTreeCollector::TreeTreeCollector();
template hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb, std::uint16_t>::TreeTreeCollector::TreeTreeCollector();
template hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb, std::uint32_t>::TreeTreeCollector::TreeTreeCollector();

// The collectors that keep every node pair.
template hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb16, std::uint16_t>::TreeTreeNodePairCollector::TreeTreeNodePairCollector(hkArray<hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb16, std::uint16_t>::NodePair>*);
template hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb16, std::uint32_t>::TreeTreeNodePairCollector::TreeTreeNodePairCollector(hkArray<hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb16, std::uint32_t>::NodePair>*);
template hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb, std::uint16_t>::TreeTreeNodePairCollector::TreeTreeNodePairCollector(hkArray<hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb, std::uint16_t>::NodePair>*);
template hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb, std::uint32_t>::TreeTreeNodePairCollector::TreeTreeNodePairCollector(hkArray<hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb, std::uint32_t>::NodePair>*);
