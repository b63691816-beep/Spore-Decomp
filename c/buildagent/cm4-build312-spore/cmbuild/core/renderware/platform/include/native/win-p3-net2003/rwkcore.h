// bridge: classes defined in this PDB header (from C11 line info / name match)
#include <rw/oldanimation/Controller.h>
#include <rw/oldanimation/ControllerFormat.h>
#include <rw/oldanimation/HashedNameList.h>
#include <rw/oldanimation/KeyframeAnimation.h>
// stage 1b (neighbour/namespace heuristic, verify by build)
#include <rw/oldanimation/BlendInfo.h>
#include <rw/oldanimation/Blender.h>
#include <rw/oldanimation/CompressionInfo.h>
#include <rw/oldanimation/FeatherInterpolator.h>
#include <rw/oldanimation/KeyframeCacheFooter.h>
#include <rw/oldanimation/KeyframeFooter.h>
#include <rw/oldanimation/ObjectType.h>
#include <rw/oldanimation/OffsetScale.h>
#include <rw/oldanimation/QuatPosFormat.h>
#include <rw/oldanimation/QuatPosFormatUnion.h>
#include <rw/oldanimation/QuatRealFormat.h>
#include <rw/oldanimation/QuatRealFormatUnion.h>
#include <rw/oldanimation/Remapper.h>
#include <rw/oldanimation/RwkCompressionScheme.h>
#include <rw/oldanimation/SequenceHeader.h>
#include <rw/oldanimation/Skeleton.h>
#include <rw/oldanimation/WeightedBlender.h>
#include <rw/oldanimation/remapDataPtr.h>
// stage 1d (usage heuristic: type used by modules including this header, verify by build)
#include <SP/cSkinSinkOverride.h>
