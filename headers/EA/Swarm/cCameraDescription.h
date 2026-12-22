#pragma once
#include "EA/Swarm/cDescription.h"
#include "eastl/bitset_10_.h"
#include "eastl/vector_float_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x5daeb, size=0x98
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Swarm {
        class cCameraDescription : public EA::Swarm::cDescription
        {
        public:
        enum tVersionNumber {
                kVersion = 1,
                kMinVersion = 1,
            };
        enum tFlags {
                kFlagControlCamera = 0,
                kFlagSwitchCamera = 1,
                kFlagPreSnapshot = 2,
                kFlagPostSnapshot = 3,
                kFlagPreCubemap = 4,
                kFlagPostCubemap = 5,
                kFlagCubemapFromEffect = 6,
                kFlagLoop = 7,
                kFlagSingle = 8,
                kSetCameraParams = 9,
                kMaxFlags = 10,
            };
            eastl::bitset_10_ mFlags;  // 0x8
            unsigned short mViewFlags;  // 0xc
            float mLifetime;  // 0x10
            eastl::vector_float_eastl__sp_vector_allocator_ mHeadingCurve;  // 0x14
            eastl::vector_float_eastl__sp_vector_allocator_ mPitchCurve;  // 0x24
            eastl::vector_float_eastl__sp_vector_allocator_ mRollCurve;  // 0x34
            eastl::vector_float_eastl__sp_vector_allocator_ mDistanceCurve;  // 0x44
            eastl::vector_float_eastl__sp_vector_allocator_ mFOVCurve;  // 0x54
            eastl::vector_float_eastl__sp_vector_allocator_ mNearClipCurve;  // 0x64
            eastl::vector_float_eastl__sp_vector_allocator_ mFarClipCurve;  // 0x74
            uint64 mCameraID;  // 0x88
            unsigned short mCubemapRes;  // 0x90
            cCameraDescription(const EA::Swarm::cCameraDescription *);
            cCameraDescription();
            virtual ~cCameraDescription();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cCameraDescription) == 0x98, "EA::Swarm::cCameraDescription size mismatch vs pre-release PDB");
    }
}
