// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function276140, Form276140, Ref276140, GetRefName276140, GetFormNameWithRef276140, GetFallbackName276140, g_prefix276140, g_suffix276140: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Form276140;
struct Ref276140;

// Retrieves the path stem associated directly with the reference.
extern const char* GetRefName276140(Ref276140* a_ref);

// Retrieves the path stem from the form using the optional reference context.
extern const char* GetFormNameWithRef276140(Form276140* a_form, Ref276140* a_ref);

// Retrieves the fallback path stem from the form.
extern const char* GetFallbackName276140(Form276140* a_form);

extern const char g_prefix276140[];
extern const char g_suffix276140[];

// Resolves a path name from a_ref or a_form, writes it with prefix into a_outBuf, and replaces its 4-byte extension.
void Function276140(Form276140* a_form, Ref276140* a_ref, char* a_outBuf);
