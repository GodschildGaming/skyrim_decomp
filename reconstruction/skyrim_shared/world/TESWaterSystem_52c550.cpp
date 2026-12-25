// Source exposure: mixed (FNV sibling; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the scene node, its child array and the smart pointer come from reconstruction/gamebryo/nimain/NiNode_ee1330.h and NiPointer.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x52c550 TESWaterSystem::Function52c550
// CI hash: 0x52c550 ?Function52c550@TESWaterSystem@@QEAAXXZ
// Adapted bodies: none written here; NiPointer::operator=, NiPointer::~NiPointer and NiTArray::GetAt come from the included headers and are adapted there.
#include "TESWaterSystem_52c550.h"

// If there is a water root node: gives every child it has the no-parent index, releases the children,
// empties the child list and releases the node itself.
void TESWaterSystem::Function52c550()
{
    constexpr std::uint32_t kNoParentIndex = 0xFFFFFFFF;

    NiNode* root = waterRoot;
    if (root) {
        for (std::uint32_t i = 0; i < root->children.GetSize(); ++i) {
            if (NiAVObject* child = root->children.GetAt(i)) {
                child->parentIndex = kNoParentIndex;
            }
        }
        ClearChildren52c550(root->children);
    }
    waterRoot = nullptr;
}
