// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe0ae90 Functione0ae90
// Adapted bodies: none.
#include "FreeFunction_e0ae90.h"

// Report an absent provider or create a result for a positive request count.
void Functione0ae90(Contexte0ae90* context, const Requeste0ae90* request)
{
    auto provider = context->source->provider;
    if (!provider) {
        cleare0ae90(context->message, g_missinge0ae90);
        return;
    }
    if (request->count > 0) {
        auto options = context->options ? context->options : &context->local;
        preparee0ae90(options);
        auto data = options->data;
        options->active = true;
        context->result = provider->methods->create(provider, data);
    }
}
