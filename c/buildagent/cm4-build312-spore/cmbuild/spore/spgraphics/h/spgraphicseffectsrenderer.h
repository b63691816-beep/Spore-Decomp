// bridge: classes defined in this PDB header (from C11 line info / name match)
#include <SP/cEffectsCameraManager.h>
#include <SP/cEffectsModel.h>
#include <SP/cEffectsRenderer.h>
#include <SP/cEffectsModel_tDispatchData.h>
#include <SP/cEffectsRenderer_cModelParticleSet.h>
#include <SP/cEffectsRenderer_cSingleModel.h>
#include <SP/cEffectsRenderer_cTextureParticleSet.h>
// stage 1b (neighbour/namespace heuristic, verify by build)
#include <SP/cEffectsRendererSystem.h>
// stage 1c (dependency heuristic, verify by build)
#include <EA/AutoRefCount_SP__cBackgroundScreenEffects_.h>
#include <EA/AutoRefCount_SP__cForegroundScreenEffects_.h>
#include <EA/AutoRefCount_SP__cRTTCapture_.h>
#include <EA/AutoRefCount_SP__cShadowMapping_.h>
#include <EA/Swarm/cIModelParticleRenderer.h>
#include <EA/Swarm/cITextureParticleRenderer.h>
// stage 1d (usage heuristic: type used by modules including this header, verify by build)
#include <EA/Swarm/cICameraManager.h>
