// bridge: classes defined in this PDB header (from C11 line info / name match)
#include <SP/cSPCreatureAnimFactory.h>
#include <SP/cSPCreatureAnimManager.h>
#include <SP/cSPCreatureAnimResourceWrapper.h>
#include <SP/cSPCreatureAnimWorld.h>
#include <SP/cSPCreatureAnimManager_AnimLogLess.h>
#include <SP/cSPCreatureAnimManager_AnimLogMapKey.h>
// stage 1c (dependency heuristic, verify by build)
#include <EA/AutoRefCount_SP__cSPCreatureAnimManager_.h>
// stage 1d (usage heuristic: type used by modules including this header, verify by build)
#include <EA/AutoRefCount_EA__Sockets__DatagramSocket_.h>
#include <EA/AutoRefCount_SP__cSPCreatureAnimResourceWrapper_.h>
#include <EA/AutoRefCount_nSPCreatureAnim__creature_static_data_.h>
#include <SP/_anonymous_namespace_/cAllowLocomotionCommand.h>
#include <SP/_anonymous_namespace_/cAnimCommand.h>
#include <SP/_anonymous_namespace_/cAnimIDCommand.h>
#include <SP/_anonymous_namespace_/cAnimInstanceIdCommand.h>
#include <SP/_anonymous_namespace_/cAnimListCommandState.h>
#include <SP/_anonymous_namespace_/cAnimManagerCheat.h>
#include <SP/_anonymous_namespace_/cAnimNameCommand.h>
#include <SP/_anonymous_namespace_/cDurationCommand.h>
#include <SP/_anonymous_namespace_/cEndModeCommand.h>
#include <SP/_anonymous_namespace_/cIdleCommand.h>
#include <SP/_anonymous_namespace_/cScaleSpeedCommand.h>
