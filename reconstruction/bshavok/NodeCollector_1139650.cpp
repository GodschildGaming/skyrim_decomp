// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0x1139650 NodeCollector_1139650::Collect
// CI hash: 0x1139650 ?Collect@NodeCollector_1139650@@UEAAMPEBUCollectedNode1139650@@@Z
// 0x11396b0 NodeCollector_11396b0::Collect
// CI hash: 0x11396b0 ?Collect@NodeCollector_11396b0@@UEAAMPEBUCollectedNode1139650@@@Z
// 0x1139710 NodeCollector_1139710::Collect
// CI hash: 0x1139710 ?Collect@NodeCollector_1139710@@UEAAMPEBUCollectedNode1139650@@@Z
// 0x1139770 NodeCollector_1139770::Collect
// CI hash: 0x1139770 ?Collect@NodeCollector_1139770@@UEAAMPEBUCollectedNode1139650@@@Z
// 0x1151f00 NodeCollector_1151f00::Collect
// CI hash: 0x1151f00 ?Collect@NodeCollector_1151f00@@UEAAMPEBUCollectedNode1139650@@@Z
// Adapted bodies: none.
#include "NodeCollector_1139650.h"

// Keeps the node's first pointer and lets the search go on.
float NodeCollector_1139650::Collect(const CollectedNode1139650* a_node)
{
    items.PushBack(a_node->first);
    return 1.0f;
}

// Keeps the node's first pointer and lets the search go on.
float NodeCollector_11396b0::Collect(const CollectedNode1139650* a_node)
{
    items.PushBack(a_node->first);
    return 1.0f;
}

// Keeps the node's third pointer and lets the search go on.
float NodeCollector_1139710::Collect(const CollectedNode1139650* a_node)
{
    items.PushBack(a_node->third);
    return 1.0f;
}

// Keeps the node's third pointer and lets the search go on.
float NodeCollector_1139770::Collect(const CollectedNode1139650* a_node)
{
    items.PushBack(a_node->third);
    return 1.0f;
}

// Keeps the node's third pointer and lets the search go on.
float NodeCollector_1151f00::Collect(const CollectedNode1139650* a_node)
{
    items.PushBack(a_node->third);
    return 1.0f;
}
