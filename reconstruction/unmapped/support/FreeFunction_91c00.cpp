// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x91c00 Function91c00
// Adapted bodies: none.
#include "FreeFunction_91c00.h"

// Initialize an empty tree with a self-linked sentinel and register cleanup.
int Function91c00()
{
    auto* root = Allocate_91c00(sizeof(Node_91c00));
    root->left = root;
    root->parent = root;
    root->right = root;
    root->color = 1;
    root->sentinel = 1;
    g_root_91c00 = root;
    return RegisterExit_91c00(Cleanup_91c00);
}
