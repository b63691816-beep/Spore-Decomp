// bridge: classes defined in this PDB header (from C11 line info / name match)
#include <rw/audio/core/HELPER_CMpegBase.h>
// stage 1b (neighbour/namespace heuristic, verify by build)
#include <rw/audio/core/HELPER_CEALayer3.h>
#include <rw/audio/core/HELPER_CEALayer3DecF.h>
#include <rw/audio/core/HELPER_CMpegBase_DecodeMethod.h>
#include <rw/audio/core/HELPER_CMpegLayer3Base.h>
#include <rw/audio/core/HELPER_SBI.h>
// stage 1c (dependency heuristic, verify by build)
#include <rw/audio/core/HELPER_AntiAliasCoefficients.h>
#include <rw/audio/core/HELPER_GranuleInfo.h>
#include <rw/audio/core/HELPER_HuffCountTable.h>
#include <rw/audio/core/HELPER_HuffTable.h>
#include <rw/audio/core/HELPER_Layer3ScaleFactors.h>
