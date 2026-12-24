// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xdb6110 Functiondb6110
// Adapted bodies: none.
#include "FreeFunction_db6110.h"

// Allocate a product and attach its secondary interface to the factory context.
Productdb6110* Functiondb6110(void*, Factorydb6110* factory)
{
    Allocatordb6110* allocator = factory->context->allocator;
    Productdb6110* product = allocator->ops->create(allocator, sizeof(Productdb6110), 0);
    if (product) {
        Initializedb6110(product, factory);
        product->ops = ProductOpsdb6110;
        product->part.ops = &PartMethodsdb6110;
        product->active = false;
        void* resource = Resolvedb6110(factory->context, 5);
        product->part.ops->attach(&product->part, &factory->context, resource);
        return product;
    }
    return nullptr;
}
