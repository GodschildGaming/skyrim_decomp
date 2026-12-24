// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xda4f00 Functionda4f00
// Adapted bodies: none.
#include "FreeFunction_da4f00.h"

// Allocate a product and bind its initialized state to the source context.
Productda4f00* Functionda4f00(Factoryda4f00*, Sourceda4f00* source)
{
    auto* pool = source->context->pool;
    auto* product = static_cast<Productda4f00*>(pool->ops->allocateda4f00(pool, sizeof(Productda4f00), 0));
    if (product) {
        baseda4f00(product, source);
        product->primary = primaryOpsda4f00;
        product->binding.ops = bindingOpsda4f00;
        initda4f00(&product->state);
        attachda4f00(&product->binding, &source->context, lookupda4f00(source->context, 16));
        return product;
    }
    return nullptr;
}
