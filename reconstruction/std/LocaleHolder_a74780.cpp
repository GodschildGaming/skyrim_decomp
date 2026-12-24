// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xa74780 LocaleHolder_a74780::~LocaleHolder_a74780
// CI hash: 0xa74780 ??1LocaleHolder_a74780@@QEAA@XZ
// Adapted bodies: none.
#include "LocaleHolder_a74780.h"

// Drops the reference and deletes what is left without users.
LocaleHolder_a74780::~LocaleHolder_a74780()
{
    if (facet) {
        delete facet->Decref();
    }
}
