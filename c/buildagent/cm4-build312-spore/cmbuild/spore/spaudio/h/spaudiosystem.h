// bridge: classes defined in this PDB header (from C11 line info / name match)
#include <SP/Audio/cSystem.h>
// stage 1c (dependency heuristic, verify by build)
#include <EA/AutoRefCount_SP__Audio__cAudioPreferences_.h>
#include <EA/AutoRefCount_SP__Audio__cEAPDVoiceManager_.h>
#include <EA/AutoRefCount_SP__Audio__cEventModifier_.h>
#include <EA/AutoRefCount_SP__Audio__cFactoryBinaryEAPD_.h>
#include <EA/AutoRefCount_SP__Audio__cIAmbienceLayerManager_.h>
#include <EA/AutoRefCount_SP__Audio__cIAudioGonzagoAccessor_.h>
#include <EA/AutoRefCount_SP__Audio__cListener_.h>
#include <EA/AutoRefCount_SP__Audio__cMixModeManager_.h>
#include <SP/Audio/cISystem.h>
#include <SP/cIMWModelHandler.h>
// stage 1d (usage heuristic: type used by modules including this header, verify by build)
#include <SP/Audio/_anonymous_namespace_/cAudioCheat.h>
#include <SP/Audio/cAudioEventCheat.h>
#include <SP/Audio/cAudioSystemCheat.h>
#include <SP/Audio/cUserMusicCheat.h>
