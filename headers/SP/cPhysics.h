#pragma once
namespace SP { class cContactPoint; }
namespace SP { class cCollidable; }
#include "eastl/equal_to_unsigned_int_.h"
#include "eastl/hash_map_unsigned_int_SP__cCollidable___eastl__hash_unsigned_int__eastl__equal_to_unsigned_09a7f05d.h"
#include "eastl/hash_unsigned_int_.h"
#include "eastl/less_int_.h"
#include "eastl/less_unsigned_int_.h"
#include "eastl/pair_int_float_.h"
#include "eastl/pair_int_unsigned_int_.h"
#include "eastl/pair_unsigned_int_unsigned_int_.h"
#include "eastl/vector_eastl__pair_int_float__eastl__allocator_.h"
#include "eastl/vector_eastl__pair_int_unsigned_int__eastl__allocator_.h"
#include "eastl/vector_eastl__pair_unsigned_int_unsigned_int__eastl__allocator_.h"
#include "eastl/vector_map_int_float_eastl__less_int__eastl__allocator_eastl__vector_eastl__pair_int_float_2f2dc88f.h"
#include "eastl/vector_map_int_unsigned_int_eastl__less_int__eastl__allocator_eastl__vector_eastl__pair_in_6e7213ec.h"
#include "eastl/vector_map_unsigned_int_unsigned_int_eastl__less_unsigned_int__eastl__allocator_eastl__vec_d1db9e51.h"
// Generated from App1.pdb TPI stream - type_index=0x2f83d, size=0xb0
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class SAP3;

namespace SP {
    class cPhysics
    {
    public:
        unsigned int mFrameCount;  // 0x0
        SAP3 * mSAP;  // 0x4
        cSPObjectPoolT<SP::cContactPoint,2048> mContacts;  // 0x8
        eastl::vector_map_int_unsigned_int_eastl__less_int__eastl__allocator_eastl__vector_eastl__pair_int_unsigned_int__eastl__allocator___ mContactLookup;  // 0x24
        cSPObjectPoolT<SP::cCollidable,4096> mCollidables;  // 0x38
        eastl::hash_map_unsigned_int_SP__cCollidable___eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__eastl__allocator_0_ mIdToCollidable;  // 0x54
        eastl::vector_map_int_float_eastl__less_int__eastl__allocator_eastl__vector_eastl__pair_int_float__eastl__allocator___ mIgnoredCollisionPairs;  // 0x74
        eastl::vector_map_unsigned_int_unsigned_int_eastl__less_unsigned_int__eastl__allocator_eastl__vector_eastl__pair_unsigned_int_unsigned_int__eastl__allocator___ mCollisionGroups;  // 0x88
        float mSeparationBiasMultiplier;  // 0x9c
        float mMaxAllowedPenetration;  // 0xa0
        float mDefaultRestitution;  // 0xa4
        float mBestFitBBoxThreshold;  // 0xa8
        int mContactPointSolverIterations;  // 0xac
        cPhysics(const SP::cPhysics *);
        cPhysics();
        ~cPhysics();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cPhysics) == 0xb0, "SP::cPhysics size mismatch vs pre-release PDB");
}
