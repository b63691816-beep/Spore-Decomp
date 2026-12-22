// bridge: classes defined in this PDB header (from C11 line info / name match)
#include <EA/ResourceMan/Key.h>
#include <EA/ResourceMan/KeyFilter.h>
#include <EA/ResourceMan/KeyFilterByGroup.h>
#include <EA/ResourceMan/KeyFilterByType.h>
#include <EA/ResourceMan/KeyFilterByTypeAndGroup.h>
#include <EA/ResourceMan/KeyHash.h>
// stage 1c (dependency heuristic, verify by build)
#include <EA/Audio/AudioConfigurationsKeyFilter.h>
#include <EA/Audio/AudioSampleDataKeyFilter.h>
#include <SP/Audio/AllResourcesKeyFilter.h>
#include <SP/Audio/_anonymous_namespace_/cMixModeKeyFilter.h>
#include <SP/CLAIM_NEST_memory_block.h>
#include <SP/_anonymous_namespace_/cReplaceInfo.h>
#include <SP/cBakeRequest.h>
#include <SP/cSPEradicateInfo.h>
#include <SP/sAssetData.h>
