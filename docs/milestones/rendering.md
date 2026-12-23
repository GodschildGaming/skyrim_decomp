# Milestone: Rendering 1:1

Decompile Skyrim SE's rendering subsystem, function by function, until each function is a byte match, so the
renderer can be understood from source that provably compiles to the same code. Five workstreams
(A to E) give each class one owner.

Tracking issue: [#1185](https://github.com/Mudcrab-Team/skyrim_decomp/issues/1185). Task issues: A [#1186](https://github.com/Mudcrab-Team/skyrim_decomp/issues/1186), B [#1187](https://github.com/Mudcrab-Team/skyrim_decomp/issues/1187), C [#1188](https://github.com/Mudcrab-Team/skyrim_decomp/issues/1188), D [#1189](https://github.com/Mudcrab-Team/skyrim_decomp/issues/1189), E [#1191](https://github.com/Mudcrab-Team/skyrim_decomp/issues/1191). GitHub milestone:
[Rendering 1:1](https://github.com/Mudcrab-Team/skyrim_decomp/milestone/1).

## Goal and scope

- **Goal:** every function of the render subsystem in `data/progress.json` reaches `matched`: a byte match on two
  hosts plus one admitted review, exactly the gate in [verification.md](../verification.md). Nothing about the
  acceptance rule, the PR route or the check jobs changes for this milestone.
- **In scope:** the classes in the inventory below, workstreams A to E. They are the `BSGraphics` layer (renderer,
  state, render targets, constant and buffer management, textures and resources), the `BSShader` hierarchy and its
  properties and materials, batching and render passes, lights, `NiCamera` and the culling paths, and the shadow,
  image-space, sky, weather and water code.
- **Listed but not assigned** (the "Adjacent" tables): particle systems, the Scaleform UI renderer, game cameras and
  camera states, and render-related forms, decals, grass and LOD. They stay with the general drafting rounds; a
  contributor may take one, claimed the usual way.
- **Out of scope:** behaviour specifications, anything that ports code into another project, and any claim about
  gameplay parity. A matched function is a statement about bytes only.
- The inventory counts only functions that the public data already names. It is a lower bound: many render functions
  have no public name yet, and the real subsystem is larger. Naming them (mapping, then claiming) is part of the work.

## Why it matters

1. **Understanding the renderer.** A matching reconstruction forces every constant, branch order and data layout to
   be right. The result is source that shows how Skyrim builds a frame: which targets exist, what a pass binds, how
   lights are chosen, in what order transparent geometry is drawn.
2. **Retail facts for Mudcrab.** Mudcrab is a separate Rust and wgpu engine. Its material compatibility table (L1,
   `docs/lighting-l1-compatibility.md` in the Mudcrab repository) lists the retail behaviours it still approximates:
   shader flags, tangent frames, parallax and environment-map response, tint and snow materials, transparency
   ordering, tree animation, effect shaders, and the sky, fog, water and image-space stages it defers. Each
   workstream below names the part it feeds. The facts leave this repository the way the existing retail-fact
   findings do (`findings/*retail-facts*.md`): as reviewed prose with a transfer status, never as code.
3. **Fewer unknowns for everyone.** Foundation classes (`BSGraphics`, textures, geometry, lights) are callees of most of
   the later groups, so matching them moves many other functions toward ready.

## Rules that do not change

- Follow [AGENTS.md](../../AGENTS.md), [LEGAL.md](../../LEGAL.md), [PROVENANCE.md](../../PROVENANCE.md) and
  [clean-room.md](../clean-room.md). No game bytes, disassembly, dumps or proprietary symbols in a commit, PR, issue or
  log. RVAs, names, sizes and counts are fine.
- Names from the CrashLogger tables carry `CRASHLOGGER_PDB(59818@2026.10.24)`; names from the sibling symbol files
  carry `SYMBOLS(<source-id>)`. The names in this document are CrashLogger-derived and are guesses until a function
  matches.
- **Mudcrab developers are welcome.** Reading or reconstructing code here is exposure in the sense of
  [clean-room.md](../clean-room.md): this milestone does not make anyone clean-room independent, does not copy
  reconstructed code or specifications into Mudcrab, and does not replace the transfer process described there. A
  contributor who also works on Mudcrab should record their exposure and keep the two repositories separate.
- Your own coding agent may help under the contributor rules ([contributing-agent.md](../contributing-agent.md)): ask
  once before it reads listings made from your own copy, and never publish anything game-derived.

## Workstreams

The order follows the call dependencies: a foundation class is a callee of the classes after it. Start every
workstream with the smallest ready functions; the large ones (over about 500 bytes) cost many compares each, so
read [near-tier-lessons.md](../near-tier-lessons.md) before them.

| Slot | Workstream | Classes | Depends on |
|---|---|---|---|
| A | Foundation | `BSGraphics::*` (renderer, state, utility), `RendererShadowState`, render-target and buffer helpers, `BSShaderManager`, `BSShaderResourceManager`, `NiTexture`, `NiSourceTexture`, texture database, render geometry (`BSGeometry`, `NiGeometry`, `BSTriShape` family, skin instances), lights (`BSLight`, `NiLight` family) | none |
| B | Shaders and materials | `BSShader`, `BSLightingShader`, `BSEffectShader`, `BSGrassShader`, `BSDistantTreeShader`, `BSBloodSplatterShader`, `BSParticleShader`, `BSUtilityShader`, `BSComputeShader`, `BSSkyShader`, `BSWaterShader`, `BSShaderProperty` and subclasses and controllers, `BSLightingShaderMaterial*`, `BSEffectShaderMaterial`, `BSWaterShaderMaterial`, texture sets | A |
| C | Batching, passes, camera, culling | `BSBatchRenderer`, `BSRenderPass`, `BSShaderAccumulator`, `NiAccumulator` family, `NiCamera`, `BSCompoundFrustum`, `NiCullingProcess` and subclasses, occlusion shapes and planes, portal graph | A, B |
| D | Image space, sky, water system | `BSImagespaceShader*`, `ImageSpace*` effects and manager, `TESImageSpace*`, `Sky`, `Sun`, `Clouds`, `Atmosphere`, `Precipitation`, `TESWeather`, fog properties, `TESWater*` | A, B, C |
| E | Shadows | `BSShadowLight` and its directional, parabolic and frustum subclasses, `ShadowSceneNode`, shadow-map descriptors and setup, shadow passes | A, B, C |

The task issues list the owners. TaylorTurnerIT owns D. The maintainer, awarebayes, owns E and is the
milestone coordinator and reviewer contact.

### A. Foundation

- **Entry points:** the ready list in the inventory below, easiest first. Small `BSGraphics::Renderer` accessors,
  `RendererShadowState` getters, texture and render-target helpers; then the `BSTriShape`, `BSLODTriShape` and
  `NiSkinPartition` constructors; then the lights.
- **Known blockers:** none of the `BSGraphics` renderer group is matched yet, and the public data names only a
  fraction of it (several hundred sibling-file member names are not placed). `Renderer::Init` has a give-up record.
  Most functions call Direct3D 11 through imports; declare them, never define them. State and buffer structures are
  best recovered from the CrashLogger layouts (`reconstruction/generated/crashlogger_pdb/types/`), as the contributor
  card describes.
- **Feeds Mudcrab:** render-target formats and the HDR chain (`findings/exterior-hdr-path-retail-facts.md`),
  sampler and rasteriser defaults, vertex channels and tangent frames of the shape classes, and which lights a
  geometry receives (`findings/point-lights-selection-retail-facts.md`).

### B. Shaders and materials

- **Entry points:** ready functions first (`ClearBSShaders` has 11 callers waiting on it), then the constructors
  and `ForEachTexture` / `CopyMembers` style methods of the property classes, then the material classes, which are
  about half matched already.
- **Known blockers:** the shader subclasses' technique and setup tables are large; the shader constructors share a
  shape across classes, so land one class and reuse its spelling. `BSShader::dtor` and the
  `BSLightingShaderProperty` constructor wait on an unmatched callee.
- **Feeds Mudcrab:** every row of the L1 table: ordinary lighting properties and flags, model-space normals,
  glow and emission controllers, alpha test and blend setup, tree and LOD materials, environment-map and eye
  materials, parallax, face, skin and hair tint, snow, landscape and effect shaders, and the sky and water shader
  shapes Mudcrab currently excludes. Related findings: `grass-retail-constants.md`, `landscape-normal-frame-retail-facts.md`,
  `near-t19-order-retail-facts.md`.

### C. Batching, passes, camera, culling

- **Entry points:** `BSBatchRenderer` list and group helpers, `BSRenderPass` getters, `NiAccumulator` constructors, then
  `NiCamera` frustum code and the culling-process test functions.
- **Known blockers:** it needs B's property and shader getters for the larger pass functions; the portal graph's
  two `SetRoomRoot` entries unlock several callers each. `NiCamera::WindowPointToRay` and
  `BSCompoundFrustum::SetActivePlaneState` wait on an unmatched callee.
- **Feeds Mudcrab:** transparency ordering (the L1 table says retail ordering is still missing), per-geometry light
  lists, culling and interior portal admission (`findings/interior-portal-admission.md`), and object LOD fade decisions.

### D. Image space, sky, water system

- **Entry points** include image-space managers and parameters, `Sky` and weather helpers, and `TESWater*`.
- **Known blockers** include A's render-target helpers, which image-space functions depend on.
- **Feeds Mudcrab** with findings on exterior fog and haze, sky and ambient light over the day, the HDR and
  image-space chain, water displacement and reflections.

### E. Shadows

- **Entry points** include ready methods on the shadow lights and `ShadowSceneNode`. The generated inventory
  lists them in size order.
- **Known blockers** include larger passes that depend on the light, shadow-map and culling setup.
- **Feeds Mudcrab** with findings on sun shadows and interior shadow-light admission.
  [Sun shadows retail facts](../../findings/sun-shadows-retail-facts.md)

## Avoiding collisions

1. **Claim per class.** Run `./sr claim --class <ClassName> --skip-conflicts` for the classes you start. Each class belongs
   to one workstream (the tables below); do not claim another workstream's class without a comment on its task issue.
   A claim lapses after 24 hours without activity and anyone may take it over, so keep a PR or comment moving.
2. **General rounds skip claimed classes.** `./sr next`, `claim --skip-conflicts` and the project's own queue read the same
   claim issues, so a claimed function is not offered to anyone else. Claims are advisory, not locks; staying inside
   your own classes is what avoids duplicated work.
3. **Existing open claims stay excluded.** The inventory counts functions under open claim issues as claimed.
   Ask in the claim issue before taking a class that overlaps it.
4. **One PR per round**, 50 to 200 functions, touching only `reconstruction/**` and `docs/cookbook-notes/**`
   ([contributor-card.md](../contributor-card.md)). Send lesson notes with it.
5. **Adjacent classes** are open to anyone through the normal claim route; they are not part of this milestone's count.

## Progress

The PR bot refreshes this block and the tracking and task issue bodies during hourly housekeeping when
`data/progress.json` changes on `main`. Run the same refresh manually with
`python3 tools/render_inventory.py --fetch-claims --update-doc docs/milestones/rendering.md --update-issues`.

<!-- inventory:start -->

Build `sse-steam-1-7-104`. The published queue lists 18868 of 18868 ready functions. Matched functions come from `data/progress.json`, and functions under 213 open claim issues are counted as claimed.

| Workstream | Known | Matched | Matched % | Claimed | Ready | Waiting | Unlisted | Open bytes |
|---|---:|---:|---:|---:|---:|---:|---:|---:|
| A: Foundation | 485 | 453 | 93.4% | 4 | 0 | 28 | 0 | 11195 |
| B: Shaders and materials | 520 | 419 | 80.6% | 30 | 8 | 63 | 0 | 56070 |
| C: Batching, passes, camera, culling | 367 | 322 | 87.7% | 14 | 2 | 29 | 0 | 21896 |
| D: Image space, sky, water system | 818 | 766 | 93.6% | 9 | 1 | 42 | 0 | 45595 |
| E: Shadows | 133 | 108 | 81.2% | 1 | 0 | 24 | 0 | 41226 |
| **Total A-E** | 2323 | 2068 | 89.0% | 58 | 11 | 186 | 0 | 175982 |
| Adjacent, not assigned | 1253 | 1105 | 88.2% | 66 | 9 | 73 | 0 | 82585 |

Known counts functions named in the CrashLogger tables or `data/progress.json`. Ready counts available functions in the published queue. Waiting covers give-ups, functions of unknown size and functions absent from the portion of the queue with complete coverage. Unlisted marks unknown readiness when the queue has incomplete coverage or is unavailable. Open bytes sum the sizes of the Ready, Waiting and Unlisted functions.

### Workstream A: Foundation

Scope: BSGraphics state, render targets, buffers, textures and resources, render geometry, lights.

| Group | Known | Matched | Claimed | Ready | Waiting | Unlisted | Main blocker | Unit area |
|---|---:|---:|---:|---:|---:|---:|---|---|
| A1 BSGraphics renderer and state | 70 | 58 | 1 | 0 | 11 | 0 | absent from the ready queue (6) | bsshader |
| A2 Render targets, buffers and depth-stencil | 9 | 9 | 0 | 0 | 0 | 0 |  | bsshader |
| A3 Shader manager, shader resources and textures | 76 | 74 | 0 | 0 | 2 | 0 | absent from the ready queue (2) | bsshader |
| A4 Lights | 89 | 79 | 1 | 0 | 9 | 0 | give-up record, register-schedule (5) | gamebryo |
| A5 Render geometry (shapes, skin instances) | 241 | 233 | 2 | 0 | 6 | 0 | give-up record, register-schedule (5) | gamebryo |

<details><summary>Classes of workstream A with unmatched functions</summary>

| Class | Group | Known | Matched | Claimed | Ready | Waiting | Unlisted | Sibling names not placed |
|---|---|---:|---:|---:|---:|---:|---:|---:|
| BSGraphics::Renderer | A1 | 64 | 54 | 1 | 0 | 9 | 0 | 0 |
| BSGraphics::State | A1 | 3 | 1 | 0 | 0 | 2 | 0 | 0 |
| BSScaleformExternalTexture | A3 | 6 | 5 | 0 | 0 | 1 | 0 | 0 |
| BSShaderManager | A3 | 5 | 4 | 0 | 0 | 1 | 0 | 0 |
| BSLight | A4 | 20 | 13 | 1 | 0 | 6 | 0 | 105 |
| NiPointLight | A4 | 17 | 15 | 0 | 0 | 2 | 0 | 17 |
| CalculateActiveNonShadowCasterLights | A4 | 1 | 0 | 0 | 0 | 1 | 0 | 0 |
| BSGeometry | A5 | 28 | 26 | 0 | 0 | 2 | 0 | 52 |
| BSTriShape | A5 | 20 | 17 | 1 | 0 | 2 | 0 | 13 |
| NiGeometryData | A5 | 13 | 11 | 1 | 0 | 1 | 0 | 84 |
| BSMeshLODTriShape | A5 | 11 | 10 | 0 | 0 | 1 | 0 | 0 |

</details>

### Workstream B: Shaders and materials

Scope: shader classes, shader properties, materials, sky and water shaders.

| Group | Known | Matched | Claimed | Ready | Waiting | Unlisted | Main blocker | Unit area |
|---|---:|---:|---:|---:|---:|---:|---|---|
| B1 Shader classes (lighting, effect, grass, tree, blood, particle, utility) | 61 | 40 | 7 | 1 | 13 | 0 | absent from the ready queue (12) | bsshader |
| B2 Shader properties and their controllers | 220 | 176 | 10 | 1 | 33 | 0 | absent from the ready queue (29) | bsshader |
| B3 Shader materials and texture sets | 180 | 158 | 7 | 5 | 10 | 0 | absent from the ready queue (9) | bsshader |
| B4 Sky and water shaders, properties and materials | 59 | 45 | 6 | 1 | 7 | 0 | absent from the ready queue (6) | bsshader |

<details><summary>Classes of workstream B with unmatched functions</summary>

| Class | Group | Known | Matched | Claimed | Ready | Waiting | Unlisted | Sibling names not placed |
|---|---|---:|---:|---:|---:|---:|---:|---:|
| BSLightingShader | B1 | 13 | 10 | 1 | 1 | 1 | 0 | 70 |
| BSUtilityShader | B1 | 9 | 6 | 1 | 0 | 2 | 0 | 25 |
| BSEffectShader | B1 | 7 | 4 | 1 | 0 | 2 | 0 | 26 |
| BSGrassShader | B1 | 6 | 1 | 2 | 0 | 3 | 0 | 24 |
| BSDistantTreeShader | B1 | 5 | 3 | 0 | 0 | 2 | 0 | 34 |
| BSParticleShader | B1 | 5 | 2 | 2 | 0 | 1 | 0 | 0 |
| BSComputeShader | B1 | 4 | 3 | 0 | 0 | 1 | 0 | 5 |
| GetLightingShaderDefines | B1 | 1 | 0 | 0 | 0 | 1 | 0 | 0 |
| BSEffectShaderProperty | B2 | 62 | 36 | 5 | 0 | 21 | 0 | 55 |
| BSLightingShaderProperty | B2 | 29 | 20 | 3 | 1 | 5 | 0 | 97 |
| BSShaderProperty | B2 | 19 | 17 | 0 | 0 | 2 | 0 | 83 |
| BSDistantTreeShaderProperty | B2 | 13 | 11 | 1 | 0 | 1 | 0 | 18 |
| BSGrassShaderProperty | B2 | 13 | 12 | 1 | 0 | 0 | 0 | 23 |
| BSShaderPropertyLightData | B2 | 5 | 2 | 0 | 0 | 3 | 0 | 0 |
| OnLoadTextureSet | B2 | 1 | 0 | 0 | 0 | 1 | 0 | 0 |
| BSLightingShaderMaterialEnvmap | B3 | 14 | 13 | 0 | 0 | 1 | 0 | 9 |
| BSLightingShaderMaterialBase | B3 | 13 | 12 | 0 | 1 | 0 | 0 | 0 |
| BSLightingShaderMaterialMultiLayerParallax | B3 | 13 | 11 | 0 | 2 | 0 | 0 | 9 |
| BSLightingShaderMaterialParallaxOcc | B3 | 12 | 11 | 1 | 0 | 0 | 0 | 14 |
| BSLightingShaderMaterialParallax | B3 | 11 | 9 | 0 | 1 | 1 | 0 | 9 |
| BSLightingShaderMaterialSnow | B3 | 11 | 10 | 0 | 0 | 1 | 0 | 0 |
| BSLightingShaderMaterialFacegen | B3 | 10 | 8 | 2 | 0 | 0 | 0 | 0 |
| BSLightingShaderMaterialLODLandscape | B3 | 10 | 9 | 1 | 0 | 0 | 0 | 10 |
| BSLightingShaderMaterialLandscape | B3 | 10 | 8 | 0 | 1 | 1 | 0 | 0 |
| BSShaderMaterial | B3 | 10 | 9 | 1 | 0 | 0 | 0 | 12 |
| BSEffectShaderMaterial | B3 | 9 | 8 | 0 | 0 | 1 | 0 | 13 |
| BSLightingShaderMaterialFacegenTint | B3 | 9 | 7 | 0 | 0 | 2 | 0 | 3 |
| BSLightingShaderMaterialHairTint | B3 | 8 | 6 | 0 | 0 | 2 | 0 | 5 |
| BSTextureSet | B3 | 5 | 2 | 2 | 0 | 1 | 0 | 0 |
| BSWaterShaderProperty | B4 | 21 | 16 | 2 | 0 | 3 | 0 | 24 |
| BSSkyShaderProperty | B4 | 14 | 12 | 2 | 0 | 0 | 0 | 24 |
| BSWaterShaderMaterial | B4 | 14 | 13 | 0 | 1 | 0 | 0 | 9 |
| BSWaterShader | B4 | 7 | 2 | 2 | 0 | 3 | 0 | 39 |
| BSSkyShader | B4 | 3 | 2 | 0 | 0 | 1 | 0 | 0 |

</details>

### Workstream C: Batching, passes, camera, culling

Scope: render passes, batch renderer, accumulators, camera, frustum, culling, portals.

| Group | Known | Matched | Claimed | Ready | Waiting | Unlisted | Main blocker | Unit area |
|---|---:|---:|---:|---:|---:|---:|---|---|
| C1 Render passes, batch renderer, accumulators | 138 | 121 | 7 | 0 | 10 | 0 | absent from the ready queue (6) | bsshader |
| C2 Camera, frustum, culling, occlusion and portals | 229 | 201 | 7 | 2 | 19 | 0 | absent from the ready queue (17) | gamebryo |

<details><summary>Classes of workstream C with unmatched functions</summary>

| Class | Group | Known | Matched | Claimed | Ready | Waiting | Unlisted | Sibling names not placed |
|---|---|---:|---:|---:|---:|---:|---:|---:|
| BSShaderAccumulator | C1 | 49 | 45 | 2 | 0 | 2 | 0 | 145 |
| BSBatchRenderer | C1 | 37 | 27 | 3 | 0 | 7 | 0 | 0 |
| NiAlphaAccumulator | C1 | 12 | 11 | 1 | 0 | 0 | 0 | 12 |
| BSShaderProperty::RenderPassArray | C1 | 7 | 6 | 1 | 0 | 0 | 0 | 0 |
| CullJob_SetupDeferredAppend | C1 | 1 | 0 | 0 | 0 | 1 | 0 | 0 |
| NiCamera | C2 | 34 | 30 | 0 | 0 | 4 | 0 | 36 |
| BSCompoundFrustum | C2 | 29 | 22 | 1 | 1 | 5 | 0 | 0 |
| BSCullingProcess | C2 | 29 | 26 | 0 | 0 | 3 | 0 | 0 |
| BSPortalGraph | C2 | 23 | 20 | 1 | 1 | 1 | 0 | 0 |
| BSOcclusionPlane | C2 | 18 | 17 | 0 | 0 | 1 | 0 | 30 |
| BSOcclusionBox | C2 | 17 | 14 | 0 | 0 | 3 | 0 | 19 |
| BSParabolicCullingProcess | C2 | 14 | 13 | 1 | 0 | 0 | 0 | 0 |
| BSPortalGraphEntry | C2 | 12 | 11 | 1 | 0 | 0 | 0 | 19 |
| BSCubeMapCamera | C2 | 7 | 6 | 1 | 0 | 0 | 0 | 11 |
| BSGeometryListCullingProcess | C2 | 6 | 5 | 0 | 0 | 1 | 0 | 0 |
| NiFrustumPlanes | C2 | 2 | 1 | 1 | 0 | 0 | 0 | 0 |
| PruneFrustumPlanes | C2 | 1 | 0 | 0 | 0 | 1 | 0 | 0 |
| SetupCullingJobManager | C2 | 1 | 0 | 1 | 0 | 0 | 0 | 0 |

</details>

### Workstream D: Image space, sky, water system

Scope: image space, sky, weather, fog, water.

| Group | Known | Matched | Claimed | Ready | Waiting | Unlisted | Main blocker | Unit area |
|---|---:|---:|---:|---:|---:|---:|---|---|
| D2 Image space: manager, effects and image-space shaders | 681 | 654 | 5 | 1 | 21 | 0 | absent from the ready queue (21) | bsshader |
| D3 Sky, sun, clouds, weather and fog | 93 | 75 | 2 | 0 | 16 | 0 | absent from the ready queue (14) | skyrim_shared |
| D4 Water system, displacement and reflections | 44 | 37 | 2 | 0 | 5 | 0 | absent from the ready queue (5) | skyrim_shared |

<details><summary>Classes of workstream D with unmatched functions</summary>

| Class | Group | Known | Matched | Claimed | Ready | Waiting | Unlisted | Sibling names not placed |
|---|---|---:|---:|---:|---:|---:|---:|---:|
| BSImagespaceShader | D2 | 23 | 22 | 1 | 0 | 0 | 0 | 29 |
| TESImageSpaceModifier | D2 | 15 | 11 | 0 | 0 | 4 | 0 | 0 |
| ImageSpaceEffect | D2 | 11 | 10 | 0 | 0 | 1 | 0 | 0 |
| ImageSpaceEffectGetHit | D2 | 8 | 7 | 1 | 0 | 0 | 0 | 0 |
| ImageSpaceModifierInstanceForm | D2 | 8 | 5 | 0 | 0 | 3 | 0 | 19 |
| ImageSpaceShaderParam | D2 | 8 | 7 | 1 | 0 | 0 | 0 | 0 |
| TESImageSpace | D2 | 8 | 7 | 0 | 0 | 1 | 0 | 0 |
| ImageSpaceEffectNoise | D2 | 7 | 5 | 2 | 0 | 0 | 0 | 0 |
| BSImagespaceShaderWaterFlow | D2 | 6 | 5 | 0 | 0 | 1 | 0 | 0 |
| TESImagespaceManager | D2 | 6 | 5 | 0 | 0 | 1 | 0 | 0 |
| ImageSpaceEffectDepthOfField | D2 | 5 | 4 | 0 | 0 | 1 | 0 | 0 |
| ImageSpaceEffectRefraction | D2 | 5 | 4 | 0 | 0 | 1 | 0 | 0 |
| BSImagespaceShaderISLightingCompositeMenu | D2 | 4 | 3 | 0 | 1 | 0 | 0 | 0 |
| ImageSpaceEffectHDR | D2 | 3 | 1 | 0 | 0 | 2 | 0 | 0 |
| ImageSpaceEffectMap | D2 | 3 | 2 | 0 | 0 | 1 | 0 | 0 |
| ImageSpaceEffectVolumetricLighting | D2 | 3 | 2 | 0 | 0 | 1 | 0 | 0 |
| ImageSpaceEffectWaterDisplacement | D2 | 3 | 2 | 0 | 0 | 1 | 0 | 0 |
| ImageSpaceEffectWorldMap | D2 | 3 | 2 | 0 | 0 | 1 | 0 | 0 |
| ImageSpaceEffectParam | D2 | 2 | 1 | 0 | 0 | 1 | 0 | 0 |
| ImageSpaceEffectRadialBlur | D2 | 2 | 1 | 0 | 0 | 1 | 0 | 0 |
| Sky | D3 | 43 | 34 | 2 | 0 | 7 | 0 | 145 |
| Sun | D3 | 7 | 6 | 0 | 0 | 1 | 0 | 0 |
| Precipitation | D3 | 6 | 2 | 0 | 0 | 4 | 0 | 0 |
| TESWeather | D3 | 6 | 4 | 0 | 0 | 2 | 0 | 0 |
| Clouds | D3 | 3 | 2 | 0 | 0 | 1 | 0 | 0 |
| Stars | D3 | 3 | 2 | 0 | 0 | 1 | 0 | 0 |
| TESWaterForm | D4 | 17 | 16 | 0 | 0 | 1 | 0 | 134 |
| TESWaterSystem | D4 | 17 | 14 | 1 | 0 | 2 | 0 | 0 |
| TESWaterDisplacement | D4 | 5 | 4 | 0 | 0 | 1 | 0 | 0 |
| TESWaterReflections | D4 | 3 | 2 | 0 | 0 | 1 | 0 | 0 |
| TESWaterNormals | D4 | 2 | 1 | 1 | 0 | 0 | 0 | 0 |

</details>

### Workstream E: Shadows

Scope: shadow lights, shadow scene node, shadow-map setup and shadow passes.

| Group | Known | Matched | Claimed | Ready | Waiting | Unlisted | Main blocker | Unit area |
|---|---:|---:|---:|---:|---:|---:|---|---|
| E1 Shadow lights, scene node, maps and passes | 133 | 108 | 1 | 0 | 24 | 0 | give-up record, register-schedule (16) | bsshader |

<details><summary>Classes of workstream E with unmatched functions</summary>

| Class | Group | Known | Matched | Claimed | Ready | Waiting | Unlisted | Sibling names not placed |
|---|---|---:|---:|---:|---:|---:|---:|---:|
| ShadowSceneNode | E1 | 62 | 52 | 1 | 0 | 9 | 0 | 120 |
| BSShadowLight | E1 | 19 | 18 | 0 | 0 | 1 | 0 | 55 |
| BSShadowDirectionalLight | E1 | 18 | 13 | 0 | 0 | 5 | 0 | 10 |
| BSShadowParabolicLight | E1 | 12 | 9 | 0 | 0 | 3 | 0 | 9 |
| BSShadowFrustumLight | E1 | 7 | 6 | 0 | 0 | 1 | 0 | 10 |
| BSTArray_ShadowmapDescriptor_ | E1 | 3 | 2 | 0 | 0 | 1 | 0 | 0 |
| CalculateActiveShadowCasterLights | E1 | 1 | 0 | 0 | 0 | 1 | 0 | 0 |
| CalculateAndDrawShadowCasterLights | E1 | 1 | 0 | 0 | 0 | 1 | 0 | 0 |
| RenderVolumetricLightingShadowMaps | E1 | 1 | 0 | 0 | 0 | 1 | 0 | 0 |
| ShadowSceneNode_SetShadowCasterLightArrayEntry | E1 | 1 | 0 | 0 | 0 | 1 | 0 | 0 |

</details>

### Adjacent: Adjacent

Scope: listed for context, owned by the general rounds.

| Group | Known | Matched | Claimed | Ready | Waiting | Unlisted | Main blocker | Unit area |
|---|---:|---:|---:|---:|---:|---:|---|---|
| X1 Particle systems and emitters | 771 | 717 | 36 | 6 | 12 | 0 | absent from the ready queue (11) | gamebryo |
| X2 Scaleform UI renderer | 49 | 37 | 5 | 1 | 6 | 0 | absent from the ready queue (6) | thirdparty |
| X3 Game cameras and camera states | 165 | 127 | 6 | 2 | 30 | 0 | absent from the ready queue (30) | skyrim |
| X4 Render-related forms, decals, effects, grass and LOD | 268 | 224 | 19 | 0 | 25 | 0 | absent from the ready queue (23) | skyrim_shared |

<details><summary>Classes of adjacent with unmatched functions</summary>

| Class | Group | Known | Matched | Claimed | Ready | Waiting | Unlisted | Sibling names not placed |
|---|---|---:|---:|---:|---:|---:|---:|---:|
| NiPSysEmitterCtlr | X1 | 27 | 23 | 2 | 1 | 1 | 0 | 30 |
| NiParticleSystem | X1 | 25 | 15 | 6 | 2 | 2 | 0 | 0 |
| BSParticleSystemManager | X1 | 21 | 16 | 3 | 0 | 2 | 0 | 0 |
| NiPSysGravityModifier | X1 | 15 | 13 | 1 | 1 | 0 | 0 | 0 |
| NiPSysMeshEmitter | X1 | 14 | 11 | 1 | 0 | 2 | 0 | 33 |
| NiParticles | X1 | 14 | 10 | 4 | 0 | 0 | 0 | 24 |
| BSPSysInheritVelocityModifier | X1 | 13 | 11 | 2 | 0 | 0 | 0 | 0 |
| NiPSysAgeDeathModifier | X1 | 13 | 12 | 1 | 0 | 0 | 0 | 0 |
| BSPSysMultiTargetEmitterCtlr | X1 | 12 | 11 | 1 | 0 | 0 | 0 | 0 |
| NiParticleMeshes | X1 | 12 | 10 | 1 | 1 | 0 | 0 | 0 |
| NiPSysGravityFieldModifier | X1 | 11 | 10 | 1 | 0 | 0 | 0 | 0 |
| NiPSysMeshUpdateModifier | X1 | 11 | 10 | 1 | 0 | 0 | 0 | 0 |
| BSPSysSimpleColorModifier | X1 | 10 | 9 | 1 | 0 | 0 | 0 | 0 |
| BSPSysArrayEmitter | X1 | 9 | 7 | 1 | 0 | 1 | 0 | 23 |
| NiPSysAirFieldModifier | X1 | 9 | 8 | 1 | 0 | 0 | 0 | 0 |
| NiPSysDragModifier | X1 | 9 | 8 | 1 | 0 | 0 | 0 | 0 |
| NiPSysCollider | X1 | 8 | 7 | 0 | 1 | 0 | 0 | 0 |
| NiPSysUpdateCtlr | X1 | 8 | 6 | 2 | 0 | 0 | 0 | 0 |
| NiPSysVolumeEmitter | X1 | 8 | 7 | 1 | 0 | 0 | 0 | 0 |
| NiParticlesData | X1 | 8 | 7 | 1 | 0 | 0 | 0 | 0 |
| NiPSysPlanarCollider | X1 | 7 | 5 | 1 | 0 | 1 | 0 | 0 |
| NiPSysResetOnLoopCtlr | X1 | 7 | 6 | 0 | 0 | 1 | 0 | 0 |
| NiPSysSphericalCollider | X1 | 6 | 5 | 0 | 0 | 1 | 0 | 0 |
| NiParticleMeshesData | X1 | 6 | 5 | 1 | 0 | 0 | 0 | 0 |
| BGSShaderParticleGeometryData | X1 | 4 | 3 | 1 | 0 | 0 | 0 | 0 |
| NiPSysEmitterCtlrData | X1 | 4 | 3 | 1 | 0 | 0 | 0 | 0 |
| BSParticleShaderCollisionEmitter | X1 | 3 | 2 | 0 | 0 | 1 | 0 | 4 |
| Scaleform::Render::Text::DocView | X2 | 15 | 12 | 1 | 0 | 2 | 0 | 0 |
| Scaleform::Render::Text | X2 | 6 | 2 | 0 | 1 | 3 | 0 | 0 |
| Scaleform::Render::Text::Paragraph | X2 | 2 | 0 | 2 | 0 | 0 | 0 | 0 |
| Scaleform::Render::GradientData | X2 | 1 | 0 | 1 | 0 | 0 | 0 | 0 |
| Scaleform::Render::Text::LineBuffer | X2 | 1 | 0 | 0 | 0 | 1 | 0 | 0 |
| Scaleform::Render::Text::StyledText | X2 | 1 | 0 | 1 | 0 | 0 | 0 | 0 |
| PlayerCamera | X3 | 55 | 39 | 4 | 1 | 11 | 0 | 144 |
| DragonCameraState | X3 | 14 | 12 | 0 | 0 | 2 | 0 | 0 |
| HorseCameraState | X3 | 13 | 8 | 0 | 0 | 5 | 0 | 6 |
| LocalMapCamera | X3 | 12 | 10 | 0 | 0 | 2 | 0 | 0 |
| FreeCameraState | X3 | 10 | 8 | 1 | 0 | 1 | 0 | 0 |
| VATSCameraState | X3 | 9 | 7 | 0 | 0 | 2 | 0 | 0 |
| TweenMenuCameraState | X3 | 8 | 6 | 0 | 0 | 2 | 0 | 0 |
| PlayerCameraTransitionState | X3 | 7 | 4 | 0 | 1 | 2 | 0 | 0 |
| BleedoutCameraState | X3 | 5 | 2 | 1 | 0 | 2 | 0 | 0 |
| RaceSexCamera | X3 | 4 | 3 | 0 | 0 | 1 | 0 | 0 |
| TESGrass | X4 | 32 | 31 | 0 | 0 | 1 | 0 | 22 |
| BGSLightingTemplate | X4 | 22 | 20 | 0 | 0 | 2 | 0 | 67 |
| BSTerrainEffect | X4 | 18 | 11 | 5 | 0 | 2 | 0 | 0 |
| ShaderReferenceEffect | X4 | 17 | 13 | 2 | 0 | 2 | 0 | 0 |
| TESLandTexture | X4 | 15 | 12 | 2 | 0 | 1 | 0 | 0 |
| TESEffectShader | X4 | 14 | 13 | 0 | 0 | 1 | 0 | 83 |
| BSTempEffectGeometryDecal | X4 | 13 | 10 | 2 | 0 | 1 | 0 | 0 |
| BGSTextureSet | X4 | 12 | 10 | 1 | 0 | 1 | 0 | 0 |
| BSTempEffectSimpleDecal | X4 | 12 | 10 | 1 | 0 | 1 | 0 | 36 |
| GrassManager | X4 | 10 | 2 | 0 | 0 | 8 | 0 | 0 |
| BSTempEffectParticle | X4 | 9 | 7 | 0 | 0 | 2 | 0 | 0 |
| BGSMaterialType | X4 | 8 | 6 | 0 | 0 | 2 | 0 | 0 |
| BGSDecalNode | X4 | 7 | 5 | 1 | 0 | 1 | 0 | 20 |
| BGSReferenceEffect | X4 | 7 | 5 | 2 | 0 | 0 | 0 | 0 |
| BGSVolumetricLighting | X4 | 5 | 4 | 1 | 0 | 0 | 0 | 0 |
| BSDecalPlacementVectorExtraData | X4 | 5 | 3 | 2 | 0 | 0 | 0 | 0 |

</details>

<details><summary>Entry points</summary>

**Workstream A entry points** (names are CrashLogger-derived, CRASHLOGGER_PDB(59818@2026.10.24))

| RVA | Name | Size | State | Callers unlocked |
|---|---|---:|---|---:|

**Workstream B entry points** (names are CrashLogger-derived, CRASHLOGGER_PDB(59818@2026.10.24))

| RVA | Name | Size | State | Callers unlocked |
|---|---|---:|---|---:|
| `0x154c9a0` | BSLightingShader::SetupTexture | 94 | ready | 0 |
| `0x15260f0` | BSLightingShaderMaterialParallax::GetTextures | 106 | ready | 0 |
| `0x1523970` | BSLightingShaderMaterialBase::DoIsCopy_1412CF0D0 | 175 | ready | 0 |
| `0x15278c0` | BSLightingShaderMaterialLandscape::ReceiveValuesFromRootMaterial | 230 | ready | 0 |
| `0x11f0490` | BSWaterShaderMaterial::GetDefault | 241 | ready | 0 |
| `0x15283a0` | BSLightingShaderMaterialMultiLayerParallax::CopyMembers | 279 | ready | 0 |
| `0x1528a00` | BSLightingShaderMaterialMultiLayerParallax::LoadBinary | 324 | ready | 0 |
| `0x15195d0` | BSLightingShaderProperty::InitializeShader | 360 | ready | 0 |

**Workstream C entry points** (names are CrashLogger-derived, CRASHLOGGER_PDB(59818@2026.10.24))

| RVA | Name | Size | State | Callers unlocked |
|---|---|---:|---|---:|
| `0xfdacc0` | BSPortalGraph::RemoveByPointer | 228 | ready | 0 |
| `0xff7790` | BSCompoundFrustum::Process | 552 | ready | 0 |

**Workstream D entry points** (names are CrashLogger-derived, CRASHLOGGER_PDB(59818@2026.10.24))

| RVA | Name | Size | State | Callers unlocked |
|---|---|---:|---|---:|
| `0x150a7e0` | BSImagespaceShaderISLightingCompositeMenu::Unk_0D | 50 | ready | 0 |

**Workstream E entry points** (names are CrashLogger-derived, CRASHLOGGER_PDB(59818@2026.10.24))

| RVA | Name | Size | State | Callers unlocked |
|---|---|---:|---|---:|

</details>

<!-- inventory:end -->
