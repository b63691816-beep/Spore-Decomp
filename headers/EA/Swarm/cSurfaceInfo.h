#pragma once
#include "eastl/bitset_14_.h"
#include "eastl/vector_rw__math__fpu__Vector3Template_float_0__eastl__sp_vector_allocator_.h"
#include "rw/math/fpu/Vector3Template_float_0_.h"
// Generated from App1.pdb TPI stream - type_index=0x25031, size=0x50
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Swarm {
        class cSurfaceInfo
        {
        public:
        enum tFlags {
                kFlagCollide = 0,
                kFlagPinToSurface = 1,
                kFlagPinMoveToSurface = 2,
                kFlagEmitPinToSurface = 3,
                kFlagRepel = 4,
                kFlagAlign = 5,
                kFlagSourceSpace = 6,
                kFlagWorldSpace = 7,
                kFlagUser1 = 8,
                kFlagUser2 = 9,
                kFlagUser3 = 10,
                kFlagUser4 = 11,
                kFlagUser5 = 12,
                kFlagUser6 = 13,
                kMaxFlags = 14,
            };
            eastl::bitset_14_ mFlags;  // 0x0
            uint64 mID;  // 0x8
            float mBounce;  // 0x10
            float mSlide;  // 0x14
            float mCollisionRadius;  // 0x18
            float mDeathProbability;  // 0x1c
            float mPinOffset;  // 0x20
            float mRepulseHeight;  // 0x24
            float mRepulseStrength;  // 0x28
            float mRepulseScoutDistance;  // 0x2c
            float mRepulseVertical;  // 0x30
            float mRepulseKillHeight;  // 0x34
            int mCollideEffectIndex;  // 0x38
            int mDeathEffectIndex;  // 0x3c
            eastl::vector_rw__math__fpu__Vector3Template_float_0__eastl__sp_vector_allocator_ mData;  // 0x40
            cSurfaceInfo(const EA::Swarm::cSurfaceInfo *);
            cSurfaceInfo();
            ~cSurfaceInfo();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cSurfaceInfo) == 0x50, "EA::Swarm::cSurfaceInfo size mismatch vs pre-release PDB");
    }
}
